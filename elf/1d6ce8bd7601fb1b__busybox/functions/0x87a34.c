// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008ba80、FUN_0009d99a、FUN_000992dc、FUN_00087900、FUN_00088408，操作全局量 LAB_00087c86、LAB_00087aba，根据条件分支处理，包含循环遍历。
// 名称：FUN_00087a34
// 地址：0x87a34
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00087a34(undefined4 *param_1,undefined1 *param_2,int param_3,int param_4,uint param_5)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint *extraout_r3;
  uint *extraout_r3_00;
  undefined4 uVar14;
  uint *puVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  uint uVar20;
  int iVar21;
  bool bVar22;
  undefined4 uVar23;
  undefined8 uVar24;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  uint local_1ac;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 local_19c;
  undefined4 uStack_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  uint local_140;
  uint local_138;
  undefined4 local_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 local_120;

  *param_2 = 0;
  if (param_3 != 0) {
    iVar5 = FUN_0008ba80(param_3,0xff);
    if (0xfd < iVar5 - 1U) {
      return -2;
    }
    FUN_0009d99a(param_2,param_3,iVar5 + 1);
  }
  if ((int)(param_5 << 0x1c) < 0) {
    if (param_4 == 10) {
      param_4 = 0;
    }
    else {
      param_5 = param_5 - 8;
    }
  }
  if (param_3 == 0) {
    uVar13 = param_5 & 1;
    uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    if (uVar13 == 0) {
      iVar5 = 0;
      if (param_4 != 10) {
        *param_1 = 0;
        param_1[1] = uVar11;
        param_1[2] = uVar12;
        param_1[3] = uVar14;
        param_1[3] = 0;
        param_1[4] = uVar11;
        param_1[5] = uVar12;
        param_1[6] = uVar14;
        *param_1 = 2;
        *(undefined1 *)(param_1 + 2) = 0x7f;
        iVar5 = 1;
        *(undefined1 *)((int)param_1 + 0xb) = 1;
        if (param_4 == 2) goto LAB_00087c86;
      }
      iVar16 = iVar5 + 1;
      puVar17 = param_1 + iVar5 * 7;
      *puVar17 = 0;
      puVar17[1] = uVar11;
      puVar17[2] = uVar12;
      puVar17[3] = uVar14;
      puVar17[3] = 0;
      puVar17[4] = uVar11;
      puVar17[5] = uVar12;
      puVar17[6] = uVar14;
      param_1[iVar5 * 7] = 10;
      *(undefined1 *)((int)puVar17 + 0x17) = 1;
    }
    else {
      if (param_4 == 10) {
        uVar13 = 0;
      }
      else {
        *param_1 = 0;
        param_1[1] = uVar11;
        param_1[2] = uVar12;
        param_1[3] = uVar14;
        param_1[3] = 0;
        param_1[4] = uVar11;
        param_1[5] = uVar12;
        param_1[6] = uVar14;
        *param_1 = 2;
        if (param_4 == 2) {
LAB_00087c86:
          iVar16 = 1;
          goto LAB_00087aba;
        }
      }
      iVar16 = uVar13 + 1;
      puVar17 = param_1 + uVar13 * 7;
      *puVar17 = 0;
      puVar17[1] = uVar11;
      puVar17[2] = uVar12;
      puVar17[3] = uVar14;
      puVar17[3] = 0;
      puVar17[4] = uVar11;
      puVar17[5] = uVar12;
      puVar17[6] = uVar14;
      param_1[uVar13 * 7] = 10;
    }
    goto LAB_00087aba;
  }
  iVar16 = FUN_000992dc(param_1,param_3,param_4);
  if (iVar16 == 0) {
    if ((int)(param_5 << 0x1d) < 0) {
      return -2;
    }
    iVar16 = FUN_00087900(param_1,param_2,param_3,param_4);
    if (iVar16 != 0) goto LAB_00087eb4;
    iVar5 = FUN_00088408(&local_19c,&local_138,0x100);
    if (iVar5 < 0) {
      return -1;
    }
    uVar13 = 0;
    uVar20 = 0;
    while (pcVar1 = (char *)(param_3 + uVar20), *pcVar1 != '\0') {
      uVar20 = uVar20 + 1;
      if (*pcVar1 == '.') {
        uVar13 = uVar13 + 1;
      }
    }
    uVar9 = uVar20 - 1;
    if (((uVar13 < local_140) && (*(char *)(param_3 + uVar9) != '.')) ||
       (local_138 = local_138 & 0xffffff00, *(char *)(param_3 + uVar9) != '.')) {
      if (uVar20 == 0) {
        return -2;
      }
    }
    else {
      if (uVar9 == 0) {
        return -2;
      }
      iVar5 = uVar20 + param_3;
      uVar20 = uVar9;
      if (*(char *)(iVar5 + -2) == '.') {
        return -2;
      }
    }
    if (0xff < uVar20) {
      return -2;
    }
    puVar15 = &local_138;
    FUN_0009d99a(param_2,param_3,uVar20);
    param_2[uVar20] = 0x2e;
    do {
      do {
        if ((char)*puVar15 == '\0') {
LAB_00087c10:
          param_2[uVar20] = 0;
          iVar16 = FUN_000877c0(param_1,param_2,param_3,param_4,&local_19c);
          if (iVar16 < 1) {
            if (iVar16 == 0) {
              return -2;
            }
            return iVar16;
          }
          goto LAB_00087aba;
        }
        do {
          uVar24 = FUN_000993d4((char)*puVar15);
          puVar10 = (uint *)((ulonglong)uVar24 >> 0x20);
          puVar4 = extraout_r3;
          puVar15 = (uint *)((int)puVar15 + 1);
        } while ((int)uVar24 != 0);
        do {
          puVar15 = puVar4;
          if ((char)*puVar15 == '\0') break;
          uVar24 = FUN_000993d4();
          puVar10 = (uint *)((ulonglong)uVar24 >> 0x20);
          puVar4 = extraout_r3_00;
        } while ((int)uVar24 == 0);
        if (puVar10 == puVar15) goto LAB_00087c10;
        uVar13 = (int)puVar15 - (int)puVar10;
      } while (0xff - uVar20 <= uVar13);
      FUN_0009d99a(param_2 + uVar20 + 1,puVar10,uVar13);
      param_2[uVar20 + 1 + uVar13] = 0;
      iVar16 = FUN_000877c0(param_1,param_2,param_2,param_4,&local_19c);
      bVar22 = false;
    } while (iVar16 == 0);
  }
  else {
LAB_00087eb4:
    bVar22 = iVar16 == 0;
  }
  if (bVar22 || iVar16 < 0) {
    return iVar16;
  }
