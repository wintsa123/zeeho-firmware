// 功能：析构 num_get 对象。
// 名称：~num_get
// 地址：0x41d0b3b4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::num_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::~num_get()
    */

num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> * __thiscall
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::~num_get
          (num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *this)

{
  *(undefined ***)this = &PTR__num_get_41d66afc;
  locale::facet::~facet((facet *)this);
  operator_delete(this);
  return this;
}
