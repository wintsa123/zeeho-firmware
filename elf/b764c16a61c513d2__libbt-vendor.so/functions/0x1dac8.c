// 功能：创建 udpsocket_socket。
// 名称：create_udpsocket_socket
// 地址：0x1dac8
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

undefined4 create_udpsocket_socket(void)

{
  char cVar1;
  int iVar2;
  undefined4 local_40;
  pthread_attr_t pStack_3c;

  FUN_0001b100("create udpsocket port: %d\n",0x7531);
  pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x4c));
  cVar1 = rtk_prof[0xbd];
  if (rtk_prof[0xbd] == '\0') {
    rtk_prof[0xbd] = 1;
    rtk_prof._196_4_ = socket(2,2,0);
    FUN_0001b100("create socket %d");
    if (-1 < (int)rtk_prof._196_4_) {
      local_40 = 1;
      rtk_prof._132_8_ = 0;
      rtk_prof._124_4_ = 0x31750002;
      rtk_prof._148_8_ = 0;
      rtk_prof._128_4_ = 0x100007f;
      rtk_prof._144_4_ = 0x100007f;
      rtk_prof._140_4_ = 0x30750002;
      setsockopt(rtk_prof._196_4_,1,2,&local_40,4);
      iVar2 = bind(rtk_prof._196_4_,(sockaddr *)(rtk_prof + 0x7c),0x10);
      if (iVar2 < 0) {
        rtk_prof[0xbd] = cVar1;
        close(rtk_prof._196_4_);
        FUN_0001b100("close socket %d",rtk_prof._196_4_);
        pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
        return 0xffffffff;
      }
      pthread_attr_init(&pStack_3c);
      iVar2 = pthread_create((pthread_t *)(rtk_prof + 0x68),&pStack_3c,FUN_0001da08 + 1,(void *)0x0)
      ;
      if (iVar2 == 0) {
        pthread_attr_destroy(&pStack_3c);
        pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
        return 0;
      }
      pthread_attr_destroy(&pStack_3c);
      rtk_prof[0xbd] = cVar1;
      pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
      return 0xffffffff;
    }
    rtk_prof[0xbd] = cVar1;
    FUN_0001b100("close socket %d",rtk_prof._196_4_);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
  return 0xffffffff;
}
