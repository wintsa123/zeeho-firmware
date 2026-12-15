// 功能：wstring：预留存储容量。
// 名称：reserve
// 地址：0x41ccefdc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41ccf05a) */
/* std::wstring::reserve(unsigned int) */

void __thiscall std::wstring::reserve(wstring *this,uint param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  allocator *paVar4;
  uint uVar5;
  int *piVar6;
  allocator aaStack_1c [8];

  iVar2 = *(int *)this;
  if (param_1 == *(uint *)(iVar2 + -8)) {
    DataMemoryBarrier(0x1b);
    if (*(int *)(iVar2 + -4) < 1) {
      return;
    }
    iVar2 = *(int *)this;
  }
  uVar5 = *(uint *)(iVar2 + -0xc);
  if (param_1 < uVar5) {
    uVar5 = 0;
  }
  else {
    uVar5 = param_1 - uVar5;
  }
  uVar3 = _Rep::_M_clone((_Rep *)(iVar2 + -0xc),aaStack_1c,uVar5);
  paVar4 = (allocator *)(*(int *)this + -0xc);
  if (paVar4 != (allocator *)_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(*(int *)this + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar2 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 < 1) {
      _Rep::_M_destroy(paVar4);
    }
  }
  *(undefined4 *)this = uVar3;
  return;
}
