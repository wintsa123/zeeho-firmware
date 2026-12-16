// 功能：析构 codecvt_byname 对象。
// 名称：~codecvt_byname
// 地址：0x23d404
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::codecvt_byname<char, char, __mbstate_t>::~codecvt_byname() */

codecvt_byname<char,char,__mbstate_t> * __thiscall
std::codecvt_byname<char,char,__mbstate_t>::~codecvt_byname
          (codecvt_byname<char,char,__mbstate_t> *this)

{
  *(undefined ***)this = &PTR__codecvt_byname_003263c8;
  codecvt<char,char,__mbstate_t>::~codecvt((codecvt<char,char,__mbstate_t> *)this);
  return this;
}
