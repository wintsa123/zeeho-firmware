// 功能：返回表达式 param_1 + 0x98 的值。
// 名称：mnt_context_get_origin_ns
// 地址：0x28018
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_context_get_origin_ns(int param_1)

{
  return param_1 + 0x98;
}
