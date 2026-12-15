// 功能：析构 moneypunct 对象。
// 名称：~moneypunct
// 地址：0x295a34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<char, true>::~moneypunct() */

moneypunct<char,true> * __thiscall
std::__cxx11::moneypunct<char,true>::~moneypunct(moneypunct<char,true> *this)

{
  ~moneypunct(this);
  operator_delete(this);
  return this;
}
