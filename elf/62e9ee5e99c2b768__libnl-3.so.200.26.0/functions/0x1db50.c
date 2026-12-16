// 功能：返回表达式 *(uint *)(param_1 + 0x18) & 1 的值。
// 名称：nl_object_is_marked
// 地址：0x1db50
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint nl_object_is_marked(int param_1)

{
  return *(uint *)(param_1 + 0x18) & 1;
}
