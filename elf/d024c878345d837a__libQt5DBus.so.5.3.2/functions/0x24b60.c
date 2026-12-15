// 功能：将 *param_1 + param_2 * 0x10 写入 *param_1。
// 名称：FUN_00024b60
// 地址：0x24b60
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00024b60(int *param_1,int param_2)

{
  *param_1 = *param_1 + param_2 * 0x10;
  return;
}
