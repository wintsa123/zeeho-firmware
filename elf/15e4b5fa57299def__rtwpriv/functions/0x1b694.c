// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001b374、FUN_0002f14c、FUN_0000e878、FUN_0001f320、FUN_0001f448，使用字符串 "<jemalloc>: Error allocating TSD for tcache "，并访问全局量 DAT_0003ef20，根据条件分支处理。
// 名称：FUN_0001b694
// 地址：0x1b694
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0001b694(undefined4 *param_1)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined *unaff_r8;
  undefined *puVar9;
  uint uVar10;
  int *unaff_r10;
  int iVar11;
  int aiStack_48 [3];
  int *local_3c;
  undefined1 auStack_38 [12];
  int *local_2c;

  piVar6 = (int *)*param_1;
  if (piVar6 != (int *)0x1) {
    if (piVar6 == (int *)0x2) {
      return;
    }
    if (piVar6 == (int *)0x0) {
      return;
    }
    while ((*piVar6 != 0 && (piVar6[1] != 0))) {
      FUN_0001b374(piVar6);
    }
    piVar7 = (int *)((uint)piVar6 & ~DAT_0003ef20);
    if (piVar7 == piVar6) {
      FUN_0002f14c(piVar6);
LAB_0001b92e:
      piVar6 = (int *)FUN_0000e878(DAT_0003ef44);
      if (piVar6 == (int *)0x0) {
        piVar6 = (int *)FUN_0001f320(&DAT_0003e480,auStack_38);
        if (piVar6 == (int *)0x0) {
          piVar6 = (int *)FUN_0001f448(8);
          local_2c = piVar6;
          if (piVar6 == (int *)0x0) goto LAB_0001b6dc;
          *(undefined1 *)piVar6 = 0;
          piVar6[1] = 0;
          iVar2 = FUN_0000e88c(DAT_0003ef44,piVar6);
          if (iVar2 != 0) goto LAB_0001b6f2;
          FUN_0001f37e(&DAT_0003e480,auStack_38);
        }
      }
      piVar6[1] = 2;
      goto LAB_0001b994;
    }
    unaff_r10 = (int *)0xc;
    uVar10 = (uint)((int)piVar6 - (int)piVar7) >> 0xc;
    puVar9 = (undefined *)piVar7[(uVar10 - DAT_0003ef2c) * 3 + 8];
    if (((uint)puVar9 & 2) != 0) {
      unaff_r8 = (undefined *)((uint)puVar9 & 0xfffff000);
      if (DAT_0003ef50 < unaff_r8) {
LAB_0001b91c:
        FUN_00025ad0(*piVar7,piVar7,piVar6);
        goto LAB_0001b92e;
      }
      piVar3 = (int *)FUN_0000e878(DAT_0003ef54);
      if (piVar3 == (int *)0x0) {
        unaff_r10 = &DAT_0003e498;
        piVar3 = (int *)FUN_0001f320(&DAT_0003e498,auStack_38);
        if (piVar3 == (int *)0x0) {
          piVar3 = (int *)FUN_0001f448(8);
          local_2c = piVar3;
          if (piVar3 == (int *)0x0) goto LAB_0001b79e;
          *(undefined1 *)piVar3 = 0;
          piVar3[1] = 0;
          iVar2 = FUN_0000e88c(DAT_0003ef54,piVar3);
          if (iVar2 != 0) goto LAB_0001b7b8;
          FUN_0001f37e(&DAT_0003e498,auStack_38);
        }
      }
      uVar4 = piVar3[1];
      if (uVar4 < 4) {
        if (uVar4 == 1) goto LAB_0001b91c;
        uVar4 = FUN_0001ee40(uVar4,0);
      }
      if (uVar4 == 0) goto LAB_0001b91c;
      iVar2 = ((uint)puVar9 >> 0xc) + 0x1e;
      if (DAT_0003e3d4 != '\0') {
        FUN_00008f78(piVar6,0x5a,unaff_r8);
      }
      iVar11 = iVar2 * 0x18 + uVar4;
      iVar8 = iVar11 + 0x20;
      uVar10 = *(uint *)(iVar11 + 0x30);
      if (uVar10 == *(uint *)(DAT_0003ef48 + iVar2 * 4)) {
        FUN_0001e740(iVar8,iVar2,uVar10 >> 1,uVar4);
      }
LAB_0001b8f8:
      unaff_r10 = (int *)0x109;
      *(int **)(*(int *)(iVar8 + 0x14) + *(int *)(iVar8 + 0x10) * 4) = piVar6;
      *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + 1;
      iVar2 = *(int *)(uVar4 + 0x14) + 1;
      *(int *)(uVar4 + 0x14) = iVar2;
      unaff_r8 = (undefined *)0xffffff38;
      if (iVar2 == 0x109) {
        FUN_0001e888(uVar4);
      }
      goto LAB_0001b92e;
    }
    piVar3 = (int *)FUN_0000e878(DAT_0003ef54);
    unaff_r8 = puVar9;
    if (piVar3 != (int *)0x0) {
LAB_0001b7c8:
      uVar4 = piVar3[1];
      if (uVar4 < 4) {
        if (uVar4 != 1) {
          uVar4 = FUN_0001ee40(uVar4,0);
          goto LAB_0001b7d8;
        }
      }
      else {
LAB_0001b7d8:
        if (uVar4 != 0) {
          uVar10 = ((uint)puVar9 & 0xfff) >> 4;
          if (DAT_0003e3d4 != '\0') {
            FUN_0002535c(piVar6,&DAT_0003e628 + uVar10 * 0x10);
          }
          iVar2 = uVar10 * 0x18 + uVar4;
          iVar8 = iVar2 + 0x20;
          uVar5 = *(uint *)(iVar2 + 0x30);
          if (uVar5 == *(uint *)(DAT_0003ef48 + uVar10 * 4)) {
            FUN_0001e5a8(iVar8,uVar10,uVar5 >> 1,uVar4);
          }
          goto LAB_0001b8f8;
        }
      }
      FUN_00025a10(*piVar7,piVar7,piVar6,uVar10);
      goto LAB_0001b92e;
    }
    unaff_r10 = (int *)FUN_0001f320(&DAT_0003e498,aiStack_48);
    if (unaff_r10 != (int *)0x0) {
      piVar3 = unaff_r10;
      goto LAB_0001b7c8;
    }
    piVar3 = (int *)FUN_0001f448(8);
    local_3c = piVar3;
    if (piVar3 == (int *)0x0) {
LAB_0001b79e:
      pcVar1 = "<jemalloc>: Error allocating TSD for tcache\n";
    }
    else {
      *(undefined1 *)piVar3 = 0;
      piVar3[1] = 0;
      iVar2 = FUN_0000e88c(DAT_0003ef54,piVar3);
      if (iVar2 == 0) {
        FUN_0001f37e(&DAT_0003e498,aiStack_48);
        goto LAB_0001b7c8;
      }
LAB_0001b7b8:
      pcVar1 = "<jemalloc>: Error setting TSD for tcache\n";
    }
    goto LAB_0001b6f6;
  }
  piVar6 = (int *)FUN_0000e878(DAT_0003ef44);
  if (piVar6 == (int *)0x0) {
    unaff_r10 = aiStack_48;
    unaff_r8 = &DAT_0003e480;
    piVar6 = (int *)FUN_0001f320(&DAT_0003e480,unaff_r10);
    if (piVar6 == (int *)0x0) {
      piVar6 = (int *)FUN_0001f448(8);
      local_3c = piVar6;
      if (piVar6 == (int *)0x0) {
LAB_0001b6dc:
        pcVar1 = "<jemalloc>: Error allocating TSD for quarantine\n";
LAB_0001b6f6:
        FUN_0001f598(pcVar1);
        FUN_0000d860();
      }
      else {
        *(undefined1 *)piVar6 = 0;
        piVar6[1] = 0;
        iVar2 = FUN_0000e88c(DAT_0003ef44,piVar6);
        if (iVar2 != 0) {
LAB_0001b6f2:
          pcVar1 = "<jemalloc>: Error setting TSD for quarantine\n";
          goto LAB_0001b6f6;
        }
      }
      FUN_0001f37e(unaff_r8,unaff_r10);
    }
  }
  piVar6[1] = 2;
LAB_0001b994:
  *(undefined1 *)piVar6 = 1;
  return;
}
