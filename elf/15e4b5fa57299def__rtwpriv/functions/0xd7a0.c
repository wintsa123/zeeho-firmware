// 功能：实现 thunk_FUN_00015854：处理相关业务逻辑；调用 FUN_00013b7c、FUN_0000e878、FUN_0001f320、FUN_0001f448、FUN_0000e88c，使用字符串 "<jemalloc>: Error allocating TSD for quaranti…"，并访问全局量 PTR_00039ff4，根据条件分支处理。
// 名称：thunk_FUN_00015854
// 地址：0xd7a0
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint thunk_FUN_00015854(undefined **param_1,uint param_2)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  uint *puVar6;
  undefined *puVar7;
  uint uVar8;
  uint uVar9;
  undefined **ppuVar10;
  uint *puVar11;
  undefined **ppuVar12;
  undefined **ppuVar13;
  undefined *apuStack_48 [3];
  undefined **ppuStack_3c;
  undefined *apuStack_38 [3];
  undefined **ppuStack_2c;

  ppuVar10 = &PTR_00039ff4;
  if (param_2 == 0) {
    if (param_1 != (undefined **)0x0) {
      FUN_00013b7c();
      return 0;
    }
    param_2 = 1;
  }
  else if (param_1 != (undefined **)0x0) {
    if (DAT_0003e3ec == 0) goto LAB_000158f8;
    ppuVar1 = (undefined **)FUN_0000e878(DAT_0003ef44);
    if (ppuVar1 != (undefined **)0x0) goto LAB_000158ee;
    ppuVar12 = apuStack_48;
    ppuVar13 = (undefined **)&DAT_0003e480;
    ppuVar1 = (undefined **)FUN_0001f320(&DAT_0003e480,ppuVar12);
    if (ppuVar1 != (undefined **)0x0) goto LAB_000158ee;
    ppuVar1 = (undefined **)FUN_0001f448(8);
    ppuStack_3c = ppuVar1;
    if (ppuVar1 == (undefined **)0x0) goto LAB_000158c0;
    *(undefined1 *)ppuVar1 = 0;
    ppuVar1[1] = (undefined *)0x0;
    iVar5 = FUN_0000e88c(DAT_0003ef44,ppuVar1);
    if (iVar5 == 0) goto LAB_000158e6;
    goto LAB_000158d8;
  }
  if ((DAT_0003e3c9 == '\0') && (iVar5 = FUN_00014540(), iVar5 != 0)) goto LAB_00015b04;
  if (DAT_0003e3ec != 0) {
    ppuVar13 = (undefined **)&DAT_0003ef44;
    ppuVar1 = (undefined **)FUN_0000e878(DAT_0003ef44);
    if (ppuVar1 == (undefined **)0x0) {
      param_1 = apuStack_38;
      ppuVar12 = (undefined **)&DAT_0003e480;
      ppuVar1 = (undefined **)FUN_0001f320(&DAT_0003e480,param_1);
      if (ppuVar1 == (undefined **)0x0) {
        ppuVar1 = (undefined **)FUN_0001f448(8);
        ppuStack_2c = ppuVar1;
        if (ppuVar1 == (undefined **)0x0) {
LAB_000158c0:
          pcVar4 = "<jemalloc>: Error allocating TSD for quarantine\n";
          goto LAB_000158de;
        }
        *(undefined1 *)ppuVar1 = 0;
        ppuVar1[1] = (undefined *)0x0;
        iVar5 = FUN_0000e88c(DAT_0003ef44,ppuVar1);
        if (iVar5 != 0) {
LAB_000158d8:
          pcVar4 = "<jemalloc>: Error setting TSD for quarantine\n";
          goto LAB_000158de;
        }
        FUN_0001f37e(&DAT_0003e480,param_1);
      }
    }
    if (ppuVar1[1] == (undefined *)0x0) {
      FUN_0001b9f4(10);
    }
  }
  if (param_2 < 0xe01) {
    ppuVar1 = *(undefined ***)(&DAT_00035180 + (uint)(byte)(&DAT_00035200)[param_2 - 1 >> 3] * 4);
  }
  else if (DAT_0003ef00 < param_2) {
    ppuVar1 = (undefined **)(param_2 + DAT_0003ef20 & ~DAT_0003ef20);
  }
  else {
    ppuVar1 = (undefined **)(param_2 + 0xfff & 0xfffff000);
  }
  if (DAT_0003ef00 < param_2) {
    param_2 = FUN_0002f0e0(0,param_2,0);
  }
  else {
    if (0xe00 < param_2) {
      if (DAT_0003ef50 < param_2) {
LAB_00015d44:
        uVar3 = FUN_0001490c(0);
        param_2 = FUN_000254c4(uVar3,param_2,0);
        goto LAB_00015afa;
      }
      ppuVar13 = (undefined **)&DAT_0003ef54;
      ppuVar2 = (undefined **)FUN_0000e878(DAT_0003ef54);
      if (ppuVar2 == (undefined **)0x0) {
        ppuVar12 = (undefined **)0xffffff30;
        param_1 = apuStack_48;
        ppuVar10 = (undefined **)FUN_0001f320(&DAT_0003e498,param_1);
        if (ppuVar10 == (undefined **)0x0) {
          ppuVar2 = (undefined **)FUN_0001f448(8);
          ppuStack_3c = ppuVar2;
          if (ppuVar2 == (undefined **)0x0) goto LAB_00015b5a;
          *(undefined1 *)ppuVar2 = 0;
          ppuVar2[1] = (undefined *)0x0;
          iVar5 = FUN_0000e88c(DAT_0003ef54,ppuVar2);
          if (iVar5 != 0) goto LAB_00015b74;
          FUN_0001f37e(&DAT_0003e498,param_1);
        }
        else {
          ppuVar2 = ppuVar10;
        }
      }
      ppuVar12 = (undefined **)ppuVar2[1];
      if (ppuVar12 < (undefined **)0x4) {
        if (ppuVar12 == (undefined **)0x1) goto LAB_00015d44;
        ppuVar12 = (undefined **)FUN_0001ee40(ppuVar12,1);
      }
      ppuVar10 = ppuVar12;
      if (ppuVar12 == (undefined **)0x0) goto LAB_00015d44;
      uVar9 = param_2 + 0xfff;
      iVar5 = (uVar9 >> 0xc) + 0x1e;
      if (ppuVar12[iVar5 * 6 + 0xc] == (undefined *)0x0) {
        ppuVar12[iVar5 * 6 + 10] = (undefined *)0xffffffff;
LAB_00015cf0:
        param_2 = FUN_000254c4(ppuVar12[4],uVar9 & 0xfffff000,0);
        if (param_2 == 0) goto LAB_00015b04;
      }
      else {
        puVar7 = ppuVar12[iVar5 * 6 + 0xc] + -1;
        ppuVar12[iVar5 * 6 + 0xc] = puVar7;
        if ((int)puVar7 < (int)ppuVar12[iVar5 * 6 + 10]) {
          ppuVar12[iVar5 * 6 + 10] = puVar7;
        }
        param_2 = *(uint *)(ppuVar12[iVar5 * 6 + 0xd] + (int)puVar7 * 4);
        if (param_2 == 0) goto LAB_00015cf0;
        if (DAT_0003e3d4 == '\0') {
          if (DAT_0003e3f0 != '\0') {
            FUN_00008f78(param_2);
          }
        }
        else {
          FUN_00008f78(param_2,0xa5);
        }
        puVar7 = ppuVar12[iVar5 * 6 + 8];
        ppuVar12[iVar5 * 6 + 8] = puVar7 + 1;
        ppuVar12[iVar5 * 6 + 9] = ppuVar12[iVar5 * 6 + 9] + ((undefined *)0xfffffffe < puVar7);
      }
      puVar7 = ppuVar12[5];
      ppuVar12[5] = puVar7 + 1;
      if (puVar7 + 1 != (undefined *)0x109) goto LAB_00015d60;
LAB_00015d3e:
      FUN_0001e888(ppuVar12);
LAB_00015d60:
      uVar9 = 0;
      goto LAB_00015d62;
    }
    ppuVar2 = (undefined **)FUN_0000e878(DAT_0003ef54);
    if (ppuVar2 == (undefined **)0x0) {
      ppuVar13 = (undefined **)&DAT_0003e498;
      ppuVar12 = apuStack_38;
      ppuVar2 = (undefined **)FUN_0001f320(&DAT_0003e498,ppuVar12);
      if (ppuVar2 == (undefined **)0x0) {
        ppuVar2 = (undefined **)FUN_0001f448(8);
        param_1 = (undefined **)0x0;
        ppuStack_2c = ppuVar2;
        if (ppuVar2 == (undefined **)0x0) {
LAB_00015b5a:
          pcVar4 = "<jemalloc>: Error allocating TSD for tcache\n";
          goto LAB_000158de;
        }
        *(undefined1 *)ppuVar2 = 0;
        ppuVar2[1] = (undefined *)0x0;
        iVar5 = FUN_0000e88c(DAT_0003ef54,ppuVar2);
        param_1 = (undefined **)0x0;
        if (iVar5 != 0) {
LAB_00015b74:
          pcVar4 = "<jemalloc>: Error setting TSD for tcache\n";
          goto LAB_000158de;
        }
        FUN_0001f37e(&DAT_0003e498,ppuVar12);
      }
    }
    ppuVar12 = (undefined **)ppuVar2[1];
    if (ppuVar12 < (undefined **)0x4) {
      if (ppuVar12 != (undefined **)0x1) {
        ppuVar12 = (undefined **)FUN_0001ee40(ppuVar12,1);
        goto LAB_00015ae6;
      }
    }
    else {
LAB_00015ae6:
      if (ppuVar12 != (undefined **)0x0) {
        uVar9 = (uint)(byte)(&DAT_00035200)[param_2 - 1 >> 3];
        ppuVar10 = ppuVar12 + uVar9 * 6 + 8;
        uVar3 = *(undefined4 *)(&DAT_00035180 + uVar9 * 4);
        if (ppuVar12[uVar9 * 6 + 0xc] == (undefined *)0x0) {
          ppuVar12[uVar9 * 6 + 10] = (undefined *)0xffffffff;
LAB_00015bd6:
          param_2 = FUN_0001e574(ppuVar12,ppuVar10,uVar9);
          if (param_2 == 0) goto LAB_00015b04;
        }
        else {
          puVar7 = ppuVar12[uVar9 * 6 + 0xc] + -1;
          ppuVar12[uVar9 * 6 + 0xc] = puVar7;
          if ((int)puVar7 < (int)ppuVar12[uVar9 * 6 + 10]) {
            ppuVar12[uVar9 * 6 + 10] = puVar7;
          }
          param_2 = *(uint *)(ppuVar12[uVar9 * 6 + 0xd] + (int)puVar7 * 4);
          if (param_2 == 0) goto LAB_00015bd6;
        }
        if (DAT_0003e3d4 == '\0') {
          if (DAT_0003e3f0 != '\0') {
            FUN_00008f78(param_2,0,uVar3);
          }
        }
        else {
          FUN_0002533c(param_2,&DAT_0003e628 + uVar9 * 0x10,0);
        }
        puVar7 = *ppuVar10;
        *ppuVar10 = puVar7 + 1;
        ppuVar12[uVar9 * 6 + 9] = ppuVar12[uVar9 * 6 + 9] + ((undefined *)0xfffffffe < puVar7);
        puVar7 = ppuVar12[5];
        ppuVar12[5] = puVar7 + 1;
        ppuVar10 = (undefined **)0x109;
        if (puVar7 + 1 != (undefined *)0x109) goto LAB_00015d60;
        goto LAB_00015d3e;
      }
    }
    uVar3 = FUN_0001490c(0);
    param_2 = FUN_000253b4(uVar3,param_2,0);
  }
