// 功能：析构 failure 对象。
// 名称：~failure
// 地址：0x41ca974c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41ca97a2) */
/* std::ios_base::failure::~failure() */

failure * __thiscall std::ios_base::failure::~failure(failure *this)

{
  bool bVar1;
  allocator *paVar2;
  int iVar3;
  int *piVar4;

  *(undefined ***)this = &PTR__failure_41d639e8;
  paVar2 = (allocator *)(*(int *)(this + 4) + -0xc);
  if (paVar2 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar4 = (int *)(*(int *)(this + 4) + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy(paVar2);
    }
  }
  exception::~exception((exception *)this);
  return this;
}
