// 功能：析构 moneypunct 对象。
// 名称：~moneypunct
// 地址：0x41cb1e80
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::moneypunct<wchar_t, false>::~moneypunct() */

moneypunct<wchar_t,false> * __thiscall
std::moneypunct<wchar_t,false>::~moneypunct(moneypunct<wchar_t,false> *this)

{
  ~moneypunct(this);
  operator_delete(this);
  return this;
}
