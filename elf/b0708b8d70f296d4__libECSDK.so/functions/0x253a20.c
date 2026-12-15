// 功能：析构 time_get_byname 对象。
// 名称：~time_get_byname
// 地址：0x253a20
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get_byname<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::~time_get_byname() */

time_get_byname<char,std::istreambuf_iterator<char,std::char_traits<char>>> * __thiscall
std::__cxx11::time_get_byname<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
~time_get_byname(time_get_byname<char,std::istreambuf_iterator<char,std::char_traits<char>>> *this)

{
  *(undefined ***)this = &PTR__time_get_00326d40;
  locale::facet::~facet((facet *)this);
  operator_delete(this);
  return this;
}
