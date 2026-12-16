// 功能：析构 CallBackEventManager 对象。
// 名称：~CallBackEventManager
// 地址：0x4a564
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004a6c8) */
/* WARNING: Removing unreachable block (ram,0x0004a6d4) */
/* WARNING: Removing unreachable block (ram,0x0004a5dc) */
/* WARNING: Removing unreachable block (ram,0x0004a5e8) */
/* WARNING: Removing unreachable block (ram,0x0004a65a) */
/* WARNING: Removing unreachable block (ram,0x0004a666) */
/* WARNING: Removing unreachable block (ram,0x0004a7d4) */
/* WARNING: Removing unreachable block (ram,0x0004a7e0) */
/* ECSDKFrameWork::CallBackEventManager::~CallBackEventManager() */

CallBackEventManager * __thiscall
ECSDKFrameWork::CallBackEventManager::~CallBackEventManager(CallBackEventManager *this)

{
  bool bVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar12;
  undefined4 *puVar11;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;

  piVar3 = *(int **)(this + 0x6c);
  piVar6 = *(int **)(this + 0x7c);
  iVar4 = *(int *)(this + 0x68);
  iVar5 = *(int *)(this + 0x70);
  iVar14 = *(int *)(this + 0x60);
  *(undefined ***)this = &PTR_start_000a1e10;
  iVar15 = *(int *)(this + 0x74);
  piVar10 = piVar3;
joined_r0x0004a598:
  piVar10 = piVar10 + 1;
  if (piVar10 < piVar6) {
    iVar9 = *piVar10;
    iVar16 = iVar9 + 0x200;
    do {
      while (piVar13 = *(int **)(iVar9 + 4), piVar13 == (int *)0x0) {
LAB_0004a5c8:
        iVar9 = iVar9 + 8;
        if (iVar16 == iVar9) goto joined_r0x0004a598;
      }
      piVar8 = piVar13 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar8);
        iVar7 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 != 1) goto LAB_0004a5c8;
      (**(code **)(*piVar13 + 8))(piVar13);
      DataMemoryBarrier(0x1b);
      piVar8 = piVar13 + 2;
      do {
        ExclusiveAccess(piVar8);
        iVar7 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 != 1) goto LAB_0004a5c8;
      iVar9 = iVar9 + 8;
      (**(code **)(*piVar13 + 0xc))(piVar13);
    } while (iVar16 != iVar9);
    goto joined_r0x0004a598;
  }
  if (piVar3 != piVar6) {
joined_r0x0004a620:
    if (iVar14 != iVar4) {
      do {
        piVar10 = *(int **)(iVar14 + 4);
        if (piVar10 != (int *)0x0) {
          piVar3 = piVar10 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar3);
            iVar9 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar9 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar9 == 1) {
            (**(code **)(*piVar10 + 8))(piVar10);
            DataMemoryBarrier(0x1b);
            piVar3 = piVar10 + 2;
            do {
              ExclusiveAccess(piVar3);
              iVar9 = *piVar3;
              bVar1 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar1);
            *piVar3 = iVar9 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar9 == 1) goto code_r0x0004a678;
          }
        }
        iVar14 = iVar14 + 8;
        if (iVar4 == iVar14) break;
      } while( true );
    }
    goto joined_r0x0004a68c;
  }
  for (; iVar14 != iVar5; iVar14 = iVar14 + 8) {
    piVar10 = *(int **)(iVar14 + 4);
    if (piVar10 != (int *)0x0) {
      piVar3 = piVar10 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar15 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar15 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar15 == 1) {
        (**(code **)(*piVar10 + 8))(piVar10);
        DataMemoryBarrier(0x1b);
        piVar3 = piVar10 + 2;
        do {
          ExclusiveAccess(piVar3);
          iVar15 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar15 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar15 == 1) {
          (**(code **)(*piVar10 + 0xc))(piVar10);
        }
      }
    }
  }
LAB_0004a6f6:
  pvVar2 = *(void **)(this + 0x58);
  if (pvVar2 != (void *)0x0) {
    iVar14 = *(int *)(this + 0x7c);
    puVar11 = *(undefined4 **)(this + 0x6c);
    if (*(undefined4 **)(this + 0x6c) < (undefined4 *)(iVar14 + 4)) {
      do {
        puVar12 = puVar11 + 1;
        operator_delete((void *)*puVar11);
        puVar11 = puVar12;
      } while (puVar12 < (undefined4 *)(iVar14 + 4));
      pvVar2 = *(void **)(this + 0x58);
    }
    operator_delete(pvVar2);
  }
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x20));
  return this;
code_r0x0004a678:
  iVar14 = iVar14 + 8;
  (**(code **)(*piVar10 + 0xc))(piVar10);
  goto joined_r0x0004a620;
joined_r0x0004a68c:
  if (iVar5 != iVar15) {
    do {
      piVar10 = *(int **)(iVar15 + 4);
      if (piVar10 != (int *)0x0) {
        piVar3 = piVar10 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          iVar14 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar14 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar14 == 1) {
          (**(code **)(*piVar10 + 8))(piVar10);
          DataMemoryBarrier(0x1b);
          piVar3 = piVar10 + 2;
          do {
            ExclusiveAccess(piVar3);
            iVar14 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar14 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar14 == 1) goto code_r0x0004a6e6;
        }
      }
      iVar15 = iVar15 + 8;
      if (iVar5 == iVar15) break;
    } while( true );
  }
  goto LAB_0004a6f6;
code_r0x0004a6e6:
  iVar15 = iVar15 + 8;
  (**(code **)(*piVar10 + 0xc))(piVar10);
  goto joined_r0x0004a68c;
}
