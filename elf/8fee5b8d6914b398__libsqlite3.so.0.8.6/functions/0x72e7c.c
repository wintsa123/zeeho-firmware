// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SBORROW4、FUN_0006767c、FUN_00028fb0、FUN_0007d5b0、sqlite3_malloc，操作全局量 LAB_00072edc、LAB_00072f04，根据条件分支处理，包含循环遍历。
// 名称：FUN_00072e7c
// 地址：0x72e7c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_00072e7c(int *param_1,int param_2,int *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined8 *puVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint extraout_r3;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  byte *pbVar17;
  byte bVar18;
  bool bVar19;
  longlong lVar20;
  undefined8 uVar21;
  longlong lVar22;
  int local_70;
  int local_6c;
  int local_64;
  undefined4 local_44;
  undefined8 local_40;
  undefined8 local_38;

  iVar15 = *param_1;
  if (*(int *)(iVar15 + 0x28) == 0) {
    if (param_4 < 1) {
      return 0;
    }
    piVar11 = param_3 + param_4 * 6;
    iVar4 = 0;
    iVar14 = 0;
    piVar3 = param_3;
    do {
      piVar13 = piVar3 + 6;
      if (piVar3[3] == param_2) {
        iVar14 = iVar14 + 1;
        iVar4 = iVar4 + piVar3[4];
      }
      piVar3 = piVar13;
    } while (piVar11 != piVar13);
    bVar19 = iVar4 != 0;
    iVar4 = 0;
    if (bVar19) {
      iVar4 = iVar14 + -1;
    }
    if ((bVar19 && iVar14 != 1) && iVar4 < 0 == (bVar19 && SBORROW4(iVar14,1))) {
      local_64 = param_1[0xf];
      if (local_64 != 0) {
LAB_00072edc:
        iVar4 = 0;
        local_70 = 1;
        local_6c = 0;
        do {
          piVar13 = (int *)0x0;
          piVar3 = param_3;
LAB_00072f04:
          do {
            if ((piVar3[2] != 0) && (piVar3[3] == param_2)) {
              if (piVar13 != (int *)0x0) {
                if (piVar3[4] < piVar13[4]) {
                  piVar13 = piVar3;
                }
                piVar3 = piVar3 + 6;
                if (piVar11 == piVar3) break;
                goto LAB_00072f04;
              }
              piVar13 = piVar3;
            }
            piVar3 = piVar3 + 6;
          } while (piVar11 != piVar3);
          if (iVar4 == 0) {
            local_70 = local_70 << 2;
LAB_00072f30:
            local_40 = local_40 & 0xffffffff00000000;
            local_38 = local_38 & 0xffffffff00000000;
            uVar1 = FUN_0006767c(iVar15,piVar13[2],piVar13[5],&local_40,&local_38);
            if (uVar1 == 0) {
              uVar1 = FUN_00028fb0(iVar15 + 0xe7,*piVar13,piVar13[1],(int)local_38,(int)local_40);
              if (uVar1 != 0) goto LAB_00072f50;
              pbVar9 = *(byte **)*piVar13;
              iVar2 = 0;
              if ((pbVar9 != (byte *)0x0) &&
                 (pbVar17 = pbVar9 + ((undefined4 *)*piVar13)[1], pbVar9 < pbVar17)) {
                iVar2 = 0;
                do {
                  iVar2 = iVar2 + 1;
                  do {
                    pbVar10 = pbVar9 + 1;
                    bVar6 = *pbVar9;
                    pbVar9 = pbVar10;
                  } while ((char)bVar6 < '\0');
                  bVar6 = *pbVar10;
                  if (bVar6 != 0) {
                    do {
                      bVar18 = bVar6 & 0x80;
                      pbVar10 = pbVar10 + 1;
                      bVar6 = *pbVar10;
                    } while (bVar6 != 0 || bVar18 != 0);
                  }
                  pbVar9 = pbVar10 + 1;
                } while (pbVar9 < pbVar17);
              }
              uVar8 = (uint)(iVar2 < local_6c);
              if (iVar4 == 0) {
                uVar8 = 1;
              }
              if (uVar8 == 0) {
                uVar8 = 1;
              }
              else {
                local_6c = iVar2;
              }
            }
            else {
LAB_00072f50:
              uVar8 = 0;
            }
            iVar4 = iVar4 + 1;
            if (iVar4 < iVar14) {
            }
            else {
              uVar8 = 0;
            }
          }
          else {
            iVar2 = FUN_0007d5b0((local_70 >> 2) + local_6c + -1);
            if (piVar13[4] < local_64 * iVar2) {
              if (iVar4 < 0xc) {
                local_70 = local_70 << 2;
              }
              if (*(int *)(*piVar13 + 0x40) < 2) {
                iVar4 = iVar4 + 1;
                uVar1 = 0;
                uVar8 = (uint)(iVar4 < iVar14);
              }
              else {
                if (iVar14 + -1 != iVar4) goto LAB_00072f30;
                uVar1 = 0;
                uVar8 = uVar1;
                iVar4 = iVar14;
              }
            }
            else {
              iVar12 = piVar13[2];
              iVar2 = piVar13[5];
              piVar3 = (int *)sqlite3_malloc(0x10);
              if (piVar3 == (int *)0x0) {
                uVar1 = 7;
                uVar8 = 0;
              }
              else {
                uVar1 = 0;
                piVar3[1] = 0;
                piVar3[2] = 0;
                uVar8 = extraout_r3;
                if (iVar14 <= iVar4 + 1) {
                  uVar8 = 0;
                }
                piVar3[2] = 0;
                piVar3[3] = 0;
                if (iVar4 + 1 < iVar14) {
                  uVar8 = 1;
                }
                iVar7 = param_1[6];
                *piVar3 = iVar12;
                piVar3[1] = iVar2;
                piVar3[2] = iVar7;
                param_1[6] = (int)piVar3;
                *(int **)(iVar12 + 0x10) = piVar3;
              }
              iVar4 = iVar4 + 1;
              iVar2 = *(int *)(iVar12 + 0x14);
              if (iVar2 != 0) {
                FUN_000569d8();
              }
              sqlite3_free(iVar2);
              *(undefined4 *)(iVar12 + 0x14) = 0;
            }
          }
          piVar13[2] = 0;
          if (uVar8 == 0) {
            return uVar1;
          }
        } while( true );
      }
      local_40 = 0;
      local_38 = 0;
      uVar8 = FUN_00072dc8(iVar15,&local_44);
      if (uVar8 != 0) {
        return uVar8;
      }
      iVar4 = sqlite3_column_blob(local_44);
      iVar2 = sqlite3_column_bytes(local_44,0);
      iVar12 = FUN_00019a6c(iVar4,&local_40);
      uVar8 = iVar4 + iVar12;
      if (uVar8 < (uint)(iVar2 + iVar4)) {
        puVar5 = &local_38;
        do {
          uVar21 = FUN_00019a6c(uVar8,puVar5);
          puVar5 = (undefined8 *)((ulonglong)uVar21 >> 0x20);
          uVar8 = uVar8 + (int)uVar21;
        } while (uVar8 < (uint)(iVar2 + iVar4));
      }
      if ((int)local_40 != 0 || local_40._4_4_ != 0) {
        if ((int)local_38 != 0 || local_38._4_4_ != 0) {
          uVar16 = *(undefined4 *)(iVar15 + 0xec);
          param_1[0x10] = (int)local_40;
          param_1[0x11] = local_40._4_4_;
          lVar20 = VectorShiftRight(CONCAT44(uVar16,uVar16),0x20);
          lVar22 = FUN_0007dbd8();
          iVar4 = FUN_0007dbd8((int)(lVar22 + lVar20),(int)((ulonglong)(lVar22 + lVar20) >> 0x20));
          param_1[0xf] = iVar4;
          uVar8 = sqlite3_reset(local_44);
          if (uVar8 != 0) {
            return uVar8;
          }
          local_64 = param_1[0xf];
          goto LAB_00072edc;
        }
      }
      sqlite3_reset(local_44);
      return 0x10b;
    }
  }
  return 0;
}
