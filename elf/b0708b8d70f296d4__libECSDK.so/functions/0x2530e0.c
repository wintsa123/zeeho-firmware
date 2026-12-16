// 功能：析构 ctype 对象。
// 名称：~ctype
// 地址：0x2530e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ctype<char>::~ctype() */

ctype<char> * __thiscall std::ctype<char>::~ctype(ctype<char> *this)

{
  ~ctype(this);
  operator_delete(this);
  return this;
}
