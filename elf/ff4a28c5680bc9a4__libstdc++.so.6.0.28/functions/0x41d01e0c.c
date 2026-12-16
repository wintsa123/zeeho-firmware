// 功能：构造 stringbuf 对象。
// 名称：stringbuf
// 地址：0x41d01e0c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringbuf::stringbuf(std::__cxx11::string const&, std::_Ios_Openmode) */

stringbuf * __thiscall std::__cxx11::stringbuf::stringbuf(stringbuf *this,int *param_1,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR__streambuf_41d669ac;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  locale::locale((locale *)(this + 0x1c));
  iVar1 = *param_1;
  iVar2 = param_1[1];
  *(undefined4 *)(this + 0x20) = 0;
  *(stringbuf **)(this + 0x24) = this + 0x2c;
  *(undefined ***)this = &PTR__stringbuf_41d6656c;
  __cxx11::string::_M_construct<char_const*>(this + 0x24,iVar1,iVar2 + iVar1,0);
  uVar3 = 0;
  if ((param_3 & 3) != 0) {
    uVar3 = *(uint *)(this + 0x28);
  }
  *(uint *)(this + 0x20) = param_3;
  _M_sync(this,*(char **)(this + 0x24),0,uVar3);
  return this;
}
