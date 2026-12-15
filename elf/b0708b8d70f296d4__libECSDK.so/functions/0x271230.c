// 功能：析构 time_get 对象。
// 名称：~time_get
// 地址：0x271230
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::~time_get() */

time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> * __thiscall
std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::~time_get
          (time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *this)

{
  *(undefined ***)this = &PTR__time_get_0032813c;
  locale::facet::~facet((facet *)this);
  operator_delete(this);
  return this;
}
