// 功能：构造 wistringstream 对象。
// 名称：wistringstream
// 地址：0x41cc9ae4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wistringstream::wistringstream(std::wstring const&, std::_Ios_Openmode) */

wistringstream * __thiscall
std::wistringstream::wistringstream
          (wistringstream *this,int *param_1,undefined4 *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  wchar_t wVar3;
  int iVar4;
  wchar_t *pwVar5;
  allocator aaStack_2c [8];

  iVar1 = param_1[1];
  iVar4 = *(int *)(iVar1 + -0xc);
  iVar2 = param_1[2];
  *(int *)this = iVar1;
  *(int *)(this + iVar4) = iVar2;
  *(undefined4 *)(this + 4) = 0;
  wios::init((wios *)(this + *(int *)(iVar1 + -0xc)),(wstreambuf *)0x0);
  iVar1 = *(int *)(*param_1 + -0xc);
  *(int *)this = *param_1;
  *(int *)(this + iVar1) = param_1[3];
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)(this + 8) = &PTR__wstreambuf_41d669ec;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  locale::locale((locale *)(this + 0x24));
  pwVar5 = (wchar_t *)*param_3;
  *(undefined4 *)(this + 0x28) = 0;
  wVar3 = pwVar5[-3];
  *(undefined ***)(this + 8) = &PTR__wstringbuf_41d64f98;
  std::wstring::wstring((wstring *)(this + 0x2c),pwVar5,wVar3,aaStack_2c);
  *(uint *)(this + 0x28) = param_4 | 8;
  wVar3 = L'\0';
  if ((param_4 & 3) != 0) {
    wVar3 = (*(wchar_t **)(this + 0x2c))[-3];
  }
  wstringbuf::_M_sync((wstringbuf *)(this + 8),*(wchar_t **)(this + 0x2c),0,wVar3);
  wios::init((wios *)(this + *(int *)(*(int *)this + -0xc)),(wstreambuf *)(this + 8));
  return this;
}
