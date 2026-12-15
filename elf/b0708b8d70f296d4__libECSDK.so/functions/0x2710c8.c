// 功能：析构 moneypunct_byname 对象。
// 名称：~moneypunct_byname
// 地址：0x2710c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::moneypunct_byname<wchar_t, true>::~moneypunct_byname() */

moneypunct_byname<wchar_t,true> * __thiscall
std::moneypunct_byname<wchar_t,true>::~moneypunct_byname(moneypunct_byname<wchar_t,true> *this)

{
  *(undefined ***)this = &PTR__moneypunct_byname_003280b0;
  moneypunct<wchar_t,true>::~moneypunct((moneypunct<wchar_t,true> *)this);
  operator_delete(this);
  return this;
}
