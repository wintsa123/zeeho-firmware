// 功能：返回表达式 *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x30) 的值。
// 名称：FUN_000138c8
// 地址：0x138c8
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 FUN_000138c8(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x30);
}
