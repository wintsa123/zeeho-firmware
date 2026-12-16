// 功能：构造 wstringstream 对象。
// 名称：wstringstream
// 地址：0x283a88
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringstream::wstringstream(std::__cxx11::wstring const&, std::_Ios_Openmode) */

wstringstream * __thiscall
std::__cxx11::wstringstream::wstringstream(wstringstream *this,int *param_1,uint param_3)

{
  int iVar1;
  uint uVar2;
  ios_base *this_00;
  int iVar3;

  this_00 = (ios_base *)(this + 0x48);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  this[0xc0] = (wstringstream)0x0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_003286a4;
  *(undefined **)(this + 0x48) = &DAT_003286b8;
  wios::init((wios *)this_00,(wstreambuf *)0x0);
  *(undefined **)(this + 8) = &DAT_0032867c;
  *(undefined **)(this + 0x48) = &DAT_00328690;
  wios::init((wios *)this_00,(wstreambuf *)0x0);
  *(undefined4 *)(this + 0x48) = 0x328758;
  *(undefined4 *)this = 0x328730;
  *(undefined4 *)(this + 8) = 0x328744;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)(this + 0xc) = &PTR__wstreambuf_00328898;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  locale::locale((locale *)(this + 0x28));
  iVar1 = *param_1;
  iVar3 = param_1[1];
  *(undefined4 *)(this + 0x2c) = 0;
  *(wstringstream **)(this + 0x30) = this + 0x38;
  *(undefined ***)(this + 0xc) = &PTR__wstringbuf_00328578;
  __cxx11::wstring::_M_construct<wchar_t_const*>(this + 0x30,iVar1,iVar1 + iVar3 * 4,0);
  *(uint *)(this + 0x2c) = param_3;
  uVar2 = 0;
  if ((param_3 & 3) != 0) {
    uVar2 = *(uint *)(this + 0x34);
  }
  wstringbuf::_M_sync((wstringbuf *)(this + 0xc),*(wchar_t **)(this + 0x30),0,uVar2);
  wios::init((wios *)this_00,(wstreambuf *)(this + 0xc));
  return this;
}
