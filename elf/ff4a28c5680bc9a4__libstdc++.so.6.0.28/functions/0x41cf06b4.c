// 功能：析构 time_get_byname 对象。
// 名称：~time_get_byname
// 地址：0x41cf06b4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::time_get_byname<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::~time_get_byname() */

time_get_byname<char,std::istreambuf_iterator<char,std::char_traits<char>>> * __thiscall
std::time_get_byname<char,std::istreambuf_iterator<char,std::char_traits<char>>>::~time_get_byname
          (time_get_byname<char,std::istreambuf_iterator<char,std::char_traits<char>>> *this)

{
  *(undefined ***)this = &PTR__time_get_41d66280;
  locale::facet::~facet((facet *)this);
  operator_delete(this);
  return this;
}
