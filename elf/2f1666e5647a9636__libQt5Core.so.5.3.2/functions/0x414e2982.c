// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_414e2982
// 地址：0x414e2982
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414e2982(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  return *(int *)(iVar1 + 4) * 8 - (uint)*(byte *)(iVar1 + *(int *)(iVar1 + 0xc));
}
