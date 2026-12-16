// 功能：实现 acc_shutdown：清理、释放相关资源或注销对象；调用 FUN_0002881c、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000258e4，使用字符串 "shutdown in \'acc data\' region"，并访问全局量 DAT_000423fc，根据条件分支处理。
// 名称：acc_shutdown
// 地址：0x2c88c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void acc_shutdown(undefined4 param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  bool bVar11;

  FUN_0002881c();
  do {
    ExclusiveAccess(0x423fc);
    bVar11 = DAT_000423fc == 0;
    if (!bVar11) goto LAB_0002c8b2;
    bVar11 = (bool)hasExclusiveAccess(0x423fc);
  } while (!bVar11);
  DAT_000423fc = 1;
  DataMemoryBarrier(0x1b);
  bVar11 = true;
LAB_0002c8b2:
  if (!bVar11) {
    FUN_000258e4(&DAT_000423fc);
  }
  iVar3 = FUN_0002c34c(param_1,1);
  iVar4 = (**(code **)(iVar3 + 0x1c))();
  if (0 < iVar4) {
    piVar8 = (int *)(iVar3 + 0x58);
    piVar9 = piVar8 + iVar4 * 0x28;
    do {
      do {
        ExclusiveAccess(piVar8);
        bVar11 = *piVar8 == 0;
        if (!bVar11) goto LAB_0002c8f2;
        bVar11 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar11);
      *piVar8 = 1;
      DataMemoryBarrier(0x1b);
      bVar11 = true;
LAB_0002c8f2:
      if (!bVar11) {
        FUN_000258e4(piVar8);
      }
      FUN_0002a204(piVar8 + -0x16);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar8);
        iVar6 = *piVar8;
        bVar11 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar11);
      *piVar8 = 0;
      if (iVar6 < 0) {
        FUN_00025a80(piVar8);
      }
      piVar8 = piVar8 + 0x28;
    } while (piVar8 != piVar9);
  }
  do {
    ExclusiveAccess(0x42400);
    bVar11 = DAT_00042400 == 0;
    if (!bVar11) goto LAB_0002c934;
    bVar11 = (bool)hasExclusiveAccess(0x42400);
  } while (!bVar11);
  DAT_00042400 = 1;
  DataMemoryBarrier(0x1b);
  bVar11 = true;
LAB_0002c934:
  iVar6 = DAT_00042400;
  puVar2 = DAT_00042404;
  if (!bVar11) {
    FUN_000258e4(&DAT_00042400);
    iVar6 = DAT_00042400;
    puVar2 = DAT_00042404;
  }
  for (; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[4]) {
    DAT_00042400 = iVar6;
    if (puVar2[5] != 0) {
      (**(code **)(iVar3 + 0x8c))();
    }
    iVar7 = puVar2[3];
    puVar2[5] = 0;
    iVar6 = DAT_00042400;
    if (iVar7 != 0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(0x42400);
        bVar11 = (bool)hasExclusiveAccess(0x42400);
      } while (!bVar11);
      DAT_00042400 = 0;
      if (iVar6 < 0) {
        FUN_00025a80();
      }
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("shutdown in \'acc data\' region");
    }
    if (puVar2[2] != 0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(0x42400);
        bVar11 = (bool)hasExclusiveAccess(0x42400);
      } while (!bVar11);
      bVar11 = DAT_00042400 < 0;
      DAT_00042400 = iVar7;
      if (bVar11) {
        FUN_00025a80();
      }
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("shutdown during host fallback");
    }
    if (puVar2[1] != 0) {
      piVar8 = (int *)(puVar2[1] + 0x58);
      do {
        ExclusiveAccess(piVar8);
        bVar11 = *piVar8 == 0;
        if (!bVar11) goto LAB_0002c97e;
        bVar11 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar11);
      *piVar8 = 1;
      DataMemoryBarrier(0x1b);
      bVar11 = true;
LAB_0002c97e:
      if (!bVar11) {
        FUN_000258e4();
      }
      FUN_0002a254(puVar2[1] + 0x54);
      DataMemoryBarrier(0x1b);
      piVar8 = (int *)(puVar2[1] + 0x58);
      do {
        ExclusiveAccess(piVar8);
        iVar6 = *piVar8;
        bVar11 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar11);
      *piVar8 = 0;
      if (iVar6 < 0) {
        FUN_00025a80();
      }
      *puVar2 = 0;
      puVar2[1] = 0;
    }
    iVar6 = DAT_00042400;
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x42400);
    bVar11 = (bool)hasExclusiveAccess(0x42400);
  } while (!bVar11);
  DAT_00042400 = 0;
  if (iVar6 < 0) {
    FUN_00025a80();
  }
  if (0 < iVar4) {
    bVar11 = false;
    uVar10 = 1;
    piVar8 = (int *)(iVar3 + 0x58);
    iVar3 = 0;
LAB_0002c9dc:
    do {
      ExclusiveAccess(piVar8);
      bVar1 = false;
      if (*piVar8 == 0) {
        bVar1 = (bool)hasExclusiveAccess(piVar8);
        if (!bVar1) goto LAB_0002c9dc;
        *piVar8 = 1;
        DataMemoryBarrier(0x1b);
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_000258e4(piVar8);
      }
      if (piVar8[1] == 1) {
        uVar5 = (*(code *)piVar8[-0xd])(piVar8[-0x14]);
        piVar8[1] = 0;
        uVar10 = uVar10 & uVar5;
        bVar11 = true;
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar8);
        iVar6 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = 0;
      if (iVar6 < 0) {
        FUN_00025a80(piVar8);
      }
      iVar6 = DAT_000423fc;
      iVar3 = iVar3 + 1;
      piVar8 = piVar8 + 0x28;
    } while (iVar3 < iVar4);
    if (uVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("device finalization failed");
    }
    if (bVar11) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(0x423fc);
        bVar11 = (bool)hasExclusiveAccess(0x423fc);
      } while (!bVar11);
      DAT_000423fc = 0;
      if (iVar6 < 0) {
        FUN_00025a80();
        return;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00019fd8("no device initialized");
}
