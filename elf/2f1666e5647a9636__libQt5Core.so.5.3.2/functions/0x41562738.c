// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41562738
// 地址：0x41562738
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41562738(int param_1)

{
  int iVar1;

  while ((iVar1 = *(int *)(param_1 + 0x10), iVar1 < *(int *)(param_1 + 0xc) &&
         (*(short *)(param_1 + 8) == *(short *)(*(int *)(param_1 + 4) + iVar1 * 2)))) {
    *(int *)(param_1 + 0x10) = iVar1 + 1;
  }
  return iVar1 < *(int *)(param_1 + 0xc);
}
