// 功能：创建 udpsocket_socket。
// 名称：create_udpsocket_socket
// 地址：0x22a5c
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

undefined4 create_udpsocket_socket(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 local_40;
  pthread_attr_t pStack_3c;

  FUN_0001f620("create udpsocket port: %d\n",0x7531);
  pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x4c));
  cVar1 = rtk_prof[0xb4];
  if (rtk_prof[0xb4] == '\0') {
    rtk_prof[0xb4] = '\x01';
    rtk_prof._188_4_ = socket(2,2,0);
    FUN_0001f620("create socket %d");
    uVar2 = stdout;
    if ((int)rtk_prof._188_4_ < 0) {
      uVar6 = 0xffffffff;
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      bw_debug(uVar2,"create udpsocket error...%s\n",pcVar5);
      rtk_prof[0xb4] = cVar1;
      FUN_0001f620("close socket %d",rtk_prof._188_4_);
      pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
    }
    else {
      local_40 = 1;
      rtk_prof._112_4_ = 0x31750002;
      rtk_prof._120_8_ = 0;
      rtk_prof._116_4_ = 0x100007f;
      rtk_prof._132_4_ = 0x100007f;
      rtk_prof._136_8_ = 0;
      rtk_prof._128_4_ = 0x30750002;
      iVar3 = setsockopt(rtk_prof._188_4_,1,2,&local_40,4);
      uVar6 = stdout;
      if (iVar3 == -1) {
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        bw_debug(uVar6,"%s, setsockopt error: %s","create_udpsocket_socket",pcVar5);
      }
      iVar3 = bind(rtk_prof._188_4_,(sockaddr *)(rtk_prof + 0x70),0x10);
      uVar2 = stdout;
      if (iVar3 < 0) {
        uVar6 = 0xffffffff;
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        bw_debug(uVar2,"bind udpsocket error...%s\n",pcVar5);
        rtk_prof[0xb4] = '\0';
        close(rtk_prof._188_4_);
        FUN_0001f620("close socket %d",rtk_prof._188_4_);
        pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
      }
      else {
        pthread_attr_init(&pStack_3c);
        iVar3 = pthread_create((pthread_t *)(rtk_prof + 0x68),&pStack_3c,FUN_0002299c + 1,
                               (void *)0x0);
        if (iVar3 == 0) {
          pthread_attr_destroy(&pStack_3c);
          pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
          uVar6 = 0;
        }
        else {
          uVar6 = 0xffffffff;
          bw_debug(stdout,"pthread_create failed!");
          pthread_attr_destroy(&pStack_3c);
          rtk_prof[0xb4] = '\0';
          pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
        }
      }
    }
  }
  else {
    uVar6 = 0xffffffff;
    bw_debug(stdout,"udp_receive_thread already exit");
    pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
  }
  return uVar6;
}
