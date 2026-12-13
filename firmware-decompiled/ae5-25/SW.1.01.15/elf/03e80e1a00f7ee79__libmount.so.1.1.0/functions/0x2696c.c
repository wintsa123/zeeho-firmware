// 功能：返回表达式 (*(uint *)(param_1 + 0x74) & 3) >> 1 的值。
// 名称：mnt_context_is_nomtab
// 地址：0x2696c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

uint mnt_context_is_nomtab(int param_1)

{
  return (*(uint *)(param_1 + 0x74) & 3) >> 1;
}
