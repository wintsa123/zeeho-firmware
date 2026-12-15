// 功能：构造 wistringstream 对象。
// 名称：wistringstream
// 地址：0x41d06018
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wistringstream::wistringstream(std::__cxx11::wstring const&, std::_Ios_Openmode) */

wistringstream * __thiscall
std::__cxx11::wistringstream::wistringstream(wistringstream *this,int *param_1,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x44);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  this[0xbc] = (wistringstream)0x0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_41d667a0;
  *(undefined **)(this + 0x44) = &DAT_41d667b4;
  wios::init((wios *)this_00,(wstreambuf *)0x0);
  *(undefined4 *)this = 0x41d667d8;
  *(undefined4 *)(this + 0x44) = 0x41d667ec;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)(this + 8) = &PTR__wstreambuf_41d669ec;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  locale::locale((locale *)(this + 0x24));
  iVar1 = *param_1;
  iVar3 = param_1[1];
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined ***)(this + 8) = &PTR__wstringbuf_41d6675c;
  *(wistringstream **)(this + 0x2c) = this + 0x34;
  __cxx11::wstring::_M_construct<wchar_t_const*>(this + 0x2c,iVar1,iVar1 + iVar3 * 4,0);
  *(uint *)(this + 0x28) = param_3 | 8;
  uVar2 = 0;
  if ((param_3 & 3) != 0) {
    uVar2 = *(uint *)(this + 0x30);
  }
  wstringbuf::_M_sync((wstringbuf *)(this + 8),*(wchar_t **)(this + 0x2c),0,uVar2);
  wios::init((wios *)this_00,(wstreambuf *)(this + 8));
  return this;
}
