// 功能：返回表达式 *(undefined1 *)(param_2 + param_1 + 0x24) 的值。
// 名称：FUN_004ab720
// 地址：0x4ab720
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_004ab720(int param_1,int param_2)

{
  return *(undefined1 *)(param_2 + param_1 + 0x24);
}
