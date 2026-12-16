// 功能：通过过程链接表转发对 testing::internal::CreateCodePointFromUtf16SurrogatePair 的调用。
// 名称：CreateCodePointFromUtf16SurrogatePair
// 地址：0x99530
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::CreateCodePointFromUtf16SurrogatePair(wchar_t param_1,wchar_t param_2)

{
  CreateCodePointFromUtf16SurrogatePair(param_1,param_2);
  return;
}
