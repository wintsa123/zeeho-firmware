// 功能：构造 time_get 对象。
// 名称：time_get
// 地址：0x41ce0910
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::time_get(unsigned int) */

void __thiscall
std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
time_get(time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *this,
        uint param_1)

{
  *(uint *)(this + 4) = (uint)(param_1 != 0);
  *(undefined ***)this = &PTR__time_get_41d656a4;
  return;
}
