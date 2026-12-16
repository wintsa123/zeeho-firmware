// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_4159dfa4
// 地址：0x4159dfa4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4159dfa4(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 8) + (param_2 * 5 + *(int *)(*(int *)(param_1 + 8) + 0x14)) * 4;
  while (piVar1 = (int *)(iVar2 + 0x10), iVar2 = iVar2 + -0x14, *piVar1 << 0x1a < 0) {
    param_2 = param_2 + -1;
  }
  return param_2;
}
