// 功能：功能未能确认；可见对 getpid 的调用。
// 名称：mnt_lock_block_signals
// 地址：0x1baa0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_lock_block_signals(int param_1,int param_2)

{
  FILE *param0;
  __pid_t param2;
  char *pcVar1;

  param0 = stderr;
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (DAT_00058808 << 0x1b < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","LOCKS");
    if (param_2 == 0) {
      pcVar1 = "UNBLOCKED";
    }
    else {
      pcVar1 = "BLOCKED";
    }
    FUN_0001b8c0(param_1,"signals: %s",pcVar1);
  }
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0xfd | (param_2 != 0) << 1;
  return 0;
}
