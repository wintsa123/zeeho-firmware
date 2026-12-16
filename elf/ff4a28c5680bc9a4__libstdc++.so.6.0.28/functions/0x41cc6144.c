// 功能：析构 stringstream 对象。
// 名称：~stringstream
// 地址：0x41cc6144
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cc61e2) */
/* std::stringstream::~stringstream() */

stringstream * __thiscall std::stringstream::~stringstream(stringstream *this)

{
  bool bVar1;
  allocator *paVar2;
  int *piVar3;
  int iVar4;

  *(undefined4 *)this = 0x41d64f60;
  *(undefined4 *)(this + 0x34) = 0x41d64f88;
  *(undefined4 *)(this + 8) = 0x41d64f74;
  *(undefined ***)(this + 0xc) = &PTR__stringbuf_41d64da8;
  paVar2 = (allocator *)(*(int *)(this + 0x30) + -0xc);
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
  *(undefined **)(this + 8) = &DAT_41d64eac;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_41d64ed4;
  *(undefined ***)(this + 0x34) = &PTR__ios_41d65d80;
  ios_base::~ios_base((ios_base *)(this + 0x34));
  operator_delete(this);
  return this;
}
