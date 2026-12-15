// 功能：析构 num_get 对象。
// 名称：~num_get
// 地址：0x23d040
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::num_get<char, std::istreambuf_iterator<char, std::char_traits<char> > >::~num_get() */

num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> * __thiscall
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::~num_get
          (num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> *this)

{
  *(undefined ***)this = &PTR__num_get_0032628c;
  locale::facet::~facet((facet *)this);
  operator_delete(this);
  return this;
}
