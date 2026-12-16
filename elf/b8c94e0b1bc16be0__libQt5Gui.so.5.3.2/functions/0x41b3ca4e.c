// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b3ca1e、FUN_41b35b10，返回处理结果。
// 名称：FUN_41b3ca4e
// 地址：0x41b3ca4e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b3ca4e(undefined4 *param_1)

{
  int iVar1;

  FUN_41b3ca1e();
  iVar1 = FUN_41b35b10(*param_1);
  return iVar1 + -4;
}
