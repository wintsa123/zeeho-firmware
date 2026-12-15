// 功能：将 *param_1 + param_2 写入 *param_1。
// 名称：FUN_000368ec
// 地址：0x368ec
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void FUN_000368ec(int *param_1,int param_2)

{
  *param_1 = *param_1 + param_2;
  return;
}
