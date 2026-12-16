// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 prctl、memset、driver_get_goc_dir、sprintf、access，使用字符串 "check_thread"，并访问全局量 DAT_00131465，根据条件分支处理。
// 名称：FUN_0001cc4c
// 地址：0x1cc4c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001cc4c(char *param_1)

{
  bool bVar1;
  char *param2;
  int iVar2;
  char acStack_218 [256];
  char acStack_118 [260];

  prctl(0xf,"check_thread");
  memset(acStack_218,0,0x100);
  param2 = (char *)driver_get_goc_dir();
  sprintf(acStack_218,"%s/ping_goc",param2);
  iVar2 = access(acStack_218,0);
  if (iVar2 == 0) {
    iVar2 = driver_get_log_level();
    if (iVar2 < 2) {
      bVar1 = true;
    }
    else {
      fprintf(stdout,"[GOC-D] find ping goc file%s","\n");
      bVar1 = true;
    }
  }
  else {
    bVar1 = false;
  }
  if (!bVar1) {
    sprintf(acStack_218,"%s/ping","/system/bin");
    iVar2 = access(acStack_218,0);
    if (iVar2 == 0) {
      iVar2 = driver_get_log_level();
      if (iVar2 < 2) {
        bVar1 = true;
      }
      else {
        fprintf(stdout,"[GOC-D] find /system/bin file%s","\n");
        bVar1 = true;
      }
    }
  }
  if (!bVar1) {
    sprintf(acStack_218,"%s/ping","/bin");
    iVar2 = access(acStack_218,0);
    if (iVar2 == 0) {
      iVar2 = driver_get_log_level();
      if (iVar2 < 2) {
        bVar1 = true;
      }
      else {
        fprintf(stdout,"[GOC-D] find /bin file%s","\n");
        bVar1 = true;
      }
    }
  }
  if (!bVar1) {
    sprintf(acStack_218,"%s/ping","/usr/bin");
    iVar2 = access(acStack_218,0);
    if (iVar2 == 0) {
      iVar2 = driver_get_log_level();
      if (iVar2 < 2) {
        bVar1 = true;
      }
      else {
        fprintf(stdout,"[GOC-D] find /usr/bin file%s","\n");
        bVar1 = true;
      }
    }
  }
  if (bVar1) {
    snprintf(acStack_118,0xff,"%s -c 1 %s",acStack_218,param_1);
    while (DAT_00131465 == '\0') {
      iVar2 = system(acStack_118);
      if (iVar2 == 0) {
        DAT_00131465 = '\x01';
        iVar2 = driver_get_log_level();
        if (0 < iVar2) {
          fprintf(stderr,"[GOC-E] inter suc%s","\n");
        }
      }
      else {
        iVar2 = getSuperMode();
        if (iVar2 == 0xfcde) {
          usleep(5000000);
        }
        else {
          usleep(5000000);
        }
      }
    }
  }
  else {
    iVar2 = driver_get_log_level();
    if (0 < iVar2) {
      fprintf(stderr,"[GOC-E] not found ping%s","\n");
    }
    iVar2 = getSuperMode();
    if (iVar2 == 0xfcde) {
      usleep(5000000);
    }
    else {
      usleep(5000000);
    }
  }
  return 0;
}