LAB_00087aba:
  if ((int)(param_5 << 0x1c) < 0) {
    if ((param_5 & 0x10) == 0) {
      iVar5 = 0;
      do {
        if (param_1[iVar5 * 7] == 10) {
          if (iVar5 < iVar16) {
            iVar21 = 0;
            do {
              if (param_1[iVar5 * 7] == 10) {
                puVar17 = param_1 + iVar5 * 7;
                puVar19 = param_1 + iVar21 * 7;
                uVar11 = puVar17[1];
                uVar12 = puVar17[2];
                uVar14 = puVar17[3];
                iVar21 = iVar21 + 1;
                *puVar19 = *puVar17;
                puVar19[1] = uVar11;
                puVar19[2] = uVar12;
                puVar19[3] = uVar14;
                uVar11 = puVar17[5];
                uVar12 = puVar17[6];
                puVar19[4] = puVar17[4];
                puVar19[5] = uVar11;
                puVar19[6] = uVar12;
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 != iVar16);
            iVar16 = iVar21;
          }
          break;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar16);
    }
    puVar17 = param_1 + 5;
    for (iVar5 = 0; iVar16 != iVar5; iVar5 = iVar5 + 1) {
      if (puVar17[-5] == 2) {
        FUN_0009d99a(puVar17,puVar17 + -3,4);
        FUN_0009d99a(puVar17 + -3,&DAT_000c68c5,0xc);
        puVar17[-5] = 10;
      }
      puVar17 = puVar17 + 7;
    }
  }
  if ((1 < iVar16) && (param_4 != 2)) {
    iVar5 = 0;
    do {
      if (param_1[iVar5 * 7] != 2) {
        if (iVar16 == iVar5) {
          return iVar16;
        }
        uVar11 = 0;
        uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar23 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        iVar5 = 0;
        FUN_0009e61a(1,&local_1c4);
        puVar17 = param_1 + 2;
        do {
          iVar21 = puVar17[-2];
          local_138 = 0xffff000a;
          local_120 = puVar17[-1];
          local_1ac = 0xffff0002;
          local_1bc = uVar11;
          uStack_1b8 = uVar12;
          uStack_1b4 = uVar14;
          uStack_1b0 = uVar23;
          local_1a8 = uVar11;
          uStack_1a4 = uVar11;
          uStack_1a0 = uVar12;
          local_19c = uVar11;
          uStack_198 = uVar12;
          local_194 = uVar14;
          local_190 = uVar11;
          uStack_18c = uVar12;
          uStack_188 = uVar14;
          uStack_184 = uVar23;
          local_134 = uVar11;
          uStack_130 = uVar12;
          uStack_12c = uVar14;
          local_128 = uVar11;
          uStack_124 = uVar12;
          if (iVar21 == 10) {
            puVar19 = &local_19c;
            uVar18 = 0x1c;
            FUN_0009d99a(&uStack_130,puVar17,0x10);
            local_1c0 = 0x1c;
            puVar15 = &local_138;
          }
          else {
            uVar18 = 0x10;
            puVar19 = &local_1bc;
            FUN_0009d99a(&local_194,&DAT_000c68c5,0xc);
            FUN_0009d99a(&uStack_124,puVar17,4);
            FUN_0009d99a(&uStack_130,&DAT_000c68c5,0xc);
            FUN_0009d99a(&uStack_124,puVar17,4);
            FUN_0009d99a(&local_1a8,puVar17,4);
            local_1c0 = 0x10;
            puVar15 = &local_1ac;
          }
          uVar6 = FUN_000878c0(&uStack_130);
          uVar24 = FUN_000993f0(&uStack_130,uVar6);
          iVar7 = (int)((ulonglong)uVar24 >> 0x20);
          cVar2 = *(char *)(iVar7 + 0x13);
          bVar3 = *(byte *)(iVar7 + 0x12);
          iVar7 = FUN_00088644(iVar21,&DAT_00080002,0x11);
          if (iVar7 < 0) {
            uVar13 = 0;
            uVar20 = 0;
          }
          else {
            iVar8 = FUN_00098cf2(iVar7,puVar15,uVar18);
            if (iVar8 == 0) {
              iVar8 = FUN_0009902c(iVar7,puVar19,&local_1c0);
              if (iVar8 == 0) {
                if (iVar21 == 2) {
                  FUN_0009d99a(&uStack_188,&uStack_1b8,4);
                }
                uVar13 = 0;
                iVar21 = FUN_000993f0(&local_194);
                if (iVar21 == (int)uVar24) {
                  uVar20 = 0x60000000;
                }
                else {
                  uVar20 = 0x40000000;
                }
                iVar21 = FUN_000878c0(&local_194);
                if (*(char *)(iVar21 + 0x13) == cVar2) {
                  uVar20 = uVar20 | 0x10000000;
                }
                do {
                  if (((uint)(*(byte *)((int)&local_194 + (uVar13 >> 3)) ^
                             *(byte *)((int)&uStack_130 + (uVar13 >> 3))) & 0x80 >> (uVar13 & 7)) !=
                      0) break;
                  uVar13 = uVar13 + 1;
                } while (uVar13 != 0x80);
              }
              else {
                uVar20 = 0x40000000;
                uVar13 = 0;
              }
            }
            else {
              uVar13 = 0;
              uVar20 = 0;
            }
            FUN_0009ea74(iVar7);
          }
          uVar9 = 0x30 - iVar5;
          iVar5 = iVar5 + 1;
          puVar17[4] = uVar9 | (0xf - (int)uVar24) * 0x10000 | (uint)bVar3 << 0x14 | uVar20 |
                       uVar13 << 8;
          puVar17 = puVar17 + 7;
          if (iVar16 == iVar5) {
            FUN_0009d744(param_1,iVar16,0x1c,&LAB_000993e8_1);
            FUN_0009e61a(local_1c4,0);
            return iVar16;
          }
        } while( true );
      }
      iVar5 = iVar5 + 1;
    } while (iVar16 != iVar5);
  }
  return iVar16;
}