LAB_00015afa:
  uVar9 = 0;
  while (param_2 != 0) {
LAB_00015d62:
    ppuVar12 = (undefined **)&DAT_0003ef58;
    param_1 = (undefined **)FUN_0000e878(DAT_0003ef58);
    if (param_1 != (undefined **)0x0) {
LAB_00015dd2:
      puVar7 = param_1[2];
      param_1[2] = puVar7 + (int)ppuVar1;
      param_1[3] = param_1[3] + CARRY4((uint)puVar7,(uint)ppuVar1);
      puVar7 = param_1[4];
      param_1[4] = puVar7 + uVar9;
      param_1[5] = param_1[5] + CARRY4((uint)puVar7,uVar9);
      return param_2;
    }
    ppuVar13 = apuStack_38;
    param_1 = (undefined **)FUN_0001f320(&DAT_0003e3d8,ppuVar13);
    if (param_1 != (undefined **)0x0) goto LAB_00015dd2;
    param_1 = (undefined **)FUN_0001f448(0x18);
    ppuStack_2c = param_1;
    if (param_1 == (undefined **)0x0) {
      pcVar4 = "<jemalloc>: Error allocating TSD for thread_allocated\n";
    }
    else {
      ppuVar10 = param_1 + 2;
      *(undefined1 *)param_1 = 0;
      *ppuVar10 = (undefined *)0x0;
      param_1[3] = (undefined *)0x0;
      param_1[4] = (undefined *)0x0;
      param_1[5] = (undefined *)0x0;
      iVar5 = FUN_0000e88c(DAT_0003ef58,param_1);
      if (iVar5 == 0) {
        FUN_0001f37e(&DAT_0003e3d8,ppuVar13);
        goto LAB_00015dd2;
      }
      pcVar4 = "<jemalloc>: Error setting TSD for thread_allocated\n";
    }
LAB_000158de:
    FUN_0001f598(pcVar4);
    FUN_0000d860();
LAB_000158e6:
    FUN_0001f37e(ppuVar13,ppuVar12);
LAB_000158ee:
    if (ppuVar1[1] == (undefined *)0x0) {
      FUN_0001b9f4(10);
    }
LAB_000158f8:
    puVar6 = (uint *)ppuVar10[-0x38];
    ppuVar1 = (undefined **)((uint)param_1 & ~*puVar6);
    if (ppuVar1 == param_1) {
      uVar9 = FUN_0002f4d4(param_1);
    }
    else {
      uVar9 = ((uint)ppuVar1[(((uint)((int)param_1 - (int)ppuVar1) >> 0xc) - *(int *)ppuVar10[-0x37]
                             ) * 3 + 8] & 0xfff) >> 4;
      if (uVar9 == 0xff) {
        uVar9 = (uint)ppuVar1[(((uint)((int)param_1 - (int)ppuVar1) >> 0xc) -
                              *(int *)ppuVar10[-0x37]) * 3 + 8] & 0xfffff000;
      }
      else {
        uVar9 = *(uint *)(ppuVar10[-0x36] + uVar9 * 4);
      }
    }
    puVar11 = (uint *)ppuVar10[-0x26];
    if (param_2 < 0xe01) {
      ppuVar1 = *(undefined ***)
                 (ppuVar10[-0x36] + (uint)(byte)ppuVar10[-0x25][param_2 - 1 >> 3] * 4);
    }
    else if (*puVar11 < param_2) {
      ppuVar1 = (undefined **)(param_2 + *puVar6 & ~*puVar6);
    }
    else {
      ppuVar1 = (undefined **)(param_2 + 0xfff & 0xfffff000);
    }
    ppuVar12 = (undefined **)((uint)param_1 & ~*puVar6);
    if (ppuVar12 == param_1) {
      puVar7 = (undefined *)FUN_0002f4d4(param_1);
    }
    else {
      uVar8 = ((uint)ppuVar12[(((uint)((int)param_1 - (int)ppuVar12) >> 0xc) -
                              *(int *)ppuVar10[-0x37]) * 3 + 8] & 0xfff) >> 4;
      if (uVar8 == 0xff) {
        puVar7 = (undefined *)
                 ((uint)ppuVar12[(((uint)((int)param_1 - (int)ppuVar12) >> 0xc) -
                                 *(int *)ppuVar10[-0x37]) * 3 + 8] & 0xfffff000);
      }
      else {
        ppuVar10 = (undefined **)ppuVar10[-0x36];
        puVar7 = ppuVar10[uVar8];
      }
    }
    if (*puVar11 < param_2) {
      param_2 = FUN_0002f1c0(0,param_1,puVar7,param_2,0,0,0,1);
    }
    else {
      param_2 = FUN_00025ed0(0,param_1,puVar7,param_2);
    }
  }
LAB_00015b04:
  FUN_000139cc(0xc);
  return 0;
}
