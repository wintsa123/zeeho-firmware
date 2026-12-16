// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrBtCmL2caDataRes_struct、CsrBtCmPutMessageDownstream、FUN_0015b0d8、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015be2c
// 地址：0x15be2c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015be2c(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x1c) << 0xf < 0) {
    if (*(short *)(param_1 + 0xec) == 0) {
      CsrBtCmL2caDataRes_struct();
      CsrBtCmPutMessageDownstream();
    }
    FUN_0015b0d8(param_1);
    *(undefined4 *)(param_1 + 0xe8) = 0;
    *(undefined1 *)(param_1 + 0xe6) = 0;
    *(undefined2 *)(param_1 + 0xec) = *(undefined2 *)(param_1 + 0xe4);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
