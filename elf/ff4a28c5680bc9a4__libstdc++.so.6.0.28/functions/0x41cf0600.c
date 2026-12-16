// 功能：析构 num_put 对象。
// 名称：~num_put
// 地址：0x41cf0600
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::num_put<char, std::ostreambuf_iterator<char, std::char_traits<char> > >::~num_put() */

num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> * __thiscall
std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::~num_put
          (num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *this)

{
  *(undefined ***)this = &PTR__num_put_41d66094;
  locale::facet::~facet((facet *)this);
  operator_delete(this);
  return this;
}
