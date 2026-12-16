// 功能：析构 ostringstream 对象。
// 名称：~ostringstream
// 地址：0x41cc7d2c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cc7da8) */
/* std::ostringstream::~ostringstream() */

ostringstream * __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  bool bVar1;
  allocator *paVar2;
  int *in_r1;
  int *piVar3;
  int iVar4;

  iVar4 = *in_r1;
  *(int *)this = iVar4;
  *(int *)(this + *(int *)(iVar4 + -0xc)) = in_r1[3];
  *(undefined ***)(this + 4) = &PTR__stringbuf_41d64da8;
  paVar2 = (allocator *)(*(int *)(this + 0x28) + -0xc);
  if (paVar2 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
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
      std::string::_Rep::_M_destroy(paVar2);
    }
  }
  *(undefined ***)(this + 4) = &PTR__streambuf_41d669ac;
  locale::~locale((locale *)(this + 0x20));
  iVar4 = in_r1[1];
  *(int *)this = iVar4;
  *(int *)(this + *(int *)(iVar4 + -0xc)) = in_r1[2];
  return this;
}
