// 功能：析构 codecvt 对象。
// 名称：~codecvt
// 地址：0x299f44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::codecvt<wchar_t, char, __mbstate_t>::~codecvt() */

codecvt<wchar_t,char,__mbstate_t> * __thiscall
std::codecvt<wchar_t,char,__mbstate_t>::~codecvt(codecvt<wchar_t,char,__mbstate_t> *this)

{
  ~codecvt(this);
  operator_delete(this);
  return this;
}
