// 功能：析构 moneypunct_byname 对象。
// 名称：~moneypunct_byname
// 地址：0x41cd9e98
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct_byname<wchar_t, false>::~moneypunct_byname() */

moneypunct_byname<wchar_t,false> * __thiscall
std::__cxx11::moneypunct_byname<wchar_t,false>::~moneypunct_byname
          (moneypunct_byname<wchar_t,false> *this)

{
  *(undefined ***)this = &PTR__moneypunct_byname_41d6560c;
  moneypunct<wchar_t,false>::~moneypunct((moneypunct<wchar_t,false> *)this);
  operator_delete(this);
  return this;
}
