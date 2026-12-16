// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0015b0d8、FUN_0015d08c、CsrSchedTimerCancel、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015dd64
// 地址：0x15dd64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015dd64(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  FUN_0015b0d8();
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined1 *)(param_1 + 0xe6) = 0;
  *(undefined2 *)(param_1 + 0xec) = *(undefined2 *)(param_1 + 0xe4);
  FUN_0015d08c(param_1,1);
  if (*(int *)(param_1 + 0x28) != 0) {
    CsrSchedTimerCancel(*(int *)(param_1 + 0x28),0,0);
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  *(undefined2 *)(param_1 + 0x5a) = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  *(undefined2 *)(param_1 + 0x32) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x58) = 0x20;
  *(undefined2 *)(param_1 + 0x5c) = 0xc;
  *(undefined2 *)(param_1 + 0x38) = 0xffff;
  **(undefined1 **)(param_1 + 0xc4) = 1;
  *(undefined1 *)(param_1 + 0xd0) = 4;
  if (*(char *)(param_1 + 0xcf) != -1) {
    *(undefined1 *)(param_1 + 0xcf) = 4;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
