// 功能：构造 wstringbuf 对象。
// 名称：wstringbuf
// 地址：0x41cc94c8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstringbuf::wstringbuf(std::wstring const&, std::_Ios_Openmode) */

wstringbuf * __thiscall
std::wstringbuf::wstringbuf(wstringbuf *this,undefined4 *param_1,uint param_3)

{
  wchar_t *pwVar1;
  wchar_t wVar2;
  allocator aaStack_2c [8];

  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__wstreambuf_41d669ec;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  locale::locale((locale *)(this + 0x1c));
  pwVar1 = (wchar_t *)*param_1;
  *(undefined4 *)(this + 0x20) = 0;
  wVar2 = pwVar1[-3];
  *(undefined ***)this = &PTR__wstringbuf_41d64f98;
  std::wstring::wstring((wstring *)(this + 0x24),pwVar1,wVar2,aaStack_2c);
  *(uint *)(this + 0x20) = param_3;
  wVar2 = L'\0';
  if ((param_3 & 3) != 0) {
    wVar2 = (*(wchar_t **)(this + 0x24))[-3];
  }
  _M_sync(this,*(wchar_t **)(this + 0x24),0,wVar2);
  return this;
}
