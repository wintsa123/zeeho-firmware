// 功能：将 param_2 * 0x18 + *param_1 写入 *param_1。
// 名称：FUN_41b35b2a
// 地址：0x41b35b2a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b35b2a(int *param_1,int param_2)

{
  *param_1 = param_2 * 0x18 + *param_1;
  return;
}
