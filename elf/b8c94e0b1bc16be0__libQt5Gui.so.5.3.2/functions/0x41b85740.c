// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b8570c，返回处理结果。
// 名称：FUN_41b85740
// 地址：0x41b85740
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b85740(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_41b8570c();
  return param_2 * 0x14 + iVar1;
}
