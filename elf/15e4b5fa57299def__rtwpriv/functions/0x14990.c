// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00014540、FUN_0000e878、FUN_0001f320、FUN_0001f448、FUN_0000e88c，使用字符串 "<jemalloc>: Error allocating TSD for quaranti…"，并访问全局量 PTR_00039ff4，根据条件分支处理。
// 名称：FUN_00014990
// 地址：0x14990
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_00014990(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint *puVar10;
  undefined **ppuVar11;
  undefined *puVar12;
  uint uVar13;
  undefined4 auStack_48 [3];
  undefined4 *local_3c;
  undefined4 auStack_38 [3];
  undefined4 *local_2c;

  ppuVar11 = &PTR_00039ff4;
  if ((DAT_0003e3c9 == '\0') && (iVar3 = FUN_00014540(), iVar3 != 0)) {
    return 0xc;
  }
  if (DAT_0003e3ec == 0) goto LAB_00014a3e;
  puVar1 = (undefined4 *)FUN_0000e878(DAT_0003ef44);
  if (puVar1 == (undefined4 *)0x0) {
    puVar9 = auStack_38;
    puVar12 = &DAT_0003e480;
    puVar1 = (undefined4 *)FUN_0001f320(&DAT_0003e480,puVar9);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)FUN_0001f448(8);
      local_2c = puVar1;
      if (puVar1 == (undefined4 *)0x0) {
        pcVar5 = "<jemalloc>: Error allocating TSD for quarantine\n";
        goto LAB_00014a22;
      }
      *(undefined1 *)puVar1 = 0;
      puVar1[1] = 0;
      iVar3 = FUN_0000e88c(DAT_0003ef44,puVar1);
      if (iVar3 == 0) goto LAB_00014a2a;
      pcVar5 = "<jemalloc>: Error setting TSD for quarantine\n";
      goto LAB_00014a22;
    }
  }
  do {
    if (puVar1[1] == 0) {
      FUN_0001b9f4(10);
    }
LAB_00014a3e:
    if (param_3 == (undefined4 *)0x0) {
      param_3 = (undefined4 *)0x1;
    }
    if ((((uint)((int)param_2 + -1) & (uint)param_2) != 0) || (param_2 < param_4)) {
      return 0x16;
    }
    param_4 = (undefined4 *)
              ((uint)((undefined1 *)((int)param_2 + -1) + (int)param_3) & -(int)param_2);
    if (param_4 < param_3) {
      return 0xc;
    }
    puVar1 = (undefined4 *)ppuVar11[-0x26];
    puVar2 = (undefined4 *)*puVar1;
    if ((puVar2 < param_4) || ((undefined4 *)0x1000 < param_2)) {
      puVar9 = (undefined4 *)((uint)((int)param_3 + 0xfff) & 0xfffff000);
      if (puVar9 < param_3) {
        return 0xc;
      }
      puVar1 = (undefined4 *)((uint)((int)param_2 + 0xfff) & 0xfffff00f);
      uVar13 = (uint)((int)param_2 + 0xfff) & 0xfffff000;
      if (CARRY4((uint)puVar9,uVar13)) {
        return 0xc;
      }
      if (puVar2 < (undefined4 *)((int)puVar9 + (uVar13 - 0x1000))) {
        puVar9 = (undefined4 *)
                 ((uint)((int)puVar9 + *(uint *)ppuVar11[-0x38]) & ~*(uint *)ppuVar11[-0x38]);
      }
    }
    else if (param_4 < (undefined4 *)0xe01) {
      param_4 = (undefined4 *)((int)param_4 + -1);
      puVar9 = *(undefined4 **)
                (ppuVar11[-0x36] + (uint)(byte)ppuVar11[-0x25][(uint)param_4 >> 3] * 4);
    }
    else {
      puVar1 = (undefined4 *)((uint)((int)param_4 + 0xfff) & 0xfffff00f);
      puVar9 = (undefined4 *)((uint)((int)param_4 + 0xfff) & 0xfffff000);
    }
    if (puVar9 == (undefined4 *)0x0) {
      return 0xc;
    }
    if (puVar2 < puVar9) {
      if (*(undefined4 **)ppuVar11[-0x29] < param_2) {
        iVar3 = FUN_0002ef94(0,puVar9,param_2,0);
      }
      else {
        iVar3 = FUN_0002f0e0(0,puVar9,0);
      }
LAB_00014d80:
      if (iVar3 == 0) {
        return 0xc;
      }
LAB_00014d86:
      *param_1 = iVar3;
      param_2 = (undefined4 *)FUN_0000e878(DAT_0003ef58);
      if (param_2 != (undefined4 *)0x0) goto LAB_00014df6;
      param_3 = auStack_38;
      puVar12 = &DAT_0003e3d8;
      param_2 = (undefined4 *)FUN_0001f320(&DAT_0003e3d8,param_3);
      if (param_2 != (undefined4 *)0x0) goto LAB_00014df6;
      param_2 = (undefined4 *)FUN_0001f448(0x18);
      ppuVar11 = (undefined **)0x0;
      if (param_2 == (undefined4 *)0x0) {
        pcVar5 = "<jemalloc>: Error allocating TSD for thread_allocated\n";
        local_2c = param_2;
      }
      else {
        puVar1 = param_2 + 2;
        *(undefined1 *)param_2 = 0;
        *puVar1 = 0;
        param_2[3] = 0;
        param_2[4] = 0;
        param_2[5] = 0;
        local_2c = param_2;
        iVar3 = FUN_0000e88c(DAT_0003ef58,param_2);
        if (iVar3 == 0) {
          FUN_0001f37e(&DAT_0003e3d8,param_3);
LAB_00014df6:
          uVar13 = param_2[2];
          param_2[2] = (undefined1 *)(uVar13 + (int)puVar9);
          param_2[3] = param_2[3] + (uint)CARRY4(uVar13,(uint)puVar9);
          return 0;
        }
        pcVar5 = "<jemalloc>: Error setting TSD for thread_allocated\n";
      }
    }
    else {
      if ((undefined4 *)0x1000 < param_2) {
        uVar4 = FUN_0001490c(0);
        iVar3 = FUN_000255b0(uVar4,puVar9,param_2,0);
        goto LAB_00014d80;
      }
      if ((undefined4 *)0xe00 < puVar9) {
        puVar1 = (undefined4 *)ppuVar11[-0x31];
        if ((undefined4 *)*puVar1 < puVar9) {
LAB_00014d40:
          uVar4 = FUN_0001490c(0);
          iVar3 = FUN_000254c4(uVar4,puVar9,0);
          goto LAB_00014d80;
        }
        puVar2 = (undefined4 *)ppuVar11[-0x35];
        param_2 = (undefined4 *)FUN_0000e878(*puVar2);
        if (param_2 == (undefined4 *)0x0) {
          param_3 = auStack_48;
          puVar12 = ppuVar11[-0x34];
          param_2 = (undefined4 *)FUN_0001f320(puVar12,param_3);
          if (param_2 == (undefined4 *)0x0) {
            param_2 = (undefined4 *)FUN_0001f448(8);
            ppuVar11 = (undefined **)0x0;
            local_3c = param_2;
            if (param_2 == (undefined4 *)0x0) goto LAB_00014b42;
            *(undefined1 *)param_2 = 0;
            param_2[1] = 0;
            iVar3 = FUN_0000e88c(*puVar2,param_2);
            if (iVar3 != 0) goto LAB_00014b5c;
            FUN_0001f37e(puVar12,param_3);
          }
        }
        puVar2 = (undefined4 *)param_2[1];
        if (puVar2 < (undefined4 *)0x4) {
          if (puVar2 == (undefined4 *)0x1) goto LAB_00014d40;
          puVar2 = (undefined4 *)FUN_0001ee40(puVar2,1);
        }
        puVar1 = puVar2;
        if (puVar2 == (undefined4 *)0x0) goto LAB_00014d40;
        param_4 = (undefined4 *)((uint)((int)puVar9 + 0xfff) >> 0xc);
        puVar6 = (undefined1 *)((int)param_4 + 0x1e);
        if (puVar2[(int)puVar6 * 6 + 0xc] == 0) {
          puVar2[(int)puVar6 * 6 + 10] = 0xffffffff;
LAB_00014cec:
          iVar3 = FUN_000254c4(puVar2[4],(uint)((int)puVar9 + 0xfff) & 0xfffff000,0);
          if (iVar3 == 0) {
            return 0xc;
          }
        }
        else {
          iVar3 = puVar2[(int)puVar6 * 6 + 0xc] + -1;
          puVar2[(int)puVar6 * 6 + 0xc] = iVar3;
          if (iVar3 < (int)puVar2[(int)puVar6 * 6 + 10]) {
            puVar2[(int)puVar6 * 6 + 10] = iVar3;
          }
          iVar3 = *(int *)(puVar2[(int)puVar6 * 6 + 0xd] + iVar3 * 4);
          if (iVar3 == 0) goto LAB_00014cec;
          if (DAT_0003e3d4 == '\0') {
            if (DAT_0003e3f0 != '\0') {
              FUN_00008f78(iVar3);
            }
          }
          else {
            FUN_00008f78(iVar3,0xa5);
          }
          uVar13 = puVar2[(int)puVar6 * 6 + 8];
          puVar2[(int)puVar6 * 6 + 8] = uVar13 + 1;
          puVar2[(int)puVar6 * 6 + 9] = puVar2[(int)puVar6 * 6 + 9] + (uint)(0xfffffffe < uVar13);
        }
        iVar8 = puVar2[5];
        puVar2[5] = iVar8 + 1;
        if (iVar8 + 1 == 0x109) {
LAB_00014d3a:
          FUN_0001e888(puVar2);
        }
        goto LAB_00014d86;
      }
      puVar1 = (undefined4 *)0xffffff2c;
      param_4 = (undefined4 *)ppuVar11[-0x35];
      param_2 = (undefined4 *)FUN_0000e878(*param_4);
      if (param_2 != (undefined4 *)0x0) {
LAB_00014b6a:
        puVar2 = (undefined4 *)param_2[1];
        if (puVar2 < (undefined4 *)0x4) {
          if (puVar2 != (undefined4 *)0x1) {
            puVar2 = (undefined4 *)FUN_0001ee40(puVar2,1);
            goto LAB_00014b7a;
          }
        }
        else {
LAB_00014b7a:
          if (puVar2 != (undefined4 *)0x0) {
            uVar13 = (uint)(byte)ppuVar11[-0x25][(uint)((int)puVar9 + -1) >> 3];
            param_4 = *(undefined4 **)(ppuVar11[-0x36] + uVar13 * 4);
            puVar10 = puVar2 + uVar13 * 6 + 8;
            if (puVar2[uVar13 * 6 + 0xc] == 0) {
              puVar2[uVar13 * 6 + 10] = 0xffffffff;
LAB_00014bc4:
              iVar3 = FUN_0001e574(puVar2,puVar10,uVar13);
              if (iVar3 == 0) {
                return 0xc;
              }
            }
            else {
              iVar3 = puVar2[uVar13 * 6 + 0xc] + -1;
              puVar2[uVar13 * 6 + 0xc] = iVar3;
              if (iVar3 < (int)puVar2[uVar13 * 6 + 10]) {
                puVar2[uVar13 * 6 + 10] = iVar3;
              }
              iVar3 = *(int *)(puVar2[uVar13 * 6 + 0xd] + iVar3 * 4);
              if (iVar3 == 0) goto LAB_00014bc4;
            }
            if (DAT_0003e3d4 == '\0') {
              if (DAT_0003e3f0 != '\0') {
                FUN_00008f78(iVar3,0,param_4);
              }
            }
            else {
              FUN_0002533c(iVar3,ppuVar11[-0x33] + uVar13 * 0x40,0);
            }
            uVar7 = *puVar10;
            *puVar10 = uVar7 + 1;
            puVar2[uVar13 * 6 + 9] = puVar2[uVar13 * 6 + 9] + (uint)(0xfffffffe < uVar7);
            puVar1 = (undefined4 *)puVar2[5];
            puVar2[5] = (undefined1 *)((int)puVar1 + 1);
            if ((undefined1 *)((int)puVar1 + 1) == (undefined1 *)0x109) {
              goto LAB_00014d3a;
            }
            goto LAB_00014d86;
          }
        }
        uVar4 = FUN_0001490c(0);
        iVar3 = FUN_000253b4(uVar4,puVar9,0);
        goto LAB_00014d80;
      }
      puVar12 = (undefined *)0xffffff30;
      puVar1 = (undefined4 *)ppuVar11[-0x34];
      param_2 = (undefined4 *)FUN_0001f320(puVar1,auStack_38);
      if (param_2 != (undefined4 *)0x0) goto LAB_00014b6a;
      param_2 = (undefined4 *)FUN_0001f448(8);
      param_3 = (undefined4 *)0x0;
      local_2c = param_2;
      if (param_2 == (undefined4 *)0x0) {
LAB_00014b42:
        pcVar5 = "<jemalloc>: Error allocating TSD for tcache\n";
      }
      else {
        *(undefined1 *)param_2 = 0;
        param_2[1] = 0;
        iVar3 = FUN_0000e88c(*param_4,param_2);
        param_3 = (undefined4 *)0x0;
        if (iVar3 == 0) {
          FUN_0001f37e(puVar1,auStack_38);
          goto LAB_00014b6a;
        }
LAB_00014b5c:
        pcVar5 = "<jemalloc>: Error setting TSD for tcache\n";
      }
    }
LAB_00014a22:
    FUN_0001f598(pcVar5);
    FUN_0000d860();
LAB_00014a2a:
    FUN_0001f37e(puVar12,puVar9);
  } while( true );
}
