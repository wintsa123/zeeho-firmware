// 功能：析构 istringstream 对象。
// 名称：~istringstream
// 地址：0x41cc5e04
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cc5e9e) */
/* virtual thunk to std::istringstream::~istringstream() */

istringstream * __thiscall std::istringstream::~istringstream(istringstream *this)

{
  bool bVar1;
  allocator *paVar2;
  int *piVar3;
  int iVar4;
  istringstream *piVar5;
  int iVar6;

  iVar6 = *(int *)(*(int *)this + -0xc);
  piVar5 = this + iVar6;
  *(undefined4 *)(this + iVar6) = 0x41d64e24;
  *(undefined4 *)(piVar5 + 0x30) = 0x41d64e38;
  *(undefined ***)(piVar5 + 8) = &PTR__stringbuf_41d64da8;
  paVar2 = (allocator *)(*(int *)(piVar5 + 0x2c) + -0xc);
  if (paVar2 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar3 = (int *)(*(int *)(piVar5 + 0x2c) + -4);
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
  *(undefined ***)(piVar5 + 8) = &PTR__streambuf_41d669ac;
  locale::~locale((locale *)(piVar5 + 0x24));
  *(undefined **)(this + iVar6) = &DAT_41d64dec;
  *(undefined4 *)(piVar5 + 4) = 0;
  *(undefined ***)(piVar5 + 0x30) = &PTR__ios_41d65d80;
  ios_base::~ios_base((ios_base *)(piVar5 + 0x30));
  operator_delete(piVar5);
  return piVar5;
}
