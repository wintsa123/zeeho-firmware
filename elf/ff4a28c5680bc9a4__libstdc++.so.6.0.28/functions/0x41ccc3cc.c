// 功能：析构 string 对象。
// 名称：~string
// 地址：0x41ccc3cc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41ccc418) */
/* std::string::~string() */

string * __thiscall std::string::~string(string *this)

{
  bool bVar1;
  allocator *paVar2;
  int *piVar3;
  int iVar4;

  paVar2 = (allocator *)(*(int *)this + -0xc);
  if (paVar2 != (allocator *)_Rep::_S_empty_rep_storage) {
    piVar3 = (int *)(*(int *)this + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 < 1) {
      _Rep::_M_destroy(paVar2);
    }
  }
  return this;
}
