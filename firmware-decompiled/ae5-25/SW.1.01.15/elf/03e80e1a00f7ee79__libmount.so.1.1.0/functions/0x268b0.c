// 功能：返回表达式 (*(uint *)(param_1 + 0x74) & 0x3ff) >> 9 的值。
// 名称：mnt_context_is_nocanonicalize
// 地址：0x268b0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

uint mnt_context_is_nocanonicalize(int param_1)

{
  return (*(uint *)(param_1 + 0x74) & 0x3ff) >> 9;
}
