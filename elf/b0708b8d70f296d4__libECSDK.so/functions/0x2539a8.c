// 功能：析构 money_put 对象。
// 名称：~money_put
// 地址：0x2539a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::money_put<char, std::ostreambuf_iterator<char, std::char_traits<char> >
   >::~money_put() */

money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> * __thiscall
std::__cxx11::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::~money_put
          (money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *this)

{
  *(undefined ***)this = &PTR__money_put_00326d28;
  locale::facet::~facet((facet *)this);
  operator_delete(this);
  return this;
}
