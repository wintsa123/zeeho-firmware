// 功能：返回表达式 (int *)*param_1 == param_1 的值。
// 名称：nl_cache_is_empty
// 地址：0x180ac
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

bool nl_cache_is_empty(int *param_1)

{
  return (int *)*param_1 == param_1;
}
