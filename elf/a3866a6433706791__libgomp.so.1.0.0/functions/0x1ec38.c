// 功能：实现 GOMP_sections_end_cancel：处理相关业务逻辑；调用 coprocessor_movefromRt、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、free，操作全局量 LAB_0002567c、DAT_0004223c，根据条件分支处理，包含循环遍历。
// 名称：GOMP_sections_end_cancel
// 地址：0x1ec38
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 GOMP_sections_end_cancel(void)

{
  void *__ptr;
  long lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar9 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar10 = *(int *)(iVar9 + 8);
  piVar5 = (int *)(iVar10 + 0xc0);
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  uVar7 = *(uint *)(iVar10 + 0x84) & 0xfffffffc;
  do {
    ExclusiveAccess(piVar5);
    iVar2 = *piVar5;
    bVar12 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar12);
  *piVar5 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar2 + -1 == 0) {
    uVar7 = uVar7 | 1;
  }
  if (((int)(uVar7 << 0x1f) < 0) && (iVar2 = *(int *)(iVar9 + 0x10), iVar2 != 0)) {
    __ptr = *(void **)(iVar2 + 0x20);
    *(undefined4 *)(iVar10 + 0x38) = *(undefined4 *)(iVar9 + 0xc);
    if (__ptr != (void *)(iVar2 + 0x58)) {
      free(__ptr);
    }
    piVar5 = (int *)(iVar10 + 0x40);
    do {
      iVar3 = *(int *)(iVar10 + 0x40);
      *(int *)(iVar2 + 0x50) = iVar3;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        bVar12 = *piVar5 == iVar3;
        if (!bVar12) goto LAB_0002567c;
        bVar12 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar12);
      *piVar5 = iVar2;
      bVar12 = true;
LAB_0002567c:
      DataMemoryBarrier(0x1b);
    } while (!bVar12);
  }
  *(undefined4 *)(iVar9 + 0x10) = 0;
  uVar11 = uVar7;
  if ((int)(uVar7 << 0x1f) < 0) {
    iVar9 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)(iVar10 + 0xc0) = *(undefined4 *)(iVar10 + 0x80);
    iVar9 = *(int *)(iVar9 + 8);
    *(undefined4 *)(iVar9 + 0x520) = 0;
    if (*(int *)(iVar9 + 0x514) == 0) {
      DataMemoryBarrier(0x1b);
      *(uint *)(iVar10 + 0x84) = uVar7 + 7;
      lVar1 = syscall(0xf0,iVar10 + 0x84,DAT_0004223c,0x7fffffff);
      if (-1 < lVar1) {
        return 0;
      }
      piVar5 = __errno_location();
      if (*piVar5 == 0x26) {
        DAT_0004223c = DAT_0004223c & 0xffffff7f;
        DAT_00042238 = DAT_00042238 & 0xffffff7f;
        syscall(0xf0,iVar10 + 0x84,DAT_0004223c,0x7fffffff);
        return 0;
      }
      return 0;
    }
    uVar11 = uVar7 & 0xfffffffe;
    FUN_00020694(uVar7);
  }
  if ((int)(uVar11 << 0x1d) < 0) {
    return 1;
  }
  puVar8 = (uint *)(iVar10 + 0x84);
  uVar7 = uVar11;
  do {
    uVar6 = DAT_00042448;
    iVar9 = DAT_0004244c;
    if (DAT_000421f0 < DAT_00042230) {
      uVar6 = DAT_00042458;
      iVar9 = DAT_0004245c;
    }
    if (uVar6 != 0 || iVar9 != 0) {
      uVar4 = 0;
      iVar10 = 0;
      do {
        if (uVar7 != *puVar8) goto LAB_0002638e;
        bVar12 = 0xfffffffe < uVar4;
        uVar4 = uVar4 + 1;
        iVar10 = iVar10 + (uint)bVar12;
      } while (iVar10 != iVar9 || uVar4 != uVar6);
    }
    lVar1 = syscall(0xf0,puVar8,DAT_00042238,uVar7,0);
    if ((lVar1 < 0) && (piVar5 = __errno_location(), *piVar5 == 0x26)) {
      DAT_00042238 = DAT_00042238 & 0xffffff7f;
      DAT_0004223c = DAT_0004223c & 0xffffff7f;
      syscall(0xf0,puVar8,DAT_00042238,uVar7,0);
    }
LAB_0002638e:
    uVar6 = *puVar8;
    DataMemoryBarrier(0x1b);
    if ((int)(uVar6 << 0x1d) < 0) {
      return 1;
    }
    if ((int)(uVar6 << 0x1f) < 0) {
      FUN_00020694(uVar11);
      uVar6 = *puVar8;
      DataMemoryBarrier(0x1b);
    }
    uVar7 = uVar7 | uVar6 & 2;
    if (uVar11 + 8 == uVar6) {
      return 0;
    }
  } while( true );
}
