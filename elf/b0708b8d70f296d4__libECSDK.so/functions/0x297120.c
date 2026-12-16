// 功能：析构 moneypunct 对象。
// 名称：~moneypunct
// 地址：0x297120
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::moneypunct<char, true>::~moneypunct() */

moneypunct<char,true> * __thiscall
std::moneypunct<char,true>::~moneypunct(moneypunct<char,true> *this)

{
  ~moneypunct(this);
  operator_delete(this);
  return this;
}
