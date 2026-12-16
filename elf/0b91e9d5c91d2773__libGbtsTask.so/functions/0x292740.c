// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、CsrFileOpen、CsrFileRead、CsrFileClose、pthread_mutex_unlock，使用字符串 "sc_db.db"，并访问全局量 DAT_004833e8，根据条件分支处理。
// 名称：FUN_00292740
// 地址：0x292740
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00292740(void)

{
  int iVar1;
  undefined4 uVar2;
  int local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_004833e8);
  iVar1 = CsrFileOpen(&local_24,"sc_db.db",2,3);
  if (iVar1 == 0) {
    local_28 = iVar1;
    iVar1 = CsrFileRead(&local_28,4,local_24,&local_20);
    CsrFileClose(local_24);
    if (((iVar1 == 0) && (local_20 == 4)) && (local_28 == -0xfffc)) {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_004833e8);
      uVar2 = 1;
      goto LAB_002927aa;
    }
  }
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"Open file, possibly truncating existing");
  }
  iVar1 = CsrFileOpen(&local_24,"sc_db.db",0x25,3);
  if (iVar1 == 0) {
    local_28 = -0xfffc;
    local_20 = iVar1;
    CsrFileWrite(&local_28,4,local_24,&local_20);
    CsrFileFlush(local_24);
    CsrFileClose(local_24);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004833e8);
  uVar2 = 0;
LAB_002927aa:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
