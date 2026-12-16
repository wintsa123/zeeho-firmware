// 功能：析构 wiostream 对象。
// 名称：~wiostream
// 地址：0x41ceb660
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* virtual thunk to std::wiostream::~wiostream() */

wiostream * __thiscall std::wiostream::~wiostream(wiostream *this)

{
  wiostream *pwVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)this + -0xc);
  pwVar1 = this + iVar2;
  *(undefined **)(pwVar1 + 8) = &DAT_41d65e64;
  *(undefined **)(this + iVar2) = &DAT_41d65e8c;
  *(undefined4 *)(pwVar1 + 4) = 0;
  *(undefined ***)(pwVar1 + 0xc) = &PTR__wios_41d65d90;
  ios_base::~ios_base((ios_base *)(pwVar1 + 0xc));
  operator_delete(pwVar1);
  return pwVar1;
}
