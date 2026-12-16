// 功能：实现 rtk_parse_init：解析输入并执行相应处理流程；调用 bw_debug、FUN_0001f620、memset、pthread_mutex_init、alloc_polling_timer，使用字符串 "RTKBT_RELEASE_NAME: %s"，并访问全局量 DAT_0002d064，根据条件分支处理。
// 名称：rtk_parse_init
// 地址：0x22e80
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

int rtk_parse_init(void)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  pthread_attr_t pStack_44;

  bw_debug(stdout,"RTKBT_RELEASE_NAME: %s","FSC-BW121-Vendor-Ver2.1");
  FUN_0001f620("rtk_profile_init, version: %s",&DAT_0002d064);
  memset(rtk_prof,0,0xd4);
  pthread_mutex_init((pthread_mutex_t *)(rtk_prof + 0x1c),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(rtk_prof + 0x34),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(rtk_prof + 0x4c),(pthread_mutexattr_t *)0x0);
  alloc_polling_timer();
  init_profile_hash(rtk_prof);
  init_connection_hash(rtk_prof);
  init_coex_hash(rtk_prof);
  iVar5 = create_udpsocket_socket();
  if (-1 < iVar5) {
    return iVar5;
  }
  bw_debug(stdout,"UDP socket fail, try to use rtk_btcoex chrdev");
  FUN_0001f620("open_btcoex_chrdev\n");
  pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x4c));
  cVar1 = rtk_prof[0xb4];
  if (rtk_prof[0xb4] == '\0') {
    rtk_prof[0xb4] = '\x01';
    rtk_prof._184_4_ = open("/dev/rtk_btcoex",2);
    uVar2 = stdout;
    if ((int)rtk_prof._184_4_ < 0) {
      iVar5 = -1;
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      bw_debug(uVar2,"open rtk_btcoex error...%s\n",pcVar4);
      rtk_prof[0xb4] = cVar1;
      pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
    }
    else {
      pthread_attr_init(&pStack_44);
      iVar5 = pthread_create((pthread_t *)(rtk_prof + 0x68),&pStack_44,FUN_0002299c + 1,(void *)0x0)
      ;
      if (iVar5 == 0) {
        pthread_attr_destroy(&pStack_44);
        pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
        iVar5 = 0;
      }
      else {
        iVar5 = -1;
        bw_debug(stdout,"create coexchr_receive_thread failed!");
        pthread_attr_destroy(&pStack_44);
        rtk_prof[0xb4] = cVar1;
        pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
      }
    }
  }
  else {
    iVar5 = -1;
    bw_debug(stdout,"udp_receive_thread already exit");
    pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
  }
  return iVar5;
}
