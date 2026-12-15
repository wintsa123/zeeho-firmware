// 功能：实现 nl_object_unmark：处理相关业务逻辑；读写参数对象字段，使用常量 0xfffffffe。
// 名称：nl_object_unmark
// 地址：0x1db44
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_object_unmark(int param_1)

{
  *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xfffffffe;
  return;
}
