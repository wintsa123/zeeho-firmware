// 功能：析构 collate_byname 对象。
// 名称：~collate_byname
// 地址：0x41cf0864
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::collate_byname<char>::~collate_byname() */

collate_byname<char> * __thiscall
std::collate_byname<char>::~collate_byname(collate_byname<char> *this)

{
  *(undefined ***)this = &PTR__collate_41d65fd8;
  locale::facet::_S_destroy_c_locale((__locale_struct **)(this + 8));
  locale::facet::~facet((facet *)this);
  operator_delete(this);
  return this;
}
