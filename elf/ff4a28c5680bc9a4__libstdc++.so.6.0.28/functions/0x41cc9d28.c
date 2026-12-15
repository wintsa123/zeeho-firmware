// 功能：析构 wistringstream 对象。
// 名称：~wistringstream
// 地址：0x41cc9d28
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cc9da8) */
/* std::wistringstream::~wistringstream() */

wistringstream * __thiscall std::wistringstream::~wistringstream(wistringstream *this)

{
  bool bVar1;
  allocator *paVar2;
  int *in_r1;
  int *piVar3;
  int iVar4;

  iVar4 = *in_r1;
  *(int *)this = iVar4;
  *(int *)(this + *(int *)(iVar4 + -0xc)) = in_r1[3];
  *(undefined ***)(this + 8) = &PTR__wstringbuf_41d64f98;
  paVar2 = (allocator *)(*(int *)(this + 0x2c) + -0xc);
  if (paVar2 != (allocator *)std::wstring::_Rep::_S_empty_rep_storage) {
    piVar3 = (int *)(*(int *)(this + 0x2c) + -4);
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
  *(undefined ***)(this + 8) = &PTR__wstreambuf_41d669ec;
  locale::~locale((locale *)(this + 0x24));
  iVar4 = in_r1[1];
  *(int *)this = iVar4;
  *(int *)(this + *(int *)(iVar4 + -0xc)) = in_r1[2];
  *(undefined4 *)(this + 4) = 0;
  return this;
}
