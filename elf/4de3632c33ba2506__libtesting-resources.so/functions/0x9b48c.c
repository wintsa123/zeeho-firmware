// 功能：通过过程链接表转发对 testing::internal::PrintCharAndCodeTo 的调用。
// 名称：PrintCharAndCodeTo<signed_char>
// 地址：0x9b48c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::PrintCharAndCodeTo<signed_char>(void)

{
  PrintCharAndCodeTo<signed_char>();
  return;
}
