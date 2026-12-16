// 功能：返回表达式 (*(uint *)(param_1 + 0x74) & 7) >> 2 的值。
// 名称：mnt_context_is_fake
// 地址：0x2695c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

uint mnt_context_is_fake(int param_1)

{
  return (*(uint *)(param_1 + 0x74) & 7) >> 2;
}
