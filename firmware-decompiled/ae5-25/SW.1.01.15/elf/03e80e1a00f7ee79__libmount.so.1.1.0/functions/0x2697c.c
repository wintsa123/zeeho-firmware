// 功能：返回表达式 (*(uint *)(param_1 + 0x74) & 0x2000) == 0 的值。
// 名称：mnt_context_is_swapmatch
// 地址：0x2697c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

bool mnt_context_is_swapmatch(int param_1)

{
  return (*(uint *)(param_1 + 0x74) & 0x2000) == 0;
}
