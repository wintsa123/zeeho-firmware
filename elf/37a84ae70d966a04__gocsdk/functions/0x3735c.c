// 功能：内部函数：作为内部辅助例程执行数据处理；调用 get_time_s、FUN_0001e62c、get_log_level、__android_log_print、CsrSchedTimerCancel，使用字符串 "max connect time :%d"，并访问全局量 DAT_000c0778，根据条件分支处理。
// 名称：FUN_0003735c
// 地址：0x3735c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0003735c(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (DAT_000c0778 == 0) {
    DAT_000c0778 = get_time_s();
  }
  iVar2 = get_time_s();
  if ((DAT_000b076c < iVar2 - DAT_000c0778) && (DAT_000b0764 << 0x1e < 0)) {
    iVar2 = FUN_0001e62c();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_00088cf8,"max connect time :%d",DAT_000b076c);
    }
  }
  else {
    if ((DAT_000c077c <= DAT_000b0904) || (-1 < DAT_000b0764 << 0x1f)) {
      DAT_000c077c = DAT_000c077c + 1;
      iVar2 = FUN_0001e62c();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_00088cf8,"device_autoconnect_delay : %d s later",param_1);
      }
      if (tid_auto_connect != 0) {
        CsrSchedTimerCancel(tid_auto_connect,0);
        tid_auto_connect = 0;
      }
      tid_auto_connect = CsrSchedTimerSetex(param_1 * 1000000,0x37275,param_2,0);
      if (iVar1 == __stack_chk_guard) {
        return;
      }
      goto LAB_00037482;
    }
    iVar2 = FUN_0001e62c();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_00088cf8,"max connect count :%d",DAT_000b0904);
    }
  }
  if (iVar1 == __stack_chk_guard) {
    FUN_000372e0();
    return;
  }
LAB_00037482:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
