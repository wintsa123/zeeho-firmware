// 功能：将 *param_1 + param_2 * 4 写入 *param_1。
// 名称：FUN_0002cab2
// 地址：0x2cab2
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void FUN_0002cab2(int *param_1,int param_2)

{
  *param_1 = *param_1 + param_2 * 4;
  return;
}
