// 功能：析构 moneypunct_byname 对象。
// 名称：~moneypunct_byname
// 地址：0x41cd9ec0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct_byname<wchar_t, true>::~moneypunct_byname() */

moneypunct_byname<wchar_t,true> * __thiscall
std::__cxx11::moneypunct_byname<wchar_t,true>::~moneypunct_byname
          (moneypunct_byname<wchar_t,true> *this)

{
  *(undefined ***)this = &PTR__moneypunct_byname_41d65640;
  moneypunct<wchar_t,true>::~moneypunct((moneypunct<wchar_t,true> *)this);
  operator_delete(this);
  return this;
}
