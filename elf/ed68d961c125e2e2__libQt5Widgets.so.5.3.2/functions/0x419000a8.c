// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41900078，返回处理结果。
// 名称：FUN_419000a8
// 地址：0x419000a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_419000a8(int *param_1)

{
  int iVar1;

  FUN_41900078();
  FUN_41900078(param_1);
  iVar1 = *param_1;
  return iVar1 + *(int *)(iVar1 + 4) * 0x18 + *(int *)(iVar1 + 0xc) + -0x18;
}
