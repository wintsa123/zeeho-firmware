// 功能：构造 wstringbuf 对象。
// 名称：wstringbuf
// 地址：0x280e38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringbuf::wstringbuf(std::__cxx11::wstring const&, std::_Ios_Openmode) */

wstringbuf * __thiscall
std::__cxx11::wstringbuf::wstringbuf(wstringbuf *this,int *param_1,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR__wstreambuf_00328898;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  locale::locale((locale *)(this + 0x1c));
  iVar1 = *param_1;
  iVar3 = param_1[1];
  *(undefined4 *)(this + 0x20) = 0;
  *(wstringbuf **)(this + 0x24) = this + 0x2c;
  *(undefined ***)this = &PTR__wstringbuf_00328578;
  __cxx11::wstring::_M_construct<wchar_t_const*>(this + 0x24,iVar1,iVar1 + iVar3 * 4,0);
  *(uint *)(this + 0x20) = param_3;
  uVar2 = 0;
  if ((param_3 & 3) != 0) {
    uVar2 = *(uint *)(this + 0x28);
  }
  _M_sync(this,*(wchar_t **)(this + 0x24),0,uVar2);
  return this;
}
