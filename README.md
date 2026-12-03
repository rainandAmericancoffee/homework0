USART是作业一串口模式，整体思路是receiveIT触发中断，然后再处理接收到的数据，最后不要忘了再加一个IT接受，不然下次发数据是不会再响应的，这是再kesting老师的课里看到的，然后我是用了一个标志位，所以发送的任务是在主函数里完成的，其实不用也行，也可以在回调里一步完成，但我觉得这样其实更好写而且更有逻辑性


USB是作业二的串口模式，其实思路与作业一相似，不同的是其实接受函数成了这个


static int8_t CDC_Receive_FS(uint8_t* Buf, uint32_t *Len)
{
  /* USER CODE BEGIN 6 */
	USBReceive(Buf, *Len);

  USBD_CDC_SetRxBuffer(&hUsbDeviceFS, &Buf[0]);
  USBD_CDC_ReceivePacket(&hUsbDeviceFS);
  return (USBD_OK);

  
  所以我其实定义了一个extern USBReceive,其实算是充当了一个回调函数吧，extern确保其可以在main.c中使用，这样就可以在这里处理数据了，USBD_CDC_ReceivePacket(&hUsbDeviceFS);这个用于重新开启接受


  最后一个receiveandtransmit,这个我觉得其实最难的在于怎么接受处理数据，我用的AMD接受不定长数据，定义了一个二维数组来最后存放，因为接受的数据是没有'\0'的，所以我必须在最后加上一个‘\0'才能使用strlen函数，而且接受的时候是没有两行的，就是一串数组，要自己处理‘\n',我在vofa中用的追加\n，所以我能保证每一行结尾都是\n,至于找出公众字符串是标准的c测中的题目
