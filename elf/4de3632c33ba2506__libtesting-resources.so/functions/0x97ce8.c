// 功能：通过过程链接表转发对 testing::internal::IsPrintableAscii 的调用。
// 名称：IsPrintableAscii
// 地址：0x97ce8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::IsPrintableAscii(wchar32 param_1)

{
  IsPrintableAscii(param_1);
  return;
}
