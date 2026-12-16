// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b34820，返回处理结果。
// 名称：FUN_41b34850
// 地址：0x41b34850
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b34850(int *param_1)

{
  int iVar1;

  FUN_41b34820();
  iVar1 = *param_1;
  return iVar1 + *(int *)(iVar1 + 4) * 0x9c + *(int *)(iVar1 + 0xc) + -0x9c;
}
