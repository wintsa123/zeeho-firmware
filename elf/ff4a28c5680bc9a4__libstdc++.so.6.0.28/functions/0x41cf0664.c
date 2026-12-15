// 功能：析构 time_put_byname 对象。
// 名称：~time_put_byname
// 地址：0x41cf0664
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::time_put_byname<char, std::ostreambuf_iterator<char, std::char_traits<char> >
   >::~time_put_byname() */

time_put_byname<char,std::ostreambuf_iterator<char,std::char_traits<char>>> * __thiscall
std::time_put_byname<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::~time_put_byname
          (time_put_byname<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *this)

{
  *(undefined ***)this = &PTR__time_put_41d66258;
  locale::facet::~facet((facet *)this);
  operator_delete(this);
  return this;
}
