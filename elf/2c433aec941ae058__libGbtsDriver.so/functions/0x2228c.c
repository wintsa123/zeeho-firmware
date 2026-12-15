// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 access、open、driver_get_log_level、fprintf、driver_get_bt_conf_path，使用字符串 "[GOC-D] %s%s"，并访问全局量 DAT_00132e24，根据条件分支处理。
// 名称：FUN_0002228c
// 地址：0x2228c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0002228c(void)

{
  FILE *param0;
  int iVar1;
  int iVar2;
  char *pcVar3;
  size_t __n;
  char acStack_88 [120];

  iVar1 = access(filename,0);
  if (iVar1 == 0) {
    iVar1 = open(filename,0x241,0x1ff);
    iVar2 = driver_get_log_level();
    if (1 < iVar2) {
      fprintf(stdout,"[GOC-D] %s%s","do_update_config_file","\n");
    }
    if (iVar1 < 0) {
      iVar2 = driver_get_log_level();
      param0 = stderr;
      if (0 < iVar2) {
        pcVar3 = (char *)driver_get_bt_conf_path();
        fprintf(param0,"[GOC-E] open %s error fd=%d%s",pcVar3,iVar1,"\n");
      }
    }
    else {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_00132e24);
      for (iVar2 = 0;
          (iVar2 < 1000 &&
          (pcVar3 = (char *)(DAT_00132e3c + iVar2 * 0x66),
          *(char *)(DAT_00132e3c + iVar2 * 0x66) != '\0')); iVar2 = iVar2 + 1) {
        snprintf(acStack_88,0x78,"%s=%s\n",pcVar3,pcVar3 + 0x33);
        __n = strlen(acStack_88);
        write(iVar1,acStack_88,__n);
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00132e24);
      fsync(iVar1);
      close(iVar1);
    }
  }
  else {
    iVar1 = driver_get_log_level();
    if (1 < iVar1) {
      fprintf(stdout,"[GOC-D] not have this file:%s%s",filename,"\n");
    }
  }
  return;
}
