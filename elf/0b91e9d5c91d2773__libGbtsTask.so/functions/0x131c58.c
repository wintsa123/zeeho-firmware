// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrUtf8StrNCpyZero、handleGapSspJustworksInd、__stack_chk_fail、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00131c58
// 地址：0x131c58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00131c58(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined1 param_6,undefined4 param_7,undefined1 param_8)

{
  int iVar1;

  *(undefined4 *)(param_1 + 0x38) = param_3;
  *(undefined4 *)(param_1 + 0x3c) = param_4;
  iVar1 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 0x40) = param_8;
  CsrUtf8StrNCpyZero(param_1 + 4,param_5,0x33);
  handleGapSspJustworksInd(param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_5);
  return;
}
