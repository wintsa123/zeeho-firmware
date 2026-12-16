// 功能：析构 money_get 对象。
// 名称：~money_get
// 地址：0x23cfb4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::money_get<char, std::istreambuf_iterator<char, std::char_traits<char> > >::~money_get() */

money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> * __thiscall
std::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::~money_get
          (money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> *this)

{
  *(undefined ***)this = &PTR__money_get_0032645c;
  locale::facet::~facet((facet *)this);
  operator_delete(this);
  return this;
}
