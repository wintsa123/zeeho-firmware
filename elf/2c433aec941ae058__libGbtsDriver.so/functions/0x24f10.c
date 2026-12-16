// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 driver_get_log_level、fprintf、epoll_create、__errno_location、strerror，使用字符串 "[GOC-D] auth 3007 rx_thread running %s"，并访问全局量 DAT_00131318，根据条件分支处理。
// 名称：FUN_00024f10
// 地址：0x24f10
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00024f10(void)

{
  FILE *pFVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  ssize_t param4;
  epoll_event local_30;
  epoll_event local_20;

  iVar2 = driver_get_log_level();
  if (1 < iVar2) {
    fprintf(stdout,"[GOC-D] auth 3007 rx_thread running \n%s","");
  }
  iVar2 = epoll_create(1);
  if (iVar2 < 0) {
    iVar2 = driver_get_log_level();
    pFVar1 = stdout;
    if (1 < iVar2) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      fprintf(pFVar1,"[GOC-D] rx thread, epoll_create fail:%s%s",pcVar4,"\n");
    }
  }
  else {
    local_20.data.ptr = DAT_00131318;
    local_20.events = 1;
    iVar5 = epoll_ctl(iVar2,1,(int)DAT_00131318,&local_20);
    if (iVar5 == 0) {
      do {
        if (DAT_00133270 == '\0') break;
        iVar5 = epoll_wait(iVar2,&local_30,1,0x32);
        if (((0 < iVar5) && (local_30.data.ptr == DAT_00131318)) && ((local_30.events & 1) != 0)) {
          param4 = read((int)DAT_00131318,&DAT_00133274,1000);
          if ((param4 < 1) && (param4 < 0)) {
            iVar5 = driver_get_log_level();
            if (1 < iVar5) {
              fprintf(stdout,"[GOC-D] error (%s:%d): Read vector returned error %i\n%s",
                      "/media/soldier/work/LOCAL_CODE/GBTS/GBTS_Driver/jni/gsp/transport/auth_3007.c"
                      ,0x1a2,param4,"");
            }
            DAT_00133270 = '\0';
          }
        }
      } while (DAT_00133270 != '\0');
      iVar5 = driver_get_log_level();
      if (1 < iVar5) {
        fprintf(stdout,"[GOC-D] USB reader thread stopping...\n%s","");
      }
      if (0 < iVar2) {
        close(iVar2);
      }
    }
    else {
      iVar5 = driver_get_log_level();
      pFVar1 = stdout;
      if (1 < iVar5) {
        piVar3 = __errno_location();
        pcVar4 = strerror(*piVar3);
        fprintf(pFVar1,"[GOC-D] AcceptThread, epoll_ctl fail:%s%s",pcVar4,"\n");
      }
      close(iVar2);
      DAT_00133270 = '\0';
    }
  }
  return 0;
}
