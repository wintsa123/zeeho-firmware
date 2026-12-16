// 功能：返回表达式 *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4) 的值。
// 名称：FUN_000525e8
// 地址：0x525e8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_000525e8(int param_1,int param_2)

{
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4);
}
