// 功能：析构 stringstream 对象。
// 名称：~stringstream
// 地址：0x41cc8920
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cc89c2) */
/* std::stringstream::~stringstream() */

stringstream * __thiscall std::stringstream::~stringstream(stringstream *this)

{
  bool bVar1;
  allocator *paVar2;
  int *in_r1;
  int *piVar3;
  int iVar4;

  iVar4 = *in_r1;
  *(int *)this = iVar4;
  *(int *)(this + *(int *)(iVar4 + -0xc)) = in_r1[8];
  *(int *)(this + 8) = in_r1[9];
  paVar2 = (allocator *)(*(int *)(this + 0x30) + -0xc);
  *(undefined ***)(this + 0xc) = &PTR__stringbuf_41d64da8;
  if (paVar2 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar3 = (int *)(*(int *)(this + 0x30) + -4);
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
  *(undefined ***)(this + 0xc) = &PTR__streambuf_41d669ac;
  locale::~locale((locale *)(this + 0x28));
  iVar4 = in_r1[1];
  *(int *)this = iVar4;
  *(int *)(this + *(int *)(iVar4 + -0xc)) = in_r1[6];
  *(int *)(this + 8) = in_r1[7];
  iVar4 = *(int *)(in_r1[4] + -0xc);
  *(int *)(this + 8) = in_r1[4];
  *(int *)(this + iVar4 + 8) = in_r1[5];
  iVar4 = in_r1[2];
  *(int *)this = iVar4;
  *(int *)(this + *(int *)(iVar4 + -0xc)) = in_r1[3];
  *(undefined4 *)(this + 4) = 0;
  return this;
}
