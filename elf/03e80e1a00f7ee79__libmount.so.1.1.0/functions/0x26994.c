// 功能：返回表达式 (*(uint *)(param_1 + 0x74) & 0x1ff) >> 8 的值。
// 名称：mnt_context_is_force
// 地址：0x26994
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

uint mnt_context_is_force(int param_1)

{
  return (*(uint *)(param_1 + 0x74) & 0x1ff) >> 8;
}
