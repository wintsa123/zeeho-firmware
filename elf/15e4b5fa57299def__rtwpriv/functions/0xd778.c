// 功能：实现 thunk_FUN_00015410：处理相关业务逻辑；调用 FUN_00014540、FUN_000139cc、FUN_0000e878、FUN_0001f320、FUN_0001f448，使用字符串 "<jemalloc>: Error allocating TSD for quaranti…"，并访问全局量 PTR_00039ff4，根据条件分支处理。
// 名称：thunk_FUN_00015410
// 地址：0xd778
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined1 * thunk_FUN_00015410(uint param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined *puVar2;
  undefined **ppuVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  undefined **ppuVar7;
  uint *puVar8;
  int iVar9;
  undefined1 *unaff_r9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined1 auStack_48 [12];
  undefined **ppuStack_3c;
  undefined1 auStack_38 [12];
  undefined1 *puStack_2c;

  ppuVar7 = &PTR_00039ff4;
  if ((DAT_0003e3c9 == '\0') && (iVar9 = FUN_00014540(), iVar9 != 0)) {
LAB_000154b8:
    FUN_000139cc(0xc);
    return (undefined1 *)0x0;
  }
  if (DAT_0003e3ec == 0) goto LAB_000154ae;
  puVar1 = (undefined1 *)FUN_0000e878(DAT_0003ef44);
  if (puVar1 == (undefined1 *)0x0) {
    unaff_r9 = auStack_38;
    puVar11 = (undefined4 *)&DAT_0003e480;
    puVar1 = (undefined1 *)FUN_0001f320(&DAT_0003e480,unaff_r9);
    if (puVar1 == (undefined1 *)0x0) {
      puVar1 = (undefined1 *)FUN_0001f448(8);
      puStack_2c = puVar1;
      if (puVar1 == (undefined1 *)0x0) {
        pcVar4 = "<jemalloc>: Error allocating TSD for quarantine\n";
        goto LAB_00015494;
      }
      *puVar1 = 0;
      *(undefined4 *)(puVar1 + 4) = 0;
      iVar9 = FUN_0000e88c(DAT_0003ef44,puVar1);
      if (iVar9 == 0) goto LAB_0001549c;
      pcVar4 = "<jemalloc>: Error setting TSD for quarantine\n";
      goto LAB_00015494;
    }
  }
  do {
    if (*(int *)(puVar1 + 4) == 0) {
      FUN_0001b9f4(10);
    }
LAB_000154ae:
    puVar1 = (undefined1 *)(param_1 * (int)param_2);
    if (puVar1 == (undefined1 *)0x0) {
      if ((param_1 != 0) && (param_2 != (undefined1 *)0x0)) goto LAB_000154b8;
      puVar1 = (undefined1 *)0x1;
LAB_000154e2:
      param_1 = *(uint *)(ppuVar7[-0x36] + (uint)(byte)ppuVar7[-0x25][(uint)(puVar1 + -1) >> 3] * 4)
      ;
    }
    else {
      if ((((param_1 | (uint)param_2) & 0xffff0000) != 0) &&
         (uVar14 = FUN_0002f95c(puVar1,param_2), uVar14 != param_1)) goto LAB_000154b8;
      if (puVar1 < (undefined1 *)0xe01) goto LAB_000154e2;
      if (*(undefined1 **)ppuVar7[-0x26] < puVar1) {
        param_1 = (uint)(puVar1 + *(uint *)ppuVar7[-0x38]) & ~*(uint *)ppuVar7[-0x38];
      }
      else {
        param_1 = (uint)(puVar1 + 0xfff) & 0xfffff000;
      }
    }
    if (*(undefined1 **)ppuVar7[-0x26] < puVar1) {
      puVar1 = (undefined1 *)FUN_0002f0e0(0,puVar1,1);
LAB_00015766:
      if (puVar1 == (undefined1 *)0x0) goto LAB_000154b8;
LAB_0001576e:
      param_2 = (undefined1 *)FUN_0000e878(DAT_0003ef58);
      if (param_2 != (undefined1 *)0x0) goto LAB_000157da;
      unaff_r9 = auStack_38;
      puVar11 = (undefined4 *)&DAT_0003e3d8;
      param_2 = (undefined1 *)FUN_0001f320(&DAT_0003e3d8,unaff_r9);
      if (param_2 != (undefined1 *)0x0) goto LAB_000157da;
      param_2 = (undefined1 *)FUN_0001f448(0x18);
      if (param_2 == (undefined1 *)0x0) {
        pcVar4 = "<jemalloc>: Error allocating TSD for thread_allocated\n";
        puStack_2c = param_2;
      }
      else {
        ppuVar7 = (undefined **)(param_2 + 8);
        *param_2 = 0;
        *ppuVar7 = (undefined *)0x0;
        *(undefined4 *)(param_2 + 0xc) = 0;
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(undefined4 *)(param_2 + 0x14) = 0;
        puStack_2c = param_2;
        iVar9 = FUN_0000e88c(DAT_0003ef58,param_2);
        if (iVar9 == 0) {
          FUN_0001f37e(&DAT_0003e3d8,unaff_r9);
LAB_000157da:
          uVar14 = *(uint *)(param_2 + 8);
          *(uint *)(param_2 + 8) = uVar14 + param_1;
          *(uint *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + (uint)CARRY4(uVar14,param_1);
          return puVar1;
        }
        pcVar4 = "<jemalloc>: Error setting TSD for thread_allocated\n";
      }
    }
    else {
      if ((undefined1 *)0xe00 < puVar1) {
        ppuVar3 = ppuVar7;
        if (*(undefined1 **)ppuVar7[-0x31] < puVar1) {
LAB_0001574c:
          uVar12 = FUN_0001490c(0);
          puVar1 = (undefined1 *)FUN_000254c4(uVar12,puVar1,1);
          ppuVar7 = ppuVar3;
          goto LAB_00015766;
        }
        puVar11 = (undefined4 *)ppuVar7[-0x35];
        ppuVar3 = (undefined **)FUN_0000e878(*puVar11);
        if (ppuVar3 == (undefined **)0x0) {
          puVar2 = ppuVar7[-0x34];
          ppuVar3 = (undefined **)FUN_0001f320(puVar2,auStack_48);
          if (ppuVar3 == (undefined **)0x0) {
            ppuVar7 = (undefined **)FUN_0001f448(8);
            param_2 = (undefined1 *)0x0;
            ppuStack_3c = ppuVar7;
            if (ppuVar7 == (undefined **)0x0) goto LAB_00015568;
            *(undefined1 *)ppuVar7 = 0;
            ppuVar7[1] = (undefined *)0x0;
            iVar9 = FUN_0000e88c(*puVar11,ppuVar7);
            param_2 = (undefined1 *)0x0;
            if (iVar9 != 0) goto LAB_00015582;
            FUN_0001f37e(puVar2,auStack_48);
            ppuVar3 = ppuVar7;
          }
          else {
          }
        }
        puVar2 = ppuVar3[1];
        if (puVar2 < (undefined *)0x4) {
          if (puVar2 == (undefined *)0x1) goto LAB_0001574c;
          puVar2 = (undefined *)FUN_0001ee40(puVar2,1);
        }
        if (puVar2 == (undefined *)0x0) goto LAB_0001574c;
        puVar10 = puVar1 + 0xfff;
        iVar9 = ((uint)puVar10 >> 0xc) + 0x1e;
        if (*(int *)(puVar2 + iVar9 * 0x18 + 0x30) == 0) {
          *(undefined4 *)(puVar2 + iVar9 * 0x18 + 0x28) = 0xffffffff;
LAB_00015710:
          puVar1 = (undefined1 *)
                   FUN_000254c4(*(undefined4 *)(puVar2 + 0x10),(uint)puVar10 & 0xfffff000,1);
          if (puVar1 == (undefined1 *)0x0) goto LAB_000154b8;
        }
        else {
          iVar6 = *(int *)(puVar2 + iVar9 * 0x18 + 0x30) + -1;
          *(int *)(puVar2 + iVar9 * 0x18 + 0x30) = iVar6;
          if (iVar6 < *(int *)(puVar2 + iVar9 * 0x18 + 0x28)) {
            *(int *)(puVar2 + iVar9 * 0x18 + 0x28) = iVar6;
          }
          puVar1 = *(undefined1 **)(*(int *)(puVar2 + iVar9 * 0x18 + 0x34) + iVar6 * 4);
          if (puVar1 == (undefined1 *)0x0) goto LAB_00015710;
          FUN_00008f78(puVar1,0);
          uVar14 = *(uint *)(puVar2 + iVar9 * 0x18 + 0x20);
          *(uint *)(puVar2 + iVar9 * 0x18 + 0x20) = uVar14 + 1;
          *(uint *)(puVar2 + iVar9 * 0x18 + 0x24) =
               *(int *)(puVar2 + iVar9 * 0x18 + 0x24) + (uint)(0xfffffffe < uVar14);
        }
        ppuVar7 = (undefined **)(*(int *)(puVar2 + 0x14) + 1);
        *(undefined ***)(puVar2 + 0x14) = ppuVar7;
        if (ppuVar7 == (undefined **)0x109) {
LAB_00015746:
          FUN_0001e888(puVar2);
        }
        goto LAB_0001576e;
      }
      puVar13 = (undefined4 *)ppuVar7[-0x35];
      param_2 = (undefined1 *)FUN_0000e878(*puVar13);
      if (param_2 != (undefined1 *)0x0) {
LAB_00015590:
        puVar2 = *(undefined **)(param_2 + 4);
        if (puVar2 < (undefined *)0x4) {
          if (puVar2 != (undefined *)0x1) {
            puVar2 = (undefined *)FUN_0001ee40(puVar2,1);
            goto LAB_000155a0;
          }
        }
        else {
LAB_000155a0:
          if (puVar2 != (undefined *)0x0) {
            uVar14 = (uint)(byte)ppuVar7[-0x25][(uint)(puVar1 + -1) >> 3];
            puVar8 = (uint *)(puVar2 + uVar14 * 0x18 + 0x20);
            uVar12 = *(undefined4 *)(ppuVar7[-0x36] + uVar14 * 4);
            if (*(int *)(puVar2 + uVar14 * 0x18 + 0x30) == 0) {
              *(undefined4 *)(puVar2 + uVar14 * 0x18 + 0x28) = 0xffffffff;
LAB_000155ec:
              puVar1 = (undefined1 *)FUN_0001e574(puVar2,puVar8,uVar14);
              if (puVar1 == (undefined1 *)0x0) goto LAB_000154b8;
            }
            else {
              iVar9 = *(int *)(puVar2 + uVar14 * 0x18 + 0x30) + -1;
              *(int *)(puVar2 + uVar14 * 0x18 + 0x30) = iVar9;
              if (iVar9 < *(int *)(puVar2 + uVar14 * 0x18 + 0x28)) {
                *(int *)(puVar2 + uVar14 * 0x18 + 0x28) = iVar9;
              }
              puVar1 = *(undefined1 **)(*(int *)(puVar2 + uVar14 * 0x18 + 0x34) + iVar9 * 4);
              if (puVar1 == (undefined1 *)0x0) goto LAB_000155ec;
            }
            if (DAT_0003e3d4 != '\0') {
              ppuVar7 = (undefined **)ppuVar7[-0x33];
              FUN_0002533c(puVar1,ppuVar7 + uVar14 * 0x10,1);
            }
            FUN_00008f78(puVar1,0,uVar12);
            uVar5 = *puVar8;
            *puVar8 = uVar5 + 1;
            *(uint *)(puVar2 + uVar14 * 0x18 + 0x24) =
                 *(int *)(puVar2 + uVar14 * 0x18 + 0x24) + (uint)(0xfffffffe < uVar5);
            iVar9 = *(int *)(puVar2 + 0x14);
            *(int *)(puVar2 + 0x14) = iVar9 + 1;
            if (iVar9 + 1 == 0x109) goto LAB_00015746;
            goto LAB_0001576e;
          }
        }
        uVar12 = FUN_0001490c(0);
        puVar1 = (undefined1 *)FUN_000253b4(uVar12,puVar1,1);
        goto LAB_00015766;
      }
      unaff_r9 = auStack_38;
      puVar11 = (undefined4 *)ppuVar7[-0x34];
      param_2 = (undefined1 *)FUN_0001f320(puVar11,unaff_r9);
      if (param_2 != (undefined1 *)0x0) goto LAB_00015590;
      param_2 = (undefined1 *)FUN_0001f448(8);
      puStack_2c = param_2;
      if (param_2 == (undefined1 *)0x0) {
LAB_00015568:
        pcVar4 = "<jemalloc>: Error allocating TSD for tcache\n";
      }
      else {
        *param_2 = 0;
        *(undefined4 *)(param_2 + 4) = 0;
        iVar9 = FUN_0000e88c(*puVar13,param_2);
        if (iVar9 == 0) {
          FUN_0001f37e(puVar11,unaff_r9);
          goto LAB_00015590;
        }
LAB_00015582:
        pcVar4 = "<jemalloc>: Error setting TSD for tcache\n";
      }
    }
LAB_00015494:
    FUN_0001f598(pcVar4);
    FUN_0000d860();
LAB_0001549c:
    FUN_0001f37e(puVar11,unaff_r9);
  } while( true );
}
