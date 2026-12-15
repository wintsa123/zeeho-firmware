// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a184、FUN_00099f5c、FUN_0009a1c8、FUN_00099df8、LZCOUNT，操作全局量 DAT_000bc3f1、LAB_00063714，根据条件分支处理，包含循环遍历。
// 名称：FUN_00063324
// 地址：0x63324
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00063324(int param_1,byte *param_2,uint *param_3,uint *param_4,undefined4 param_5,
                int param_6)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  byte bVar15;
  byte *pbVar16;
  uint *puVar17;
  uint uVar18;
  byte *pbVar19;
  uint uVar20;
  uint uVar21;
  uint *local_158;
  undefined1 *local_150;
  byte local_12c [4];
  undefined1 local_128 [260];

  cVar2 = (&DAT_000bc3f1)[param_4[4] * 9];
  if (param_3[9] == 0) {
    FUN_0009a184(param_3 + 2,param_3[1]);
  }
  else if (param_3[1] != 0) {
    FUN_00099f5c(param_3 + 2,*param_3);
  }
  local_158 = param_3 + 2;
  *param_3 = 0;
  param_3[1] = 0;
  iVar3 = FUN_0009a1c8(local_158);
  uVar8 = *param_4;
  if (((uVar8 & 6) == 0) || (*(char *)((int)param_4 + 0xa6) != '\0')) {
    uVar11 = param_3[1];
    uVar20 = 1 - uVar11;
    if ((int)uVar20 < 1) {
      uVar18 = *param_3;
      uVar13 = 0;
    }
    else {
      if (uVar20 == 0x20) {
        uVar13 = 0;
      }
      else {
        uVar13 = *param_3 << (uVar20 & 0xff);
      }
      uVar18 = FUN_00099df8(local_158);
      uVar11 = param_3[1] + 0x20;
      *param_3 = uVar18;
    }
    uVar11 = uVar11 - 1;
    param_3[1] = uVar11;
    if ((uVar8 & 0x20) == 0) {
      uVar7 = 3 - uVar11;
      uVar20 = 0;
      uVar5 = uVar18;
      uVar21 = uVar11;
      if (0 < (int)uVar7) {
        if (uVar7 != 0x20) {
          uVar20 = uVar18 << (uVar7 & 0xff);
        }
        uVar5 = FUN_00099df8(local_158);
        *param_3 = uVar5;
        uVar21 = param_3[1] + 0x20;
      }
      param_3[1] = uVar21 - 3;
      uVar20 = ((uVar5 >> (uVar21 - 3 & 0xff) | uVar20) & 7) + 1;
      param_2[2] = (byte)uVar20;
    }
    else {
      uVar20 = 1 - uVar11;
      if ((int)uVar20 < 1) {
        uVar21 = 0;
        uVar20 = uVar18;
        uVar5 = uVar11;
      }
      else {
        if (uVar20 == 0x20) {
          uVar21 = 0;
        }
        else {
          uVar21 = uVar18 << (uVar20 & 0xff);
        }
        uVar20 = FUN_00099df8(local_158);
        *param_3 = uVar20;
        uVar5 = param_3[1] + 0x20;
      }
      param_3[1] = uVar5 - 1;
      uVar20 = ((uVar20 >> (uVar5 - 1 & 0xff) | uVar21) & 1) + 1;
      param_2[2] = (byte)uVar20;
    }
    if (8 < uVar20) {
      return 0;
    }
    if (((int)param_4[0xb] < 1) || ((int)param_4[0xc] < 1)) {
LAB_00063714:
      iVar4 = -0x3d7;
      goto LAB_0006371c;
    }
    if (((uVar13 | uVar18 >> (uVar11 & 0xff)) & 1) == 0) {
      if (uVar20 != 0) goto LAB_000633a6;
    }
    else {
      uVar11 = 0x1f - LZCOUNT(param_4[2]);
      uVar11 = uVar11 & ~((int)uVar11 >> 0x1f);
      if (1 << (uVar11 & 0xff) < (int)param_4[2]) {
        uVar11 = uVar11 + 1;
      }
      if (uVar20 != 0) {
        uVar18 = (&DAT_000c5e24)[uVar11];
        iVar4 = 1;
        uVar20 = 0xffffffff;
        do {
          uVar13 = param_3[1];
          uVar21 = 0;
          uVar5 = uVar11 - uVar13;
          if ((int)uVar5 < 1) {
            uVar5 = *param_3;
          }
          else {
            if (uVar5 != 0x20) {
              uVar13 = *param_3;
            }
            uVar21 = 0;
            if (uVar5 != 0x20) {
              uVar21 = uVar13 << (uVar5 & 0xff);
            }
            uVar5 = FUN_00099df8(local_158);
            uVar13 = param_3[1] + 0x20;
            *param_3 = uVar5;
          }
          param_3[1] = uVar13 - uVar11;
          uVar13 = (uVar5 >> (uVar13 - uVar11 & 0xff) | uVar21) & uVar18;
          *(uint *)(param_2 + iVar4 * 4) = uVar13;
          if (((int)uVar13 <= (int)uVar20) || ((int)param_4[2] <= (int)uVar13)) goto LAB_00063874;
          bVar1 = iVar4 < (int)(uint)param_2[2];
          iVar4 = iVar4 + 1;
          uVar20 = uVar13;
        } while (bVar1);
      }
    }
  }
  else {
    uVar20 = 1;
    param_2[2] = 1;
    if (((int)param_4[0xb] < 1) || ((int)param_4[0xc] < 1)) goto LAB_00063714;
LAB_000633a6:
    uVar11 = 0;
    pbVar16 = param_2;
    do {
      pbVar16 = pbVar16 + 4;
      uVar11 = uVar11 + 1;
      iVar4 = FUN_000a90b0(param_4[2] * uVar11,uVar20);
      *(int *)pbVar16 = iVar4 + -1;
    } while (uVar11 != uVar20);
  }
  if (param_6 == 0 || (uVar8 & 6) == 0) {
    uVar20 = param_3[1];
    uVar11 = 1 - uVar20;
    bVar15 = 0;
    if ((int)uVar11 < 1) {
      uVar11 = *param_3;
    }
    else {
      bVar15 = 0;
      if (uVar11 != 0x20) {
        bVar15 = (byte)(*param_3 << (uVar11 & 0xff));
      }
      uVar11 = FUN_00099df8(local_158);
      uVar20 = param_3[1] + 0x20;
      *param_3 = uVar11;
    }
    param_3[1] = uVar20 - 1;
    *param_2 = ((byte)(uVar11 >> (uVar20 - 1 & 0xff)) | bVar15) & 1;
  }
  else {
    *param_2 = 1;
  }
  if (0 < (int)param_4[0xd]) {
    iVar4 = 0;
    puVar17 = param_4 + 0x2c;
    do {
      iVar12 = iVar4 + 1;
      iVar4 = FUN_00061cf0(param_2,param_2 + 2,uVar8,param_3,
                           iVar4 * 0x28 + *(int *)(param_2 + 0xb1c),param_2 + 0x28,
                           *(undefined4 *)(param_1 + 0x1a4),0,iVar4,*(char *)((int)puVar17 + 6),
                           (int)(char)*puVar17);
      if (iVar4 != 0) goto LAB_0006371c;
      iVar4 = iVar12;
      puVar17 = (uint *)((int)puVar17 + 1);
    } while (iVar12 < (int)param_4[0xd]);
    if (0 < (int)param_4[0xd]) {
      iVar4 = 0;
      local_150 = (undefined1 *)((int)param_4 + 0xb6);
      do {
        iVar12 = iVar4 + 1;
        iVar4 = FUN_00061cf0(param_2,param_2 + 2,uVar8,param_3,
                             iVar4 * 0x28 + *(int *)(param_2 + 0xb20),param_2 + 0x514,
                             *(undefined4 *)(param_1 + 0x1a8),1,iVar4,*local_150,0);
        if (iVar4 != 0) goto LAB_0006371c;
        iVar4 = iVar12;
        local_150 = local_150 + 1;
      } while (iVar12 < (int)param_4[0xd]);
    }
  }
  if ((param_4[4] == 7) && (*(char *)((int)param_4 + 0xa9) != '\0')) {
    uVar20 = param_3[1];
    uVar11 = 1 - uVar20;
    if ((int)uVar11 < 1) {
      uVar11 = *param_3;
      uVar18 = 0;
    }
    else {
      if (uVar11 == 0x20) {
        uVar18 = 0;
      }
      else {
        uVar18 = *param_3 << (uVar11 & 0xff);
      }
      uVar11 = FUN_00099df8(local_158);
      *param_3 = uVar11;
      uVar20 = param_3[1] + 0x20;
    }
    param_3[1] = uVar20 - 1;
    uVar20 = (uVar11 >> (uVar20 - 1 & 0xff) | uVar18) & 1;
    *(uint *)(param_2 + 0xb2c) = uVar20;
    if (uVar20 != 0) {
      uVar20 = param_3[1];
      uVar11 = 1 - uVar20;
      if ((int)uVar11 < 1) {
        uVar11 = *param_3;
        uVar18 = 0;
      }
      else {
        if (uVar11 == 0x20) {
          uVar18 = 0;
        }
        else {
          uVar18 = *param_3 << (uVar11 & 0xff);
        }
        uVar11 = FUN_00099df8(local_158);
        uVar20 = param_3[1] + 0x20;
        *param_3 = uVar11;
      }
      param_3[1] = uVar20 - 1;
      uVar9 = *(undefined4 *)(param_1 + 0x1b0);
      *(uint *)(param_2 + 0xb30) = (uVar11 >> (uVar20 - 1 & 0xff) | uVar18) & 1;
      iVar4 = FUN_00061cf0(param_2,param_2 + 2,uVar8,param_3,*(undefined4 *)(param_2 + 0xb24),
                           *(undefined4 *)(param_2 + 0xb28),uVar9,2,0,
                           *(undefined1 *)((int)param_4 + 0xb5),0);
      if (iVar4 != 0) goto LAB_0006371c;
      goto LAB_0006350a;
    }
    iVar4 = 0;
    if (*(char *)((int)param_4 + 0xb5) == '\0') {
      uVar20 = (uint)param_2[2];
    }
    else {
      do {
        *(undefined1 *)(**(int **)(param_1 + 0x1b0) + iVar4) = 0;
        iVar12 = 0;
        uVar20 = 0;
        if (param_2[2] != 0) {
          do {
            iVar6 = iVar12 * 0x1c;
            iVar12 = iVar12 + 1;
            *(undefined1 *)(iVar6 + *(int *)(param_2 + 0xb28) + iVar4) = 0;
            uVar20 = (uint)param_2[2];
          } while (iVar12 < (int)uVar20);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)*(byte *)((int)param_4 + 0xb5));
    }
    param_2[0xb30] = 0;
    param_2[0xb31] = 0;
    param_2[0xb32] = 0;
    param_2[0xb33] = 0;
  }
  else {
LAB_0006350a:
    uVar20 = (uint)param_2[2];
  }
  if ((*(char *)((int)param_4 + 0xa6) == '\0') && ((int)(uVar8 << 0x1e) < 0)) {
    if (uVar20 != 0) {
      pbVar16 = param_2 + 0x9ff;
      pbVar19 = pbVar16 + uVar20;
      do {
        pbVar16 = pbVar16 + 1;
        *pbVar16 = 0;
      } while (pbVar19 != pbVar16);
    }
    if (param_4[9] == 3) goto LAB_000639d8;
LAB_000638ae:
    param_2[3000] = 0;
  }
  else {
    if (uVar20 != 0) {
      pbVar16 = param_2 + 0xa00;
      iVar4 = 0;
      do {
        uVar20 = param_3[1];
        uVar11 = 2 - uVar20;
        if ((int)uVar11 < 1) {
          uVar11 = *param_3;
          uVar18 = 0;
        }
        else {
          if (uVar11 == 0x20) {
            uVar18 = 0;
          }
          else {
            uVar18 = *param_3 << (uVar11 & 0xff);
          }
          uVar11 = FUN_00099df8(local_158);
          uVar20 = param_3[1] + 0x20;
          *param_3 = uVar11;
        }
        param_3[1] = uVar20 - 2;
        uVar20 = (uVar11 >> (uVar20 - 2 & 0xff) | uVar18) & 3;
        *pbVar16 = (byte)uVar20;
        if (1 < uVar20) {
          uVar11 = param_3[1];
          uVar20 = 2 - uVar11;
          if ((int)uVar20 < 1) {
            uVar20 = *param_3;
            bVar15 = 0;
          }
          else {
            if (uVar20 == 0x20) {
              bVar15 = 0;
            }
            else {
              bVar15 = (byte)(*param_3 << (uVar20 & 0xff));
            }
            uVar20 = FUN_00099df8(local_158);
            uVar11 = param_3[1] + 0x20;
            *param_3 = uVar20;
          }
          param_3[1] = uVar11 - 2;
          pbVar16[9] = ((byte)(uVar20 >> (uVar11 - 2 & 0xff)) | bVar15) & 3;
          if (*pbVar16 == 3) {
            uVar11 = param_3[1];
            uVar20 = 2 - uVar11;
            if ((int)uVar20 < 1) {
              uVar20 = *param_3;
              bVar15 = 0;
            }
            else {
              if (uVar20 == 0x20) {
                bVar15 = 0;
              }
              else {
                bVar15 = (byte)(*param_3 << (uVar20 & 0xff));
              }
              uVar20 = FUN_00099df8(local_158);
              uVar11 = param_3[1] + 0x20;
              *param_3 = uVar20;
            }
            param_3[1] = uVar11 - 2;
            bVar15 = ((byte)(uVar20 >> (uVar11 - 2 & 0xff)) | bVar15) & 3;
            pbVar16[0x12] = bVar15;
            iVar12 = FUN_000a90b0(param_4[3] - 1,(&DAT_000bbbd4)[bVar15]);
            if (-1 < iVar12) {
              pbVar19 = param_2 + iVar4 * 0x1c + 0xa1b;
              do {
                uVar20 = param_3[1];
                bVar15 = 0;
                uVar11 = 1 - uVar20;
                if ((int)uVar11 < 1) {
                  uVar11 = *param_3;
                }
                else {
                  if (uVar11 != 0x20) {
                    uVar20 = *param_3;
                  }
                  bVar15 = 0;
                  if (uVar11 != 0x20) {
                    bVar15 = (byte)(uVar20 << (uVar11 & 0xff));
                  }
                  uVar11 = FUN_00099df8(local_158);
                  uVar20 = param_3[1] + 0x20;
                  *param_3 = uVar11;
                }
                param_3[1] = uVar20 - 1;
                pbVar10 = pbVar19 + 1;
                *pbVar19 = ((byte)(uVar11 >> (uVar20 - 1 & 0xff)) | bVar15) & 1;
                pbVar19 = pbVar10;
              } while (param_2 + iVar12 + iVar4 * 0x1c + 0xa1c != pbVar10);
            }
          }
        }
        iVar4 = iVar4 + 1;
        pbVar16 = pbVar16 + 1;
      } while (iVar4 < (int)(uint)param_2[2]);
    }
    if ((param_4[9] != 3) || (-1 < (int)(uVar8 << 0x1e))) goto LAB_000638ae;
LAB_000639d8:
    iVar4 = FUN_0006bc2c(param_3,param_4[2],param_2 + 3000);
    if (iVar4 != 0) {
LAB_00063874:
      iVar4 = -0x3d6;
      goto LAB_0006371c;
    }
  }
  if ('\0' < cVar2) {
    param_2[0xbb6] = 0;
    param_2[0xb34] = 0;
    if (cVar2 != '\x01') {
      param_2[2999] = 0;
      param_2[0xb35] = 0;
    }
  }
  if (param_4[9] - 1 < 2) {
    uVar20 = param_3[1];
    uVar11 = 1 - uVar20;
    if ((int)uVar11 < 1) {
      uVar11 = *param_3;
      uVar18 = 0;
    }
    else {
      if (uVar11 == 0x20) {
        uVar18 = 0;
      }
      else {
        uVar18 = *param_3 << (uVar11 & 0xff);
      }
      uVar11 = FUN_00099df8(local_158);
      uVar20 = param_3[1] + 0x20;
      *param_3 = uVar11;
    }
    uVar20 = uVar20 - 1;
    param_3[1] = uVar20;
    if (((uVar11 >> (uVar20 & 0xff) | uVar18) & 1) != 0) {
      uVar18 = param_4[9];
      uVar11 = (uint)(byte)(&DAT_000bc438)[param_4[4] + (uVar18 - 1) * 8];
      if (uVar18 == 1) {
        if (uVar11 != 0) {
          pbVar16 = param_2 + 0xbb6;
          while( true ) {
            uVar18 = 1 - uVar20;
            bVar15 = 0;
            if ((int)uVar18 < 1) {
              uVar18 = *param_3;
            }
            else {
              if (uVar18 != 0x20) {
                uVar20 = *param_3;
              }
              bVar15 = 0;
              if (uVar18 != 0x20) {
                bVar15 = (byte)(uVar20 << (uVar18 & 0xff));
              }
              uVar18 = FUN_00099df8(local_158);
              uVar20 = param_3[1] + 0x20;
              *param_3 = uVar18;
            }
            param_3[1] = uVar20 - 1;
            *pbVar16 = ((byte)(uVar18 >> (uVar20 - 1 & 0xff)) | bVar15) & 1;
            if (pbVar16 + 1 == param_2 + 0xbb6 + uVar11) break;
            uVar20 = param_3[1];
            pbVar16 = pbVar16 + 1;
          }
        }
      }
      else {
        if (uVar18 != 2) {
          iVar4 = -0x3d5;
LAB_0006371c:
          param_2[2] = 0;
          return iVar4;
        }
        if (uVar11 != 0) {
          pbVar16 = param_2 + 0xb34;
          pbVar19 = local_12c;
          while( true ) {
            uVar18 = 1 - uVar20;
            bVar15 = 0;
            if ((int)uVar18 < 1) {
              uVar18 = *param_3;
            }
            else {
              if (uVar18 == 0x20) {
                bVar15 = 0;
              }
              else {
                bVar15 = (byte)(*param_3 << (uVar18 & 0xff));
              }
              uVar18 = FUN_00099df8(local_158);
              uVar20 = param_3[1] + 0x20;
              *param_3 = uVar18;
            }
            param_3[1] = uVar20 - 1;
            bVar15 = ((byte)(uVar18 >> (uVar20 - 1 & 0xff)) | bVar15) & 1;
            *pbVar16 = bVar15;
            *pbVar19 = bVar15;
            if (param_2 + 0xb34 + uVar11 == pbVar16 + 1) break;
            uVar20 = param_3[1];
            pbVar16 = pbVar16 + 1;
            pbVar19 = pbVar19 + 1;
          }
          iVar4 = -(int)param_2;
          pbVar16 = local_12c;
          do {
            pbVar19 = pbVar16 + 1;
            if (*pbVar16 != 0) {
              iVar12 = FUN_000a6cc0(param_3,local_128,param_4[2]);
              if (iVar12 != 0) goto LAB_00063874;
              if (0 < (int)param_4[2]) {
                pbVar16 = local_12c;
                iVar12 = 0xb35 - iVar4;
                do {
                  pbVar16 = pbVar16 + 4;
                  iVar6 = iVar12 + -0xb34;
                  if (*(int *)pbVar16 < 0) goto LAB_00063874;
                  *(char *)(iVar12 + 1) = (char)*(int *)pbVar16;
                  iVar12 = iVar12 + 1;
                } while (iVar6 + iVar4 < (int)param_4[2]);
              }
            }
            iVar4 = iVar4 + -0x40;
            pbVar16 = pbVar19;
          } while (local_12c + uVar11 != pbVar19);
        }
      }
    }
  }
  if ((param_4[6] != 0) && (0 < (int)param_4[0xb])) {
    iVar12 = param_4[0xd] * 0x28;
    iVar4 = 0;
    do {
      iVar6 = *(int *)(param_2 + 0xb1c) + iVar12;
      iVar14 = iVar4 + 1;
      iVar12 = iVar12 + 0x28;
      iVar4 = FUN_00061cf0(param_2,param_2 + 2,uVar8,param_3,iVar6,*(undefined4 *)(param_2 + 0xb18),
                           *(undefined4 *)(param_1 + 0x1b4),0,iVar4,param_4[3],0);
      if (iVar4 != 0) goto LAB_0006371c;
      iVar4 = iVar14;
    } while (iVar14 < (int)param_4[0xb]);
  }
  if ((int)(uVar8 << 0x1e) < 0) {
    return 0;
  }
  if (param_3[9] == 0) {
    FUN_0009a184(local_158,param_3[1]);
    uVar8 = param_3[9];
  }
  else {
    if (param_3[1] == 0) {
      *param_3 = 0;
      goto LAB_00063902;
    }
    FUN_00099f5c(local_158,*param_3);
    uVar8 = param_3[9];
  }
  *param_3 = 0;
  param_3[1] = 0;
  if (uVar8 == 0) {
    iVar4 = FUN_0009a1c8(local_158);
    FUN_0009a1a4(local_158,iVar4 - iVar3 & 7,(char)param_3[9]);
    return 0;
  }
LAB_00063902:
  iVar4 = FUN_0009a1c8(local_158);
  FUN_00099f5c(local_158,0,iVar3 - iVar4 & 7);
  return 0;
}
