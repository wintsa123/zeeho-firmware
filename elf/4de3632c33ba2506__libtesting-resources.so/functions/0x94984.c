// 功能：通过过程链接表转发对 testing::internal::StreamableToString 的调用。
// 名称：StreamableToString<wchar_t*>
// 地址：0x94984
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::StreamableToString<wchar_t*>(internal *this,wchar_t **param_1)

{
  StreamableToString<wchar_t*>(this,param_1);
  return;
}
