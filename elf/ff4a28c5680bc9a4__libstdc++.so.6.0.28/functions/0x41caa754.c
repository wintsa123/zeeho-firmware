// 功能：析构 _Impl 对象。
// 名称：~_Impl
// 地址：0x41caa754
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41caa7a0) */
/* WARNING: Removing unreachable block (ram,0x41caa800) */
/* std::locale::_Impl::~_Impl() */

_Impl * __thiscall std::locale::_Impl::~_Impl(_Impl *this)

{
  bool bVar1;
  int *piVar2;
  void *pvVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  pvVar3 = *(void **)(this + 4);
  if (pvVar3 != (void *)0x0) {
    uVar5 = *(uint *)(this + 8);
    if (uVar5 != 0) {
      uVar6 = 0;
      do {
        piVar2 = *(int **)((int)pvVar3 + uVar6 * 4);
        if (piVar2 != (int *)0x0) {
          piVar4 = piVar2 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar4);
            iVar7 = *piVar4;
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = iVar7 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar7 == 1) {
            (**(code **)(*piVar2 + 4))();
          }
          pvVar3 = *(void **)(this + 4);
          uVar5 = *(uint *)(this + 8);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar5);
      if (pvVar3 == (void *)0x0) goto LAB_41caa7bc;
    }
    operator_delete__(pvVar3);
  }
LAB_41caa7bc:
  pvVar3 = *(void **)(this + 0xc);
  if (pvVar3 != (void *)0x0) {
    uVar5 = *(uint *)(this + 8);
    if (uVar5 != 0) {
      uVar6 = 0;
      do {
        piVar2 = *(int **)((int)pvVar3 + uVar6 * 4);
        if (piVar2 != (int *)0x0) {
          piVar4 = piVar2 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar4);
            iVar7 = *piVar4;
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = iVar7 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar7 == 1) {
            (**(code **)(*piVar2 + 4))();
          }
          uVar5 = *(uint *)(this + 8);
          pvVar3 = *(void **)(this + 0xc);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar5);
      if (pvVar3 == (void *)0x0) goto LAB_41caa81c;
    }
    operator_delete__(pvVar3);
  }
LAB_41caa81c:
  pvVar3 = *(void **)(this + 0x10);
  if (pvVar3 != (void *)0x0) {
    iVar7 = 0;
    do {
      if (*(void **)((int)pvVar3 + iVar7) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar3 + iVar7));
        pvVar3 = *(void **)(this + 0x10);
      }
      iVar7 = iVar7 + 4;
    } while (iVar7 != 0x30);
    if (pvVar3 != (void *)0x0) {
      operator_delete__(pvVar3);
    }
  }
  return this;
}
