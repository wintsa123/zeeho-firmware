// 功能：析构 time_get 对象。
// 名称：~time_get
// 地址：0x2539f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::~time_get() */

time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> * __thiscall
std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::~time_get
          (time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> *this)

{
  *(undefined ***)this = &PTR__time_get_00326d40;
  locale::facet::~facet((facet *)this);
  operator_delete(this);
  return this;
}
