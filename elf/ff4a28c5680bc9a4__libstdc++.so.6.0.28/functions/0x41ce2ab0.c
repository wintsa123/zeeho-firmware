// 功能：构造 time_get_byname 对象。
// 名称：time_get_byname
// 地址：0x41ce2ab0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get_byname<wchar_t, std::istreambuf_iterator<wchar_t,
   std::char_traits<wchar_t> > >::time_get_byname(std::__cxx11::string const&, unsigned int) */

void __thiscall
std::__cxx11::time_get_byname<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
time_get_byname(time_get_byname<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                *this,string *param_1,uint param_2)

{
  *(uint *)(this + 4) = (uint)(param_2 != 0);
  *(undefined ***)this = &PTR__time_get_byname_41d656d0;
  return;
}
