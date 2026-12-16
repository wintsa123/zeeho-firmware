// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000288ec、FUN_00019754、FUN_0002f14c、FUN_0000e878、FUN_0001f320，使用字符串 "<jemalloc>: Error allocating TSD for tcache "，并访问全局量 DAT_0003ef20，根据条件分支处理。
// 名称：FUN_0001980c
// 地址：0x1980c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0001980c(int *param_1)

{
  char *pcVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  undefined4 *local_98;
  undefined4 *local_8c;
  undefined1 auStack_88 [12];
  undefined4 *local_7c;
  undefined1 auStack_78 [12];
  undefined1 *local_6c;
  undefined4 auStack_68 [3];
  undefined1 *local_5c;
  undefined4 auStack_58 [3];
  undefined1 *local_4c;
  uint local_48 [3];
  undefined1 *local_3c;
  undefined4 auStack_38 [3];
  uint *local_2c;

  local_8c = (undefined4 *)*param_1;
  if (local_8c != (undefined4 *)0x1) {
    if (local_8c == (undefined4 *)0x2) {
      return;
    }
    if (local_8c == (undefined4 *)0x0) {
      return;
    }
    FUN_000288ec();
    puVar8 = &DAT_0003ef20;
LAB_0001983c:
    while ((puVar4 = (undefined4 *)local_8c[7], puVar4 != (undefined4 *)0x0 &&
           (puVar6 = (undefined4 *)puVar4[3], puVar6 != (undefined4 *)0x0))) {
      if (puVar4 == puVar6) {
        local_8c[7] = puVar6[2];
      }
      if ((undefined4 *)local_8c[7] == puVar6) {
        local_8c[7] = 0;
      }
      else {
        *(undefined4 *)(puVar6[3] + 8) = puVar6[2];
        *(undefined4 *)(puVar6[2] + 0xc) = puVar6[3];
        puVar6[2] = puVar6;
        puVar6[3] = puVar6;
      }
      FUN_00019754(puVar6[4],puVar6);
      puVar4 = (undefined4 *)((uint)puVar6 & ~*puVar8);
      if (puVar4 == puVar6) {
        FUN_0002f14c(puVar6);
      }
      else {
        puVar11 = (undefined4 *)((uint)((int)puVar6 - (int)puVar4) >> 0xc);
        uVar9 = puVar4[((int)puVar11 - DAT_0003ef2c) * 3 + 8];
        if ((uVar9 & 2) == 0) {
          puVar10 = (undefined4 *)FUN_0000e878(DAT_0003ef54);
          if (puVar10 == (undefined4 *)0x0) {
            puVar2 = auStack_88;
            local_98 = &DAT_0003e498;
            puVar10 = (undefined4 *)FUN_0001f320(&DAT_0003e498,puVar2);
            if (puVar10 == (undefined4 *)0x0) {
              puVar10 = (undefined4 *)FUN_0001f448(8);
              uVar5 = uVar9;
              local_7c = puVar10;
              if (puVar10 == (undefined4 *)0x0) goto LAB_000198f8;
              *(undefined1 *)puVar10 = 0;
              puVar10[1] = 0;
              iVar12 = FUN_0000e88c(DAT_0003ef54,puVar10);
              if (iVar12 != 0) goto LAB_00019910;
              goto LAB_0001991e;
            }
          }
          goto LAB_00019928;
        }
        uVar5 = uVar9 & 0xfffff000;
        if (DAT_0003ef50 < uVar5) {
LAB_00019ab2:
          FUN_00025ad0(*puVar4,puVar4,puVar6);
        }
        else {
          puVar10 = &DAT_0003ef54;
          puVar2 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
          if ((puVar2 == (undefined1 *)0x0) &&
             (puVar2 = (undefined1 *)FUN_0001f320(&DAT_0003e498,auStack_78),
             puVar2 == (undefined1 *)0x0)) {
            puVar2 = (undefined1 *)FUN_0001f448(8);
            puVar11 = (undefined4 *)0x0;
            local_6c = puVar2;
            if (puVar2 == (undefined1 *)0x0) goto LAB_000198f8;
            *puVar2 = 0;
            *(undefined4 *)(puVar2 + 4) = 0;
            iVar12 = FUN_0000e88c(DAT_0003ef54,puVar2);
            puVar11 = (undefined4 *)0x0;
            if (iVar12 == 0) {
              FUN_0001f37e(&DAT_0003e498,auStack_78);
              goto LAB_00019a2e;
            }
            goto LAB_00019910;
          }
LAB_00019a2e:
          uVar3 = *(uint *)(puVar2 + 4);
          if (uVar3 < 4) {
            if (uVar3 == 1) goto LAB_00019ab2;
            uVar3 = FUN_0001ee40(uVar3,0);
          }
          if (uVar3 == 0) goto LAB_00019ab2;
          iVar12 = (uVar9 >> 0xc) + 0x1e;
          if (DAT_0003e3d4 != '\0') {
            FUN_00008f78(puVar6,0x5a,uVar5);
          }
          iVar7 = iVar12 * 0x18 + uVar3;
          if (*(uint *)(iVar7 + 0x30) == *(uint *)(DAT_0003ef48 + iVar12 * 4)) {
            FUN_0001e740(iVar7 + 0x20,iVar12,*(uint *)(iVar7 + 0x30) >> 1,uVar3);
          }
          *(undefined4 **)(*(int *)(iVar7 + 0x34) + *(int *)(iVar7 + 0x30) * 4) = puVar6;
          *(int *)(iVar7 + 0x30) = *(int *)(iVar7 + 0x30) + 1;
          iVar12 = *(int *)(uVar3 + 0x14) + 1;
          *(int *)(uVar3 + 0x14) = iVar12;
          if (iVar12 == 0x109) {
LAB_00019aac:
            FUN_0001e888(uVar3);
          }
        }
      }
    }
    puVar6 = (undefined4 *)local_8c[8];
    puVar4 = (undefined4 *)((uint)puVar6 & ~*puVar8);
    if (puVar4 == puVar6) {
      FUN_0002f14c(puVar4);
    }
    else {
      puVar10 = (undefined4 *)((uint)((int)puVar6 - (int)puVar4) >> 0xc);
      uVar9 = puVar4[((int)puVar10 - DAT_0003ef2c) * 3 + 8];
      if ((uVar9 & 2) == 0) {
        puVar2 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
        if (puVar2 == (undefined1 *)0x0) {
          puVar11 = auStack_68;
          local_98 = &DAT_0003e498;
          puVar2 = (undefined1 *)FUN_0001f320(&DAT_0003e498,puVar11);
          if (puVar2 == (undefined1 *)0x0) {
            puVar2 = (undefined1 *)FUN_0001f448(8);
            uVar5 = uVar9;
            local_5c = puVar2;
            if (puVar2 == (undefined1 *)0x0) goto LAB_000198f8;
            *puVar2 = 0;
            *(undefined4 *)(puVar2 + 4) = 0;
            iVar12 = FUN_0000e88c(DAT_0003ef54,puVar2);
            if (iVar12 != 0) goto LAB_00019910;
            FUN_0001f37e(&DAT_0003e498,puVar11);
          }
        }
        uVar3 = *(uint *)(puVar2 + 4);
        if (uVar3 < 4) {
          if (uVar3 != 1) {
            uVar3 = FUN_0001ee40(uVar3,0);
            goto LAB_00019b58;
          }
        }
        else {
LAB_00019b58:
          if (uVar3 != 0) {
            uVar9 = (uVar9 & 0xfff) >> 4;
            if (DAT_0003e3d4 != '\0') {
              FUN_0002535c(puVar6,&DAT_0003e628 + uVar9 * 0x10);
            }
            iVar12 = uVar9 * 0x18 + uVar3;
            if (*(uint *)(iVar12 + 0x30) == *(uint *)(DAT_0003ef48 + uVar9 * 4)) {
              FUN_0001e5a8(iVar12 + 0x20,uVar9,*(uint *)(iVar12 + 0x30) >> 1,uVar3);
            }
            *(undefined4 **)(*(int *)(iVar12 + 0x34) + *(int *)(iVar12 + 0x30) * 4) = puVar6;
            *(int *)(iVar12 + 0x30) = *(int *)(iVar12 + 0x30) + 1;
            iVar12 = *(int *)(uVar3 + 0x14) + 1;
            *(int *)(uVar3 + 0x14) = iVar12;
            if (iVar12 == 0x109) goto LAB_00019cbe;
            goto LAB_00019cd6;
          }
        }
        FUN_00025a10(*puVar4,puVar4,puVar6,puVar10);
      }
      else {
        uVar5 = uVar9 & 0xfffff000;
        if (uVar5 <= DAT_0003ef50) {
          puVar2 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
          if (puVar2 == (undefined1 *)0x0) {
            puVar10 = auStack_58;
            local_98 = &DAT_0003e498;
            puVar2 = (undefined1 *)FUN_0001f320(&DAT_0003e498,puVar10);
            if (puVar2 == (undefined1 *)0x0) {
              puVar2 = (undefined1 *)FUN_0001f448(8);
              puVar11 = (undefined4 *)0x0;
              local_4c = puVar2;
              if (puVar2 == (undefined1 *)0x0) goto LAB_000198f8;
              *puVar2 = 0;
              *(undefined4 *)(puVar2 + 4) = 0;
              iVar12 = FUN_0000e88c(DAT_0003ef54,puVar2);
              puVar11 = (undefined4 *)0x0;
              if (iVar12 != 0) goto LAB_00019910;
              FUN_0001f37e(&DAT_0003e498,puVar10);
            }
          }
          uVar3 = *(uint *)(puVar2 + 4);
          if (uVar3 < 4) {
            if (uVar3 == 1) goto LAB_00019cc4;
            uVar3 = FUN_0001ee40(uVar3,0);
          }
          if (uVar3 != 0) {
            iVar12 = (uVar9 >> 0xc) + 0x1e;
            if (DAT_0003e3d4 != '\0') {
              FUN_00008f78(puVar6,0x5a,uVar5);
            }
            iVar7 = iVar12 * 0x18 + uVar3;
            if (*(uint *)(iVar7 + 0x30) == *(uint *)(DAT_0003ef48 + iVar12 * 4)) {
              FUN_0001e740(iVar7 + 0x20,iVar12,*(uint *)(iVar7 + 0x30) >> 1,uVar3);
            }
            *(undefined4 **)(*(int *)(iVar7 + 0x34) + *(int *)(iVar7 + 0x30) * 4) = puVar6;
            *(int *)(iVar7 + 0x30) = *(int *)(iVar7 + 0x30) + 1;
            iVar12 = *(int *)(uVar3 + 0x14) + 1;
            *(int *)(uVar3 + 0x14) = iVar12;
            if (iVar12 != 0x109) goto LAB_00019cd6;
LAB_00019cbe:
            FUN_0001e888(uVar3);
            goto LAB_00019cd6;
          }
        }
LAB_00019cc4:
        FUN_00025ad0(*puVar4,puVar4,puVar6);
      }
    }
LAB_00019cd6:
    puVar6 = local_8c;
    puVar4 = (undefined4 *)((uint)local_8c & ~*puVar8);
    if (puVar4 == local_8c) {
      FUN_0002f14c(puVar4);
      goto LAB_00019ec6;
    }
    puVar10 = (undefined4 *)((uint)((int)local_8c - (int)puVar4) >> 0xc);
    uVar9 = puVar4[((int)puVar10 - DAT_0003ef2c) * 3 + 8];
    if ((uVar9 & 2) != 0) {
      uVar5 = uVar9 & 0xfffff000;
      if (uVar5 <= DAT_0003ef50) {
        puVar8 = (uint *)FUN_0000e878(DAT_0003ef54);
        if (puVar8 == (uint *)0x0) {
          puVar10 = auStack_38;
          puVar11 = &DAT_0003e498;
          puVar8 = (uint *)FUN_0001f320(&DAT_0003e498,puVar10);
          if (puVar8 == (uint *)0x0) {
            puVar8 = (uint *)FUN_0001f448(8);
            puVar2 = (undefined1 *)0x0;
            local_2c = puVar8;
            if (puVar8 == (uint *)0x0) goto LAB_000198f8;
            *(undefined1 *)puVar8 = 0;
            puVar8[1] = 0;
            iVar12 = FUN_0000e88c(DAT_0003ef54,puVar8);
            puVar2 = (undefined1 *)0x0;
            if (iVar12 != 0) goto LAB_00019910;
            FUN_0001f37e(&DAT_0003e498,puVar10);
          }
        }
        uVar3 = puVar8[1];
        if (uVar3 < 4) {
          if (uVar3 == 1) goto LAB_00019eb4;
          uVar3 = FUN_0001ee40(uVar3,0);
        }
        if (uVar3 != 0) {
          iVar12 = (uVar9 >> 0xc) + 0x1e;
          if (DAT_0003e3d4 != '\0') {
            FUN_00008f78(puVar6,0x5a,uVar5);
          }
          iVar13 = iVar12 * 0x18 + uVar3;
          iVar7 = iVar13 + 0x20;
          uVar9 = *(uint *)(iVar13 + 0x30);
          if (uVar9 == *(uint *)(DAT_0003ef48 + iVar12 * 4)) {
            FUN_0001e740(iVar7,iVar12,uVar9 >> 1,uVar3);
          }
          goto LAB_00019e90;
        }
      }
LAB_00019eb4:
      FUN_00025ad0(*puVar4,puVar4,puVar6);
      goto LAB_00019ec6;
    }
    puVar2 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
    if (puVar2 != (undefined1 *)0x0) goto LAB_00019d60;
    puVar8 = local_48;
    local_98 = &DAT_0003e498;
    puVar2 = (undefined1 *)FUN_0001f320(&DAT_0003e498,puVar8);
    if (puVar2 != (undefined1 *)0x0) goto LAB_00019d60;
    puVar2 = (undefined1 *)FUN_0001f448(8);
    puVar11 = (undefined4 *)0x0;
    uVar5 = uVar9;
    local_3c = puVar2;
    if (puVar2 == (undefined1 *)0x0) {
LAB_000198f8:
      pcVar1 = "<jemalloc>: Error allocating TSD for tcache\n";
      uVar9 = uVar5;
    }
    else {
      *puVar2 = 0;
      *(undefined4 *)(puVar2 + 4) = 0;
      iVar12 = FUN_0000e88c(DAT_0003ef54,puVar2);
      puVar11 = (undefined4 *)0x0;
      if (iVar12 == 0) goto code_r0x00019d56;
LAB_00019910:
      pcVar1 = "<jemalloc>: Error setting TSD for tcache\n";
      uVar9 = uVar5;
    }
    FUN_0001f598(pcVar1);
    FUN_0000d860();
LAB_0001991e:
    FUN_0001f37e(local_98,puVar2);
LAB_00019928:
    uVar3 = puVar10[1];
    if (uVar3 < 4) {
      if (uVar3 != 1) {
        uVar3 = FUN_0001ee40(uVar3,0);
        goto LAB_00019938;
      }
    }
    else {
LAB_00019938:
      if (uVar3 != 0) {
        uVar9 = (uVar9 & 0xfff) >> 4;
        if (DAT_0003e3d4 != '\0') {
          FUN_0002535c(puVar6,&DAT_0003e628 + uVar9 * 0x10);
        }
        iVar12 = uVar9 * 0x18 + uVar3;
        if (*(uint *)(iVar12 + 0x30) == *(uint *)(DAT_0003ef48 + uVar9 * 4)) {
          FUN_0001e5a8(iVar12 + 0x20,uVar9,*(uint *)(iVar12 + 0x30) >> 1,uVar3);
        }
        *(undefined4 **)(*(int *)(iVar12 + 0x34) + *(int *)(iVar12 + 0x30) * 4) = puVar6;
        *(int *)(iVar12 + 0x30) = *(int *)(iVar12 + 0x30) + 1;
        iVar12 = *(int *)(uVar3 + 0x14) + 1;
        *(int *)(uVar3 + 0x14) = iVar12;
        if (iVar12 == 0x109) goto LAB_00019aac;
        goto LAB_0001983c;
      }
    }
    FUN_00025a10(*puVar4,puVar4,puVar6,puVar11);
    goto LAB_0001983c;
  }
  goto LAB_00019ec6;
code_r0x00019d56:
  FUN_0001f37e(&DAT_0003e498,puVar8);
LAB_00019d60:
  uVar3 = *(uint *)(puVar2 + 4);
  if (uVar3 < 4) {
    if (uVar3 != 1) {
      uVar3 = FUN_0001ee40(uVar3,0);
      goto LAB_00019d70;
    }
  }
  else {
LAB_00019d70:
    if (uVar3 != 0) {
      uVar9 = (uVar9 & 0xfff) >> 4;
      if (DAT_0003e3d4 != '\0') {
        FUN_0002535c(puVar6,&DAT_0003e628 + uVar9 * 0x10);
      }
      iVar12 = uVar9 * 0x18 + uVar3;
      iVar7 = iVar12 + 0x20;
      uVar5 = *(uint *)(iVar12 + 0x30);
      if (uVar5 == *(uint *)(DAT_0003ef48 + uVar9 * 4)) {
        FUN_0001e5a8(iVar7,uVar9,uVar5 >> 1,uVar3);
      }
LAB_00019e90:
      *(undefined4 **)(*(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0x10) * 4) = puVar6;
      *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + 1;
      iVar12 = *(int *)(uVar3 + 0x14) + 1;
      *(int *)(uVar3 + 0x14) = iVar12;
      if (iVar12 == 0x109) {
        FUN_0001e888(uVar3);
      }
      goto LAB_00019ec6;
    }
  }
  FUN_00025a10(*puVar4,puVar4,puVar6,puVar10);
LAB_00019ec6:
  local_8c = (undefined4 *)0x2;
  FUN_00018234(&local_8c);
  return;
}
