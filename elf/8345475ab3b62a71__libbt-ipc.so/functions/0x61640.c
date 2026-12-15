// 功能：将调用转交给 de_store_descriptor_with_len。
// 名称：de_create_sequence
// 地址：0x61640
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void de_create_sequence(undefined4 param_1)

{
  de_store_descriptor_with_len(param_1,6,6,0);
  return;
}
