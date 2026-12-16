// 功能：析构 num_get 对象。
// 名称：~num_get
// 地址：0x41cf05d8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::num_get<char, std::istreambuf_iterator<char, std::char_traits<char> > >::~num_get() */

num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> * __thiscall
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::~num_get
          (num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> *this)

{
  *(undefined ***)this = &PTR__num_get_41d66058;
  locale::facet::~facet((facet *)this);
  operator_delete(this);
  return this;
}
