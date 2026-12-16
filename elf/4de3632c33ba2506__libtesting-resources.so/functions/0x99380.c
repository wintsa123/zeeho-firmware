// 功能：通过过程链接表转发对 testing::PrintToString 的调用。
// 名称：PrintToString<wchar_t_const*>
// 地址：0x99380
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::PrintToString<wchar_t_const*>(testing *this,wchar_t **param_1)

{
  PrintToString<wchar_t_const*>(this,param_1);
  return;
}
