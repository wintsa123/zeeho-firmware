// 功能：将调用转交给 nl_object_dump，不传入参数。
// 名称：nl_object_dump_buf
// 地址：0x1db78
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_object_dump_buf(void)

{
  nl_object_dump();
  return;
}
