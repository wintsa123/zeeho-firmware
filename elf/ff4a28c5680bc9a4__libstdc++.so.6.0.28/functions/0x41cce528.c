// 功能：将调用转交给 _S_construct。
// 名称：_S_construct_aux_2
// 地址：0x41cce528
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::_S_construct_aux_2(unsigned int, wchar_t, std::allocator<wchar_t> const&) */

void std::wstring::_S_construct_aux_2(uint param_1,wchar_t param_2,allocator *param_3)

{
  _S_construct(param_1,param_2,param_3);
  return;
}
