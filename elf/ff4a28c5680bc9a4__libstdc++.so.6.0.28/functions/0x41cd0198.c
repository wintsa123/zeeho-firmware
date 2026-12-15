// 功能：析构 money_get 对象。
// 名称：~money_get
// 地址：0x41cd0198
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::money_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::~money_get() */

money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> * __thiscall
std::__cxx11::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::~money_get
          (money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> *this)

{
  *(undefined ***)this = &PTR__money_get_41d6536c;
  locale::facet::~facet((facet *)this);
  operator_delete(this);
  return this;
}
