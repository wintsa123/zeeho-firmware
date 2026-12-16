// 功能：将 *param_1 + param_2 * 0x10 写入 *param_1。
// 名称：FUN_00021e04
// 地址：0x21e04
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00021e04(int *param_1,int param_2)

{
  *param_1 = *param_1 + param_2 * 0x10;
  return;
}
