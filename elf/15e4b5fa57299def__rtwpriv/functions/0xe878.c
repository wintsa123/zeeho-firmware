// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：FUN_0000e878
// 地址：0xe878
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0000e878(int param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_1 - 7U < 0x8d) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    return *(undefined4 *)(iVar1 + param_1 * 4);
  }
  return 0;
}
