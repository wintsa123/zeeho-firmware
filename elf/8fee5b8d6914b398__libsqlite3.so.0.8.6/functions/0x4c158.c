// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cfcc、FUN_00018794、FUN_00020c88、FUN_00049f00、FUN_0002ce20，使用字符串 "USING INDEX %s FOR IN-OPERATOR"，并访问全局量 LAB_0004c1b2，根据条件分支处理。
// 名称：FUN_0004c158
// 地址：0x4c158
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0004c158(undefined4 *param_1,int param_2,uint param_3,int *param_4,undefined4 *param_5)

{
  bool bVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  char *pcVar7;
  byte *pbVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  char cVar14;
  int *piVar15;
  uint *puVar16;
  undefined4 *puVar17;
  int iVar18;
  uint uVar19;
  undefined4 *puVar20;
  undefined1 *puVar21;
  int iVar22;
  uint uVar23;
  byte bVar24;
  uint uVar25;
  short *psVar26;
  undefined8 uVar27;
  uint local_60;
  uint uStack_5c;
  int *local_48;
  int *local_3c;
  int local_38;

  iVar22 = param_1[10];
  local_3c = (int *)param_1[2];
  param_1[10] = iVar22 + 1;
  if (local_3c == (int *)0x0) {
    local_3c = (int *)FUN_0002cfcc();
  }
  local_48 = param_4;
  if ((param_4 != (int *)0x0) && (*(int *)(param_2 + 4) << 0x14 < 0)) {
    iVar6 = *(int *)**(undefined4 **)(param_2 + 0x14);
    if (iVar6 < 1) {
      if (iVar6 == 0) {
        local_48 = (int *)0x0;
      }
    }
    else {
      puVar20 = (undefined4 *)((int *)**(undefined4 **)(param_2 + 0x14))[1];
      iVar6 = 0;
      do {
        uVar3 = *puVar20;
        iVar6 = iVar6 + 1;
        puVar20 = puVar20 + 5;
        uVar27 = FUN_00018794(uVar3);
        if ((int)uVar27 != 0) goto LAB_0004c1b2;
      } while (iVar6 != (int)((ulonglong)uVar27 >> 0x20));
      local_48 = (int *)0x0;
    }
  }
LAB_0004c1b2:
  if ((param_1[9] == 0) && (*(int *)(param_2 + 4) << 0x14 < 0)) {
    if ((((-1 < *(int *)(param_2 + 4) << 0x1a) &&
         ((((piVar15 = *(int **)(param_2 + 0x14), piVar15[0xc] == 0 && ((piVar15[2] & 9U) == 0)) &&
           (piVar15[0xe] == 0)) && ((piVar15[8] == 0 && (piVar9 = (int *)piVar15[7], *piVar9 == 1)))
          ))) && (piVar9[7] == 0)) &&
       (puVar20 = (undefined4 *)piVar9[6], -1 < (int)((uint)*(byte *)((int)puVar20 + 0x2a) << 0x1b))
       ) {
      puVar16 = (uint *)*piVar15;
      uVar25 = *puVar16;
      if (0 < (int)uVar25) {
        puVar17 = (undefined4 *)puVar16[1];
        uVar10 = 0;
        do {
          pcVar7 = (char *)*puVar17;
          uVar10 = uVar10 + 1;
          puVar17 = puVar17 + 5;
          if (*pcVar7 != -0x68) goto LAB_0004c21c;
        } while (uVar10 != uVar25);
      }
      uVar3 = *param_1;
      if (puVar20[0x10] == 0) {
        local_38 = -0x4240;
      }
      else {
        sVar2 = FUN_00020c88(uVar3);
        local_38 = (int)sVar2;
      }
      FUN_00049f00(param_1,local_38);
      FUN_0002ce20(param_1,local_38,puVar20[7],0,*puVar20);
      if (uVar25 == 1) {
        piVar15 = (int *)puVar16[1];
        if (*(short *)(*piVar15 + 0x20) < 0) {
          iVar6 = FUN_0002cf84(local_3c,0x14,0,0,0);
          FUN_00038ac0(param_1,iVar22,local_38,puVar20,0x68);
          if (iVar6 < 0) {
            iVar6 = local_3c[0x22] + -1;
          }
          if (*(char *)(*local_3c + 0x45) == '\0') {
            puVar21 = (undefined1 *)(iVar6 * 0x14 + local_3c[0x16]);
          }
          else {
            puVar21 = &DAT_0009a104;
          }
          *(int *)(puVar21 + 8) = local_3c[0x22];
          *(int *)(param_2 + 0x1c) = iVar22;
          if (param_5 == (undefined4 *)0x0) {
            return 1;
          }
          pcVar7 = *(char **)(param_2 + 0xc);
          iVar6 = 1;
          goto LAB_0004c258;
        }
LAB_0004c362:
        iVar6 = 0;
        while( true ) {
          uVar4 = FUN_00020374(*(undefined4 *)(param_2 + 0xc),iVar6);
          if (*(short *)(piVar15[iVar6 * 5] + 0x20) < 0) {
            bVar24 = 0x44;
          }
          else {
            bVar24 = *(byte *)(puVar20[1] + *(short *)(piVar15[iVar6 * 5] + 0x20) * 0x10 + 0xd);
          }
          iVar18 = FUN_00018d00(uVar4,bVar24);
          bVar1 = 1 < iVar18 - 0x41U;
          iVar6 = iVar6 + 1;
          if ((int)uVar25 <= iVar6 || bVar1 && bVar24 < 0x43) break;
          piVar15 = (int *)puVar16[1];
        }
        if (bVar1 && bVar24 < 0x43) goto LAB_0004c278;
      }
      else if (0 < (int)uVar25) {
        piVar15 = (int *)puVar16[1];
        goto LAB_0004c362;
      }
      puVar20 = (undefined4 *)puVar20[2];
      if (puVar20 != (undefined4 *)0x0) {
        uVar23 = 1 >> (0x20 - uVar25 & 0xff);
        iVar6 = 1 << (uVar25 & 0xff);
        uVar10 = 0 << (uVar25 & 0xff) | 1 << (uVar25 - 0x20 & 0xff) | uVar23;
        do {
          uVar11 = (uint)*(ushort *)(puVar20 + 0xd);
          if (((int)uVar25 <= (int)uVar11 && uVar11 < 0x3f) &&
             (((param_3 & 4) == 0 ||
              (((int)(uint)*(ushort *)((int)puVar20 + 0x32) <= (int)uVar25 &&
               (((int)uVar11 <= (int)uVar25 || (*(char *)((int)puVar20 + 0x36) != '\0')))))))) {
            if (0 < (int)uVar25) {
              uVar23 = 0;
            }
            local_60 = 0;
            uStack_5c = 0;
            if (0 < (int)uVar25) {
LAB_0004c44e:
              uVar4 = FUN_00020374(*(undefined4 *)(param_2 + 0xc),uVar23);
              iVar18 = *(int *)(puVar16[1] + uVar23 * 0x14);
              puVar17 = (undefined4 *)FUN_000397b0(param_1,uVar4,iVar18);
              uVar11 = 0;
              psVar26 = (short *)(puVar20[1] + -2);
              do {
                psVar26 = psVar26 + 1;
                if (*psVar26 == *(short *)(iVar18 + 0x20)) {
                  if (puVar17 == (undefined4 *)0x0) goto LAB_0004c5a4;
                  pbVar5 = (byte *)*puVar17;
                  pbVar8 = *(byte **)(puVar20[8] + uVar11 * 4);
                  uVar13 = (uint)*pbVar5;
                  if ((&DAT_000842d0)[*pbVar8] == (&DAT_000842d0)[uVar13]) {
                    do {
                      if (uVar13 == 0) goto LAB_0004c5a4;
                      pbVar5 = pbVar5 + 1;
                      uVar13 = (uint)*pbVar5;
                      pbVar8 = pbVar8 + 1;
                    } while ((&DAT_000842d0)[uVar13] == (&DAT_000842d0)[*pbVar8]);
                  }
                }
                uVar11 = uVar11 + 1;
                if (uVar11 == uVar25) break;
              } while( true );
            }
LAB_0004c490:
            if ((uVar10 - 1) + (uint)(iVar6 != 0) == uStack_5c && iVar6 - 1U == local_60) {
              iVar18 = FUN_0002cf84(local_3c,0x14,0,0,0);
              uVar3 = FUN_0003c380(uVar3,"USING INDEX %s FOR IN-OPERATOR",*puVar20);
              uVar4 = FUN_0002cf84(local_3c,0xa2,0,0,0);
              FUN_000274a4(local_3c,uVar4,uVar3,0xffffffff);
              FUN_0002cf84(local_3c,0x68,iVar22,puVar20[0xb],local_38);
              FUN_00038aa4(param_1,puVar20);
              iVar6 = *(byte *)puVar20[7] + 3;
              if (local_48 != (int *)0x0) {
                iVar12 = param_1[0xb];
                param_1[0xb] = iVar12 + 1;
                *local_48 = iVar12 + 1;
                if (uVar25 == 1) {
                  FUN_0002d3a0(local_3c,iVar22);
                }
              }
              if (iVar18 < 0) {
                iVar18 = local_3c[0x22] + -1;
              }
              if (*(char *)(*local_3c + 0x45) == '\0') {
                puVar21 = (undefined1 *)(iVar18 * 0x14 + local_3c[0x16]);
              }
              else {
                puVar21 = &DAT_0009a104;
              }
              *(int *)(puVar21 + 8) = local_3c[0x22];
              *(int *)(param_2 + 0x1c) = iVar22;
              if (param_5 == (undefined4 *)0x0 || iVar6 == 3) {
                return iVar6;
              }
              if (iVar6 == 4) {
                return 4;
              }
              pcVar7 = *(char **)(param_2 + 0xc);
              goto LAB_0004c258;
            }
          }
          puVar20 = (undefined4 *)puVar20[5];
        } while (puVar20 != (undefined4 *)0x0);
      }
      goto LAB_0004c278;
    }
LAB_0004c21c:
    uVar3 = param_1[0x22];
    if ((param_3 & 4) == 0) goto LAB_0004c28e;
    iVar22 = *(int *)(param_2 + 0xc);
    param_1[0x22] = 0;
    if ((-1 < *(short *)(iVar22 + 0x20)) || ((*(uint *)(param_2 + 4) & 0x800) != 0))
    goto LAB_0004c23c;
    iVar18 = 1;
    iVar22 = 0;
    iVar6 = iVar18;
  }
  else {
LAB_0004c278:
    if (param_3 != 3) goto LAB_0004c21c;
    if ((*(uint *)(param_2 + 4) & 0x800) == 0) {
      pcVar7 = *(char **)(param_2 + 0xc);
      *(undefined4 *)(param_2 + 0xc) = 0;
      iVar6 = FUN_00020150(param_2,1);
      *(char **)(param_2 + 0xc) = pcVar7;
      if ((iVar6 == 0) || (**(int **)(param_2 + 0x14) < 3)) {
        iVar6 = 5;
        *(int *)(param_2 + 0x1c) = iVar22;
        if (param_5 == (undefined4 *)0x0) {
          return 5;
        }
        goto LAB_0004c258;
      }
      goto LAB_0004c21c;
    }
    uVar3 = param_1[0x22];
LAB_0004c28e:
    if (local_48 == (int *)0x0) {
LAB_0004c23c:
      iVar18 = 0;
      iVar22 = 0;
      iVar6 = 2;
    }
    else {
      iVar18 = 0;
      iVar6 = 2;
      iVar22 = param_1[0xb] + 1;
      param_1[0xb] = iVar22;
      *local_48 = iVar22;
    }
  }
  FUN_0004bca4(param_1,param_2,iVar22,iVar18);
  param_1[0x22] = uVar3;
  if (param_5 == (undefined4 *)0x0) {
    return iVar6;
  }
  pcVar7 = *(char **)(param_2 + 0xc);
LAB_0004c258:
  cVar14 = *pcVar7;
  if (cVar14 == -99) {
    cVar14 = pcVar7[0x26];
  }
  if (cVar14 == -0x62) {
    iVar22 = **(int **)(pcVar7 + 0x14);
  }
  else {
    if (cVar14 != 'w') {
      *param_5 = 0;
      return iVar6;
    }
    iVar22 = *(int *)**(undefined4 **)(pcVar7 + 0x14);
  }
  if (iVar22 < 1) {
    return iVar6;
  }
  piVar15 = param_5 + -1;
  iVar18 = 0;
  do {
    piVar15 = piVar15 + 1;
    *piVar15 = iVar18;
    iVar18 = iVar18 + 1;
  } while (iVar18 != iVar22);
  return iVar6;
LAB_0004c5a4:
  if (uVar11 == uVar25) goto LAB_0004c490;
  uVar19 = 0 << (uVar11 & 0xff) | 1 << (uVar11 - 0x20 & 0xff) | 1U >> (0x20 - uVar11 & 0xff);
  uVar13 = 1 << (uVar11 & 0xff);
  if ((uStack_5c & uVar19) != 0 || (local_60 & uVar13) != 0) goto LAB_0004c490;
  uStack_5c = uStack_5c | uVar19;
  local_60 = local_60 | uVar13;
  if (param_5 != (undefined4 *)0x0) {
    param_5[uVar23] = uVar11;
  }
  uVar23 = uVar23 + 1;
  if (uVar23 == uVar25) goto LAB_0004c490;
  goto LAB_0004c44e;
}
