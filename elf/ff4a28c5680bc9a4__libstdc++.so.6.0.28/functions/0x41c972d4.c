// 功能：通过过程链接表转发对 std::collate::_M_compare 的调用。
// 名称：_M_compare
// 地址：0x41c972d4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall
std::collate<wchar_t>::_M_compare(collate<wchar_t> *this,wchar_t *param_1,wchar_t *param_2)

{
  _M_compare(this,param_1,param_2);
  return;
}
