// 功能：析构 time_get 对象。
// 名称：~time_get
// 地址：0x2481f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::~time_get() */

time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> * __thiscall
std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
~time_get(time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *this)

{
  *(undefined ***)this = &PTR__time_get_003268dc;
  locale::facet::~facet((facet *)this);
  operator_delete(this);
  return this;
}
