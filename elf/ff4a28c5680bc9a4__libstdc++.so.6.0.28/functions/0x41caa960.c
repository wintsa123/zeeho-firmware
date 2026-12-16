// 功能：构造 _Impl 对象。
// 名称：_Impl
// 地址：0x41caa960
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41caa9d2) */
/* WARNING: Removing unreachable block (ram,0x41caaa34) */
/* std::locale::_Impl::_Impl(std::locale::_Impl const&, unsigned int) */

_Impl * __thiscall std::locale::_Impl::_Impl(_Impl *this,_Impl *param_1,uint param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  uint uVar3;
  void *pvVar4;
  size_t sVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;

  uVar3 = *(uint *)(param_1 + 8);
  *(uint *)this = param_2;
  *(undefined4 *)(this + 4) = 0;
  *(uint *)(this + 8) = uVar3;
  *(undefined4 *)(this + 0xc) = 0;
  if (uVar3 < 0x1fffffff) {
    uVar3 = uVar3 << 2;
  }
  else {
    uVar3 = 0xffffffff;
  }
  *(undefined4 *)(this + 0x10) = 0;
  pvVar4 = operator_new__(uVar3);
  uVar6 = *(uint *)(this + 8);
  *(void **)(this + 4) = pvVar4;
  uVar3 = 0;
  if (uVar6 != 0) {
    iVar7 = 0;
    while( true ) {
      iVar8 = *(int *)(*(int *)(param_1 + 4) + iVar7 * 4);
      *(int *)((int)pvVar4 + iVar7 * 4) = iVar8;
      if (iVar8 != 0) {
        piVar9 = (int *)(iVar8 + 4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar9);
          bVar2 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar2);
        *piVar9 = *piVar9 + 1;
        DataMemoryBarrier(0x1b);
        uVar6 = *(uint *)(this + 8);
      }
      if (uVar6 <= iVar7 + 1U) break;
      iVar7 = iVar7 + 1;
      pvVar4 = *(void **)(this + 4);
    }
    if (uVar6 < 0x1fffffff) {
      uVar3 = uVar6 << 2;
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  pvVar4 = operator_new__(uVar3);
  uVar3 = *(uint *)(this + 8);
  *(void **)(this + 0xc) = pvVar4;
  if (uVar3 != 0) {
    iVar7 = 0;
    while( true ) {
      iVar8 = *(int *)(*(int *)(param_1 + 0xc) + iVar7 * 4);
      *(int *)((int)pvVar4 + iVar7 * 4) = iVar8;
      if (iVar8 != 0) {
        piVar9 = (int *)(iVar8 + 4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar9);
          bVar2 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar2);
        *piVar9 = *piVar9 + 1;
        DataMemoryBarrier(0x1b);
        uVar3 = *(uint *)(this + 8);
      }
      if (uVar3 <= iVar7 + 1U) break;
      iVar7 = iVar7 + 1;
      pvVar4 = *(void **)(this + 0xc);
    }
  }
  pvVar4 = operator_new__(0x30);
  puVar10 = (undefined4 *)((int)pvVar4 + -4);
  *(void **)(this + 0x10) = pvVar4;
  do {
    puVar10 = puVar10 + 1;
    *puVar10 = 0;
  } while ((undefined4 *)((int)pvVar4 + 0x2c) != puVar10);
  iVar7 = 0;
  do {
    if (*(char **)(*(int *)(param_1 + 0x10) + iVar7) == (char *)0x0) {
      return this;
    }
    sVar5 = strlen(*(char **)(*(int *)(param_1 + 0x10) + iVar7));
    iVar12 = *(int *)(this + 0x10);
    pvVar4 = operator_new__(sVar5 + 1);
    iVar8 = *(int *)(param_1 + 0x10);
    iVar11 = *(int *)(this + 0x10);
    *(void **)(iVar12 + iVar7) = pvVar4;
    puVar10 = (undefined4 *)(iVar8 + iVar7);
    puVar1 = (undefined4 *)(iVar11 + iVar7);
    iVar7 = iVar7 + 4;
    memcpy((void *)*puVar1,(void *)*puVar10,sVar5 + 1);
  } while (iVar7 != 0x30);
  return this;
}
