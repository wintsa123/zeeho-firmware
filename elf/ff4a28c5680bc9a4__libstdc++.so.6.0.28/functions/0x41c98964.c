// 功能：通过过程链接表转发对 std::codecvt::do_max_length 的调用。
// 名称：do_max_length
// 地址：0x41c98964
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall
std::codecvt<wchar_t,char,__mbstate_t>::do_max_length(codecvt<wchar_t,char,__mbstate_t> *this)

{
  do_max_length(this);
  return;
}
