// 功能：析构 wistringstream 对象。
// 名称：~wistringstream
// 地址：0x41cc5888
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cc5922) */
/* virtual thunk to std::wistringstream::~wistringstream() */

wistringstream * __thiscall std::wistringstream::~wistringstream(wistringstream *this)

{
  bool bVar1;
  allocator *paVar2;
  int *piVar3;
  int iVar4;
  wistringstream *pwVar5;
  int iVar6;

  iVar6 = *(int *)(*(int *)this + -0xc);
  pwVar5 = this + iVar6;
  *(undefined4 *)(this + iVar6) = 0x41d65014;
  *(undefined4 *)(pwVar5 + 0x30) = 0x41d65028;
  *(undefined ***)(pwVar5 + 8) = &PTR__wstringbuf_41d64f98;
  paVar2 = (allocator *)(*(int *)(pwVar5 + 0x2c) + -0xc);
  if (paVar2 != (allocator *)std::wstring::_Rep::_S_empty_rep_storage) {
    piVar3 = (int *)(*(int *)(pwVar5 + 0x2c) + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 < 1) {
      std::wstring::_Rep::_M_destroy(paVar2);
    }
  }
  *(undefined ***)(pwVar5 + 8) = &PTR__wstreambuf_41d669ec;
  locale::~locale((locale *)(pwVar5 + 0x24));
  *(undefined **)(this + iVar6) = &DAT_41d64fdc;
  *(undefined4 *)(pwVar5 + 4) = 0;
  *(undefined ***)(pwVar5 + 0x30) = &PTR__wios_41d65d90;
  ios_base::~ios_base((ios_base *)(pwVar5 + 0x30));
  operator_delete(pwVar5);
  return pwVar5;
}
