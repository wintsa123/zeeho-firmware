// 功能：实现 thunk_FUN_00014f84：处理相关业务逻辑；调用 FUN_00014540、FUN_000139cc、FUN_0000e878、FUN_0001f320、FUN_0001f448，使用字符串 "<jemalloc>: Error allocating TSD for quaranti…"，并访问全局量 PTR_00039ff4，根据条件分支处理。
// 名称：thunk_FUN_00014f84
// 地址：0xd78c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined ** thunk_FUN_00014f84(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined **ppuVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined **ppuVar8;
  uint *puVar9;
  undefined4 *puVar10;
  undefined4 *unaff_r9;
  undefined4 uVar11;
  undefined *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined1 auStack_48 [12];
  undefined **ppuStack_3c;
  undefined4 auStack_38 [3];
  undefined1 *puStack_2c;

  if (param_1 == (undefined4 *)0x0) {
    param_1 = (undefined4 *)0x1;
  }
  ppuVar8 = &PTR_00039ff4;
  if ((DAT_0003e3c9 == '\0') && (iVar6 = FUN_00014540(), iVar6 != 0)) {
LAB_000150bc:
    FUN_000139cc(0xc);
    return (undefined **)0x0;
  }
  if (DAT_0003e3ec == 0) goto LAB_00015022;
  puVar1 = (undefined1 *)FUN_0000e878(DAT_0003ef44);
  if (puVar1 == (undefined1 *)0x0) {
    puVar10 = auStack_38;
    unaff_r9 = (undefined4 *)&DAT_0003e480;
    puVar1 = (undefined1 *)FUN_0001f320(&DAT_0003e480,puVar10);
    if (puVar1 == (undefined1 *)0x0) {
      puVar1 = (undefined1 *)FUN_0001f448(8);
      puStack_2c = puVar1;
      if (puVar1 == (undefined1 *)0x0) {
        pcVar5 = "<jemalloc>: Error allocating TSD for quarantine\n";
        goto LAB_00015008;
      }
      *puVar1 = 0;
      *(undefined4 *)(puVar1 + 4) = 0;
      iVar6 = FUN_0000e88c(DAT_0003ef44,puVar1);
      if (iVar6 == 0) goto LAB_00015010;
      pcVar5 = "<jemalloc>: Error setting TSD for quarantine\n";
      goto LAB_00015008;
    }
  }
  do {
    if (*(int *)(puVar1 + 4) == 0) {
      FUN_0001b9f4(10);
    }
LAB_00015022:
    if (param_1 < (undefined4 *)0xe01) {
      unaff_r9 = (undefined4 *)((uint)((int)param_1 + -1) >> 3);
      puVar1 = *(undefined1 **)
                (ppuVar8[-0x36] + (uint)*(byte *)((int)unaff_r9 + (int)ppuVar8[-0x25]) * 4);
    }
    else if (*(undefined4 **)ppuVar8[-0x26] < param_1) {
      puVar1 = (undefined1 *)
               ((uint)((int)param_1 + *(uint *)ppuVar8[-0x38]) & ~*(uint *)ppuVar8[-0x38]);
    }
    else {
      puVar1 = (undefined1 *)((uint)((int)param_1 + 0xfff) & 0xfffff000);
    }
    if (*(undefined4 **)ppuVar8[-0x26] < param_1) {
      ppuVar4 = (undefined **)FUN_0002f0e0(0,param_1,0);
LAB_000152ee:
      if (ppuVar4 == (undefined **)0x0) goto LAB_000150bc;
LAB_000152f6:
      puVar10 = &DAT_0003ef58;
      puVar2 = (undefined1 *)FUN_0000e878(DAT_0003ef58);
      if (puVar2 != (undefined1 *)0x0) goto LAB_00015362;
      unaff_r9 = auStack_38;
      puVar2 = (undefined1 *)FUN_0001f320(&DAT_0003e3d8,unaff_r9);
      if (puVar2 != (undefined1 *)0x0) goto LAB_00015362;
      puVar2 = (undefined1 *)FUN_0001f448(0x18);
      ppuVar8 = ppuVar4;
      puStack_2c = puVar2;
      if (puVar2 == (undefined1 *)0x0) {
        pcVar5 = "<jemalloc>: Error allocating TSD for thread_allocated\n";
      }
      else {
        param_1 = (undefined4 *)(puVar2 + 8);
        *puVar2 = 0;
        *param_1 = 0;
        *(undefined4 *)(puVar2 + 0xc) = 0;
        *(undefined4 *)(puVar2 + 0x10) = 0;
        *(undefined4 *)(puVar2 + 0x14) = 0;
        iVar6 = FUN_0000e88c(DAT_0003ef58,puVar2);
        if (iVar6 == 0) {
          FUN_0001f37e(&DAT_0003e3d8,unaff_r9);
LAB_00015362:
          uVar3 = *(uint *)(puVar2 + 8);
          *(undefined1 **)(puVar2 + 8) = puVar1 + uVar3;
          *(uint *)(puVar2 + 0xc) = *(int *)(puVar2 + 0xc) + (uint)CARRY4(uVar3,(uint)puVar1);
          return ppuVar4;
        }
        pcVar5 = "<jemalloc>: Error setting TSD for thread_allocated\n";
      }
    }
    else {
      if ((undefined4 *)0xe00 < param_1) {
        if (*(undefined4 **)ppuVar8[-0x31] < param_1) {
LAB_000152d4:
          uVar11 = FUN_0001490c(0);
          ppuVar4 = (undefined **)FUN_000254c4(uVar11,param_1,0);
          goto LAB_000152ee;
        }
        puVar13 = (undefined4 *)ppuVar8[-0x35];
        ppuVar4 = (undefined **)FUN_0000e878(*puVar13);
        if (ppuVar4 == (undefined **)0x0) {
          puVar10 = (undefined4 *)ppuVar8[-0x34];
          ppuVar4 = (undefined **)FUN_0001f320(puVar10,auStack_48);
          if (ppuVar4 == (undefined **)0x0) {
            ppuVar8 = (undefined **)FUN_0001f448(8);
            ppuStack_3c = ppuVar8;
            if (ppuVar8 == (undefined **)0x0) goto LAB_00015116;
            *(undefined1 *)ppuVar8 = 0;
            ppuVar8[1] = (undefined *)0x0;
            iVar6 = FUN_0000e88c(*puVar13,ppuVar8);
            if (iVar6 != 0) goto LAB_00015130;
            FUN_0001f37e(puVar10,auStack_48);
            ppuVar4 = ppuVar8;
          }
          else {
          }
        }
        puVar12 = ppuVar4[1];
        if (puVar12 < (undefined *)0x4) {
          if (puVar12 == (undefined *)0x1) goto LAB_000152d4;
          puVar12 = (undefined *)FUN_0001ee40(puVar12,1);
        }
        if (puVar12 == (undefined *)0x0) goto LAB_000152d4;
        param_1 = (undefined4 *)((int)param_1 + 0xfff);
        uVar3 = (uint)param_1 & 0xfffff000;
        iVar6 = ((uint)param_1 >> 0xc) + 0x1e;
        if (*(int *)(puVar12 + iVar6 * 0x18 + 0x30) == 0) {
          *(undefined4 *)(puVar12 + iVar6 * 0x18 + 0x28) = 0xffffffff;
LAB_0001527a:
          ppuVar4 = (undefined **)FUN_000254c4(*(undefined4 *)(puVar12 + 0x10),uVar3,0);
          if (ppuVar4 == (undefined **)0x0) goto LAB_000150bc;
        }
        else {
          iVar7 = *(int *)(puVar12 + iVar6 * 0x18 + 0x30) + -1;
          param_1 = *(undefined4 **)(puVar12 + iVar6 * 0x18 + 0x28);
          *(int *)(puVar12 + iVar6 * 0x18 + 0x30) = iVar7;
          if (iVar7 < (int)param_1) {
            *(int *)(puVar12 + iVar6 * 0x18 + 0x28) = iVar7;
          }
          ppuVar4 = *(undefined ***)(*(int *)(puVar12 + iVar6 * 0x18 + 0x34) + iVar7 * 4);
          if (ppuVar4 == (undefined **)0x0) goto LAB_0001527a;
          if (DAT_0003e3d4 == '\0') {
            param_1 = (undefined4 *)(uint)DAT_0003e3f0;
            if (param_1 != (undefined4 *)0x0) {
              FUN_00008f78(ppuVar4);
            }
          }
          else {
            FUN_00008f78(ppuVar4,0xa5);
          }
          uVar3 = *(uint *)(puVar12 + iVar6 * 0x18 + 0x20);
          *(uint *)(puVar12 + iVar6 * 0x18 + 0x20) = uVar3 + 1;
          *(uint *)(puVar12 + iVar6 * 0x18 + 0x24) =
               *(int *)(puVar12 + iVar6 * 0x18 + 0x24) + (uint)(0xfffffffe < uVar3);
        }
        iVar6 = *(int *)(puVar12 + 0x14);
        *(int *)(puVar12 + 0x14) = iVar6 + 1;
        if (iVar6 + 1 == 0x109) {
          FUN_0001e888(puVar12);
        }
        goto LAB_000152f6;
      }
      puVar13 = (undefined4 *)ppuVar8[-0x35];
      puVar2 = (undefined1 *)FUN_0000e878(*puVar13);
      if (puVar2 != (undefined1 *)0x0) {
LAB_0001506c:
        uVar3 = *(uint *)(puVar2 + 4);
        if (uVar3 < 4) {
          if (uVar3 != 1) {
            uVar3 = FUN_0001ee40(uVar3,1);
            goto LAB_00015072;
          }
        }
        else {
LAB_00015072:
          if (uVar3 != 0) {
            uVar14 = (uint)(byte)ppuVar8[-0x25][(uint)((int)param_1 + -1) >> 3];
            iVar6 = uVar14 * 0x18 + uVar3;
            puVar9 = (uint *)(iVar6 + 0x20);
            uVar11 = *(undefined4 *)(ppuVar8[-0x36] + uVar14 * 4);
            if (*(int *)(iVar6 + 0x30) == 0) {
              *(undefined4 *)(iVar6 + 0x28) = 0xffffffff;
LAB_000150ac:
              ppuVar4 = (undefined **)FUN_0001e574(uVar3,puVar9,uVar14);
              if (ppuVar4 == (undefined **)0x0) goto LAB_000150bc;
            }
            else {
              iVar7 = *(int *)(iVar6 + 0x30) + -1;
              *(int *)(iVar6 + 0x30) = iVar7;
              if (iVar7 < *(int *)(iVar6 + 0x28)) {
                *(int *)(iVar6 + 0x28) = iVar7;
              }
              ppuVar4 = *(undefined ***)(*(int *)(iVar6 + 0x34) + iVar7 * 4);
              if (ppuVar4 == (undefined **)0x0) goto LAB_000150ac;
            }
            if (DAT_0003e3d4 == '\0') {
              if (DAT_0003e3f0 != 0) {
                FUN_00008f78(ppuVar4,0,uVar11);
              }
            }
            else {
              FUN_0002533c(ppuVar4,ppuVar8[-0x33] + uVar14 * 0x40,0);
            }
            uVar14 = *puVar9;
            *puVar9 = uVar14 + 1;
            *(uint *)(iVar6 + 0x24) = *(int *)(iVar6 + 0x24) + (uint)(0xfffffffe < uVar14);
            param_1 = *(undefined4 **)(uVar3 + 0x14);
            *(undefined1 **)(uVar3 + 0x14) = (undefined1 *)((int)param_1 + 1);
            if ((undefined1 *)((int)param_1 + 1) == (undefined1 *)0x109) {
              FUN_0001e888(uVar3);
            }
            goto LAB_000152f6;
          }
        }
        uVar11 = FUN_0001490c(0);
        ppuVar4 = (undefined **)FUN_000253b4(uVar11,param_1,0);
        goto LAB_000152ee;
      }
      puVar12 = ppuVar8[-0x34];
      unaff_r9 = auStack_38;
      puVar2 = (undefined1 *)FUN_0001f320(puVar12,unaff_r9);
      if (puVar2 != (undefined1 *)0x0) goto LAB_0001506c;
      puVar2 = (undefined1 *)FUN_0001f448(8);
      puVar10 = (undefined4 *)0x0;
      puStack_2c = puVar2;
      if (puVar2 == (undefined1 *)0x0) {
LAB_00015116:
        pcVar5 = "<jemalloc>: Error allocating TSD for tcache\n";
      }
      else {
        *puVar2 = 0;
        *(undefined4 *)(puVar2 + 4) = 0;
        iVar6 = FUN_0000e88c(*puVar13,puVar2);
        puVar10 = (undefined4 *)0x0;
        if (iVar6 == 0) {
          FUN_0001f37e(puVar12,unaff_r9);
          goto LAB_0001506c;
        }
LAB_00015130:
        pcVar5 = "<jemalloc>: Error setting TSD for tcache\n";
      }
    }
LAB_00015008:
    FUN_0001f598(pcVar5);
    FUN_0000d860();
LAB_00015010:
    FUN_0001f37e(unaff_r9,puVar10);
  } while( true );
}
