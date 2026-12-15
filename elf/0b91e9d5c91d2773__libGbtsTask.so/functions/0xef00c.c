// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrSchedTimerCancel、ap_get_bt_conf_path、open、ap_is_log_enable、get_log_level，使用字符串 "%s"，并访问全局量 DAT_004787ec，根据条件分支处理。
// 名称：FUN_000ef00c
// 地址：0xef00c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_000ef00c(void)

{
  char *__file;
  int __fd;
  int iVar1;
  size_t __n;
  undefined4 uVar2;
  undefined *puVar3;
  char acStack_100 [220];
  int local_24;

  local_24 = __stack_chk_guard;
  if (DAT_004787ec != 0) {
    CsrSchedTimerCancel(DAT_004787ec,0);
  }
  DAT_004787ec = 0;
  __file = (char *)ap_get_bt_conf_path();
  __fd = open(__file,0x241,0x1ff);
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"%s",0x2fe0d4);
  }
  if (__fd < 0) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      uVar2 = ap_get_bt_conf_path();
      __android_log_print(6,&DAT_002fd634,0x2fe120,uVar2,__fd);
    }
  }
  else {
    puVar3 = &DAT_0047886d;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_004787f0);
    do {
      if (puVar3[-0x65] == '\0') break;
      snprintf(acStack_100,0xdc,"%s=%s\n",puVar3 + -0x65,puVar3);
      puVar3 = puVar3 + 0xca;
      __n = strlen(acStack_100);
      write(__fd,acStack_100,__n);
    } while (puVar3 != (undefined *)0x47a7fd);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787f0);
    fsync(__fd);
    close(__fd);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
