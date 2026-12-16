// 功能：析构 moneypunct 对象。
// 名称：~moneypunct
// 地址：0x2971c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::moneypunct<char, false>::~moneypunct() */

moneypunct<char,false> * __thiscall
std::moneypunct<char,false>::~moneypunct(moneypunct<char,false> *this)

{
  ~moneypunct(this);
  operator_delete(this);
  return this;
}
