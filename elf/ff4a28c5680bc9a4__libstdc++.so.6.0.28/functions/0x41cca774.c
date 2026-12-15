// 功能：析构 wostringstream 对象。
// 名称：~wostringstream
// 地址：0x41cca774
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cca7f0) */
/* std::wostringstream::~wostringstream() */

wostringstream * __thiscall std::wostringstream::~wostringstream(wostringstream *this)

{
  bool bVar1;
  allocator *paVar2;
  int *in_r1;
  int *piVar3;
  int iVar4;

  iVar4 = *in_r1;
  *(int *)this = iVar4;
  *(int *)(this + *(int *)(iVar4 + -0xc)) = in_r1[3];
  *(undefined ***)(this + 4) = &PTR__wstringbuf_41d64f98;
  paVar2 = (allocator *)(*(int *)(this + 0x28) + -0xc);
  if (paVar2 != (allocator *)std::wstring::_Rep::_S_empty_rep_storage) {
    piVar3 = (int *)(*(int *)(this + 0x28) + -4);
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
  *(undefined ***)(this + 4) = &PTR__wstreambuf_41d669ec;
  locale::~locale((locale *)(this + 0x20));
  iVar4 = in_r1[1];
  *(int *)this = iVar4;
  *(int *)(this + *(int *)(iVar4 + -0xc)) = in_r1[2];
  return this;
}
