// 功能：通过过程链接表转发对 testing::internal::PrintCharAndCodeTo 的调用。
// 名称：PrintCharAndCodeTo<wchar_t>
// 地址：0x97478
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::PrintCharAndCodeTo<wchar_t>(wchar_t param_1,ostream *param_2)

{
  PrintCharAndCodeTo<wchar_t>(param_1,param_2);
  return;
}
