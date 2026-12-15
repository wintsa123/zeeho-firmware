// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a184、FUN_00099f5c、FUN_0009a1c8、FUN_000a8b30、FUN_00099df8，操作全局量 LAB_00012f7c、LAB_00012f82，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012bb0
// 地址：0x12bb0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00012bb0(int param_1,uint *param_2,int param_3,int param_4,int param_5,int param_6)

{
  ushort uVar1;
  char cVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  undefined1 uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  short sVar14;
  uint uVar15;
  uint *puVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  byte *pbVar22;
  uint uVar23;
  uint uVar24;
  int *piVar25;
  uint *puVar26;
  uint *puVar27;
  int *piVar28;
  byte *pbVar29;
  int *local_2dc;
  undefined4 local_2d8;
  int local_2d0;
  int local_2cc;
  int *local_2c8;
  int local_2b4 [10];
  uint local_28c;
  byte local_288 [8];
  byte abStack_280 [4];
  uint auStack_27c [8];
  byte abStack_25a [16];
  undefined1 local_24a [550];

  uVar9 = param_2[9];
  *(undefined2 *)(param_1 + 0x36) = 0;
  local_2b4[0] = param_4;
  if (uVar9 == 0) {
    FUN_0009a184(param_2 + 2,param_2[1],0);
  }
  else if (param_2[1] != 0) {
    FUN_00099f5c(param_2 + 2,*param_2);
  }
  puVar16 = param_2 + 2;
  *param_2 = 0;
  param_2[1] = 0;
  iVar5 = FUN_0009a1c8(puVar16);
  if (*(short *)(param_1 + 0x34) != 0) {
    local_2cc = 0;
    local_2c8 = (int *)(param_1 + 0x44);
    uVar4 = *(ushort *)(param_1 + 0x36);
    do {
      if (8 < uVar4) break;
      FUN_000a8b30(&local_28c + (uint)uVar4 * 0x11,0x44);
      uVar9 = param_2[9];
      uVar15 = (uint)*(ushort *)(param_1 + 0x36);
      local_2c8 = local_2c8 + 1;
      iVar18 = *local_2c8;
      *(undefined2 *)(auStack_27c + uVar15 * 0x11) = 0xff;
      if (uVar9 == 0) {
        FUN_0009a184(puVar16,param_2[1]);
      }
      else if (param_2[1] != 0) {
        FUN_00099f5c(puVar16,*param_2);
      }
      param_2[1] = 0;
      *param_2 = 0;
      iVar6 = FUN_0009a1c8(puVar16);
      uVar9 = param_2[1];
      uVar21 = iVar6 - iVar18;
      if ((int)uVar21 < 0) {
        iVar18 = iVar18 - iVar6;
        uVar21 = iVar18 + uVar9;
        if (0x1f < uVar21) {
          uVar11 = param_2[9];
          if (uVar11 != 0) goto LAB_00012f7c;
          FUN_0009a184(puVar16);
          uVar10 = (undefined1)param_2[9];
LAB_00012f82:
          param_2[1] = 0;
          *param_2 = 0;
          FUN_0009a184(puVar16,iVar18,uVar10);
          uVar9 = param_2[1];
          goto LAB_00012c82;
        }
        uVar11 = param_2[9];
        if (uVar11 != 0) {
LAB_00012f7c:
          uVar10 = (undefined1)uVar11;
          if (uVar9 != 0) {
            FUN_00099f5c(puVar16,*param_2,uVar9);
            uVar10 = (undefined1)param_2[9];
          }
          goto LAB_00012f82;
        }
        param_2[1] = uVar21;
        FUN_0009a184(puVar16,uVar21,0);
        *param_2 = 0;
        param_2[1] = 0;
        uVar21 = 0;
LAB_00012c96:
        uVar11 = FUN_00099df8(puVar16);
        uVar9 = param_2[1] + 0x20;
        *param_2 = uVar11;
      }
      else {
        uVar11 = param_2[9];
        if (uVar21 < uVar9) {
          if (uVar11 == 0) {
            uVar9 = uVar9 - uVar21;
            param_2[1] = uVar9;
            goto LAB_00012c82;
          }
LAB_00012c64:
          FUN_00099f5c(puVar16,*param_2,uVar9);
          uVar11 = param_2[9];
        }
        else if (uVar11 == 0) {
          FUN_0009a184(puVar16);
          uVar11 = param_2[9];
        }
        else if (uVar9 != 0) goto LAB_00012c64;
        param_2[1] = 0;
        *param_2 = 0;
        FUN_0009a1a4(puVar16,uVar21,uVar11 & 0xff);
        uVar9 = param_2[1];
LAB_00012c82:
        uVar21 = 1 - uVar9;
        if (0 < (int)uVar21) {
          if (uVar21 == 0x20) {
            uVar21 = 0;
          }
          else {
            uVar21 = *param_2 << (uVar21 & 0xff);
          }
          goto LAB_00012c96;
        }
        uVar11 = *param_2;
        uVar21 = 0;
      }
      uVar9 = uVar9 - 1;
      param_2[1] = uVar9;
      if (((uVar11 >> (uVar9 & 0xff) | uVar21) & 1) == 0) {
        local_288[uVar15 * 0x44 + 2] = 0xff;
      }
      else {
        uVar21 = 4 - uVar9;
        if ((int)uVar21 < 1) {
          bVar3 = 0;
        }
        else {
          if (uVar21 == 0x20) {
            bVar3 = 0;
          }
          else {
            bVar3 = (byte)(uVar11 << (uVar21 & 0xff));
          }
          uVar11 = FUN_00099df8(puVar16);
          uVar9 = param_2[1] + 0x20;
          *param_2 = uVar11;
        }
        uVar9 = uVar9 - 4;
        param_2[1] = uVar9;
        local_288[uVar15 * 0x44 + 2] = ((byte)(uVar11 >> (uVar9 & 0xff)) | bVar3) & 0xf;
        if (0 < (int)(4 - uVar9)) {
          uVar21 = FUN_00099df8(puVar16);
          uVar9 = param_2[1] + 0x20;
          *param_2 = uVar21;
        }
        uVar9 = uVar9 - 4;
        param_2[1] = uVar9;
      }
      uVar21 = 1 - uVar9;
      if ((int)uVar21 < 1) {
        uVar21 = *param_2;
        uVar11 = 0;
      }
      else {
        if (uVar21 == 0x20) {
          uVar11 = 0;
        }
        else {
          uVar11 = *param_2 << (uVar21 & 0xff);
        }
        uVar21 = FUN_00099df8(puVar16);
        uVar9 = param_2[1] + 0x20;
        *param_2 = uVar21;
      }
      uVar9 = uVar9 - 1;
      param_2[1] = uVar9;
      uVar21 = uVar21 >> (uVar9 & 0xff);
      if (((uVar21 | uVar11) & 1) != 0) {
        iVar18 = 7;
        uVar24 = 1;
        uVar11 = 0;
        do {
          uVar23 = 1 - uVar9;
          uVar12 = 0;
          if ((int)uVar23 < 1) {
            uVar21 = *param_2;
          }
          else {
            if (uVar23 != 0x20) {
              uVar21 = *param_2;
            }
            uVar12 = 0;
            if (uVar23 != 0x20) {
              uVar12 = uVar21 << (uVar23 & 0xff);
            }
            uVar21 = FUN_00099df8(puVar16);
            uVar9 = param_2[1] + 0x20;
            *param_2 = uVar21;
          }
          uVar9 = uVar9 - 1;
          param_2[1] = uVar9;
          uVar21 = uVar21 >> (uVar9 & 0xff) | uVar12;
          if ((uVar21 & 1) != 0) {
            uVar11 = uVar11 | uVar24;
          }
          iVar18 = iVar18 + -1;
          uVar24 = uVar24 << 1;
        } while (iVar18 != 0);
        uVar21 = 1 - uVar9;
        if ((int)uVar21 < 1) goto LAB_0001308e;
        do {
          if (uVar21 == 0x20) {
            uVar21 = 0;
          }
          else {
            uVar21 = *param_2 << (uVar21 & 0xff);
          }
          uVar23 = FUN_00099df8(puVar16);
          uVar9 = param_2[1] + 0x20;
          *param_2 = uVar23;
          while( true ) {
            uVar9 = uVar9 - 1;
            param_2[1] = uVar9;
            uVar21 = uVar23 >> (uVar9 & 0xff) | uVar21;
            if ((uVar21 & 1) == 0) {
              (&local_28c)[uVar15 * 0x11] = uVar11;
              goto LAB_00012d12;
            }
            iVar18 = 7;
            do {
              uVar23 = 1 - uVar9;
              uVar12 = 0;
              if ((int)uVar23 < 1) {
                uVar21 = *param_2;
              }
              else {
                if (uVar23 != 0x20) {
                  uVar21 = *param_2;
                }
                uVar12 = 0;
                if (uVar23 != 0x20) {
                  uVar12 = uVar21 << (uVar23 & 0xff);
                }
                uVar21 = FUN_00099df8(puVar16);
                uVar9 = param_2[1] + 0x20;
                *param_2 = uVar21;
              }
              uVar9 = uVar9 - 1;
              param_2[1] = uVar9;
              uVar21 = uVar21 >> (uVar9 & 0xff) | uVar12;
              if ((uVar21 & 1) != 0) {
                uVar11 = uVar11 | uVar24;
              }
              iVar18 = iVar18 + -1;
              uVar24 = uVar24 << 1;
            } while (iVar18 != 0);
            uVar21 = 1 - uVar9;
            if (0 < (int)uVar21) break;
LAB_0001308e:
            uVar23 = *param_2;
            uVar21 = 0;
          }
        } while( true );
      }
      (&local_28c)[uVar15 * 0x11] = 0;
LAB_00012d12:
      uVar21 = 1 - uVar9;
      if ((int)uVar21 < 1) {
        uVar21 = *param_2;
        uVar11 = 0;
      }
      else {
        if (uVar21 == 0x20) {
          uVar11 = 0;
        }
        else {
          uVar11 = *param_2 << (uVar21 & 0xff);
        }
        uVar21 = FUN_00099df8(puVar16);
        uVar9 = param_2[1] + 0x20;
        *param_2 = uVar21;
      }
      uVar9 = uVar9 - 1;
      param_2[1] = uVar9;
      if (((uVar21 >> (uVar9 & 0xff) | uVar11) & 1) == 0) {
        local_2d0 = 1;
        *(undefined2 *)(auStack_27c + uVar15 * 0x11) = 0xff;
      }
      else {
        uVar11 = 4 - uVar9;
        if ((int)uVar11 < 1) {
          uVar11 = 0;
        }
        else {
          if (uVar11 == 0x20) {
            uVar11 = 0;
          }
          else {
            uVar11 = uVar21 << (uVar11 & 0xff);
          }
          uVar21 = FUN_00099df8(puVar16);
          uVar9 = param_2[1] + 0x20;
          *param_2 = uVar21;
        }
        uVar9 = uVar9 - 4;
        uVar24 = 4 - uVar9;
        uVar11 = (uVar21 >> (uVar9 & 0xff) | uVar11) & 0xf;
        param_2[1] = uVar9;
        local_2d0 = uVar11 + 1;
        if ((int)uVar24 < 1) {
          uVar4 = 0;
        }
        else {
          if (uVar24 == 0x20) {
            uVar4 = 0;
          }
          else {
            uVar4 = (ushort)(uVar21 << (uVar24 & 0xff));
          }
          uVar21 = FUN_00099df8(puVar16);
          uVar9 = param_2[1] + 0x20;
          *param_2 = uVar21;
        }
        uVar9 = uVar9 - 4;
        param_2[1] = uVar9;
        *(ushort *)(auStack_27c + uVar15 * 0x11 + 8) =
             ((ushort)(uVar21 >> (uVar9 & 0xff)) | uVar4) & 0xf;
        if (local_2d0 != 0) {
          puVar7 = &local_28c;
          puVar26 = &local_28c + uVar15 * 0x11 + 4;
          do {
            uVar21 = 8 - uVar9;
            uVar24 = 0;
            if ((int)uVar21 < 1) {
              uVar21 = *param_2;
            }
            else {
              if (uVar21 != 0x20) {
                puVar7 = (uint *)*param_2;
              }
              uVar24 = 0;
              if (uVar21 != 0x20) {
                uVar24 = (int)puVar7 << (uVar21 & 0xff);
              }
              uVar21 = FUN_00099df8(puVar16);
              uVar9 = param_2[1] + 0x20;
              *param_2 = uVar21;
            }
            uVar9 = uVar9 - 8;
            param_2[1] = uVar9;
            puVar7 = (uint *)((uVar21 >> (uVar9 & 0xff) | uVar24) & 0xff);
            puVar27 = (uint *)((int)puVar26 + 2);
            *(short *)puVar26 = (short)puVar7;
            puVar26 = puVar27;
          } while ((uint *)((int)auStack_27c + (uVar15 * 0x22 + uVar11 + 1) * 2) != puVar27);
        }
      }
      uVar21 = 1 - uVar9;
      *(int *)(local_288 + uVar15 * 0x44 + 8) = local_2d0;
      if ((int)uVar21 < 1) {
        uVar21 = *param_2;
        uVar11 = 0;
      }
      else {
        if (uVar21 == 0x20) {
          uVar11 = 0;
        }
        else {
          uVar11 = *param_2 << (uVar21 & 0xff);
        }
        uVar21 = FUN_00099df8(puVar16);
        uVar9 = param_2[1] + 0x20;
        *param_2 = uVar21;
      }
      uVar9 = uVar9 - 1;
      param_2[1] = uVar9;
      if (((uVar21 >> (uVar9 & 0xff) | uVar11) & 1) == 0) {
        local_288[uVar15 * 0x44] = 0xff;
      }
      else {
        uVar11 = 7 - uVar9;
        if ((int)uVar11 < 1) {
          bVar3 = 0;
        }
        else {
          if (uVar11 == 0x20) {
            bVar3 = 0;
          }
          else {
            bVar3 = (byte)(uVar21 << (uVar11 & 0xff));
          }
          uVar21 = FUN_00099df8(puVar16);
          uVar9 = param_2[1] + 0x20;
          *param_2 = uVar21;
        }
        uVar9 = uVar9 - 7;
        param_2[1] = uVar9;
        local_288[uVar15 * 0x44] = ((byte)(uVar21 >> (uVar9 & 0xff)) | bVar3) & 0x7f;
        if (0 < (int)(1 - uVar9)) {
          uVar21 = FUN_00099df8(puVar16);
          uVar9 = param_2[1] + 0x20;
          *param_2 = uVar21;
        }
        param_2[1] = uVar9 - 1;
      }
      if (local_2d0 != 0) {
        uVar9 = param_2[1];
        pbVar29 = (byte *)((int)&local_28c + uVar15 * 0x44 + 0x32);
        do {
          uVar21 = 1 - uVar9;
          if ((int)uVar21 < 1) {
            uVar11 = *param_2;
            uVar21 = 0;
          }
          else {
            if (uVar21 == 0x20) {
              uVar21 = 0;
            }
            else {
              uVar21 = *param_2 << (uVar21 & 0xff);
            }
            uVar11 = FUN_00099df8(puVar16);
            uVar9 = param_2[1] + 0x20;
            *param_2 = uVar11;
          }
          uVar9 = uVar9 - 1;
          param_2[1] = uVar9;
          uVar23 = 7 - uVar9;
          uVar24 = uVar23;
          if ((int)uVar23 < 1) {
            uVar24 = 0;
          }
          bVar3 = (byte)(((uVar11 >> (uVar9 & 0xff) | uVar21) & 1) << 7);
          *pbVar29 = bVar3;
          if (0 < (int)uVar23) {
            if (uVar24 == 0x20) {
              uVar24 = 0;
            }
            else {
              uVar24 = uVar11 << (uVar24 & 0xff);
            }
            uVar11 = FUN_00099df8(puVar16);
            bVar3 = *pbVar29;
            uVar9 = param_2[1] + 0x20;
            *param_2 = uVar11;
          }
          uVar9 = uVar9 - 7;
          param_2[1] = uVar9;
          pbVar22 = pbVar29 + 1;
          *pbVar29 = ((byte)(uVar11 >> (uVar9 & 0xff)) | (byte)uVar24) & 0x7f | bVar3;
          pbVar29 = pbVar22;
        } while (abStack_25a + local_2d0 + uVar15 * 0x44 != pbVar22);
      }
      uVar1 = *(ushort *)(param_1 + 0x34);
      local_2cc = local_2cc + 1;
      uVar4 = *(short *)(param_1 + 0x36) + 1;
      *(ushort *)(param_1 + 0x36) = uVar4;
      local_24a[uVar15 * 0x44] = 1;
    } while (local_2cc < (int)(uint)uVar1);
  }
  *(undefined2 *)(param_1 + 0x34) = 0;
  if ((*(char *)(param_1 + 0x41) == '\0') || (8 < *(ushort *)(param_1 + 0x36))) {
    uVar9 = param_2[1];
  }
  else {
    FUN_000a8b30(local_2b4 + (uint)*(ushort *)(param_1 + 0x36) * 0x11 + 10,0x44);
    uVar9 = param_2[9];
    uVar15 = (uint)*(ushort *)(param_1 + 0x36);
    iVar18 = *(int *)(param_1 + 0x44);
    *(undefined2 *)(auStack_27c + uVar15 * 0x11) = 0xff;
    if (uVar9 == 0) {
      FUN_0009a184(puVar16,param_2[1]);
    }
    else if (param_2[1] != 0) {
      FUN_00099f5c(puVar16,*param_2);
    }
    *param_2 = 0;
    param_2[1] = 0;
    iVar6 = FUN_0009a1c8(puVar16);
    uVar9 = iVar6 - iVar18;
    if ((int)uVar9 < 0) {
      uVar11 = param_2[1];
      iVar18 = iVar18 - iVar6;
      uVar21 = param_2[9];
      uVar9 = iVar18 + uVar11;
      if (0x1f < uVar9) {
        if (uVar21 != 0) goto LAB_00013560;
        FUN_0009a184(puVar16,uVar11);
        uVar21 = param_2[9];
LAB_00013566:
        *param_2 = 0;
        param_2[1] = 0;
        FUN_0009a184(puVar16,iVar18,uVar21 & 0xff);
        goto LAB_00013576;
      }
      if (uVar21 != 0) {
LAB_00013560:
        if (uVar11 != 0) {
          FUN_00099f5c(puVar16,*param_2,uVar11);
          uVar21 = param_2[9];
        }
        goto LAB_00013566;
      }
      param_2[1] = uVar9;
      FUN_0009a184(puVar16);
      *param_2 = 0;
      param_2[1] = 0;
      if (param_2[9] == 0) {
        uVar21 = 0;
        goto LAB_000134fe;
      }
    }
    else {
      uVar21 = param_2[1];
      if (uVar9 < uVar21) {
        if (param_2[9] != 0) {
LAB_00013604:
          FUN_00099f5c(puVar16,*param_2,uVar21);
          uVar11 = param_2[9];
          goto LAB_000135f2;
        }
        uVar21 = uVar21 - uVar9;
        param_2[1] = uVar21;
      }
      else {
        uVar11 = param_2[9];
        if (uVar11 == 0) {
          FUN_0009a184(puVar16);
          uVar11 = param_2[9];
        }
        else if (uVar21 != 0) goto LAB_00013604;
LAB_000135f2:
        *param_2 = 0;
        param_2[1] = 0;
        FUN_0009a1a4(puVar16,uVar9,uVar11 & 0xff);
LAB_00013576:
        if (param_2[9] != 0) {
          if (param_2[1] != 0) {
            FUN_00099f5c(puVar16,*param_2);
          }
          goto LAB_0001358a;
        }
        uVar21 = param_2[1];
      }
LAB_000134fe:
      FUN_0009a184(puVar16,uVar21,0);
    }
LAB_0001358a:
    uVar21 = 0;
    *param_2 = 0;
    param_2[1] = 0;
    uVar9 = FUN_0009a1c8(puVar16);
    if (uVar9 < 0x18) {
LAB_00013644:
      sVar14 = 0;
      uVar9 = param_2[1];
    }
    else {
      uVar9 = param_2[1];
      uVar11 = 8 - uVar9;
      if ((int)uVar11 < 1) {
        uVar11 = *param_2;
      }
      else {
        if (uVar11 != 0x20) {
          uVar21 = *param_2 << (uVar11 & 0xff);
        }
        uVar11 = FUN_00099df8(puVar16);
        uVar9 = param_2[1] + 0x20;
        *param_2 = uVar11;
      }
      uVar9 = uVar9 - 8;
      param_2[1] = uVar9;
      if (((uVar11 >> (uVar9 & 0xff) | uVar21) & 0xff) == 0xbc) {
        uVar21 = 2 - uVar9;
        if ((int)uVar21 < 1) {
          uVar21 = 0;
        }
        else {
          if (uVar21 == 0x20) {
            uVar21 = 0;
          }
          else {
            uVar21 = uVar11 << (uVar21 & 0xff);
          }
          uVar11 = FUN_00099df8(puVar16);
          uVar9 = param_2[1] + 0x20;
          *param_2 = uVar11;
        }
        uVar9 = uVar9 - 2;
        param_2[1] = uVar9;
        if (((uVar11 >> (uVar9 & 0xff) | uVar21) & 3) == 3) {
          if (0 < (int)(2 - uVar9)) {
            uVar11 = FUN_00099df8(puVar16);
            uVar9 = param_2[1] + 0x20;
            *param_2 = uVar11;
          }
          uVar9 = uVar9 - 2;
          param_2[1] = uVar9;
          uVar21 = 2 - uVar9;
          if ((int)uVar21 < 1) {
            bVar3 = 0;
          }
          else {
            if (uVar21 == 0x20) {
              bVar3 = 0;
            }
            else {
              bVar3 = (byte)(uVar11 << (uVar21 & 0xff));
            }
            uVar11 = FUN_00099df8(puVar16);
            uVar9 = param_2[1] + 0x20;
            *param_2 = uVar11;
          }
          uVar9 = uVar9 - 2;
          param_2[1] = uVar9;
          local_288[uVar15 * 0x44 + 1] = ((byte)(uVar11 >> (uVar9 & 0xff)) | bVar3) & 3;
          if (0 < (int)(1 - uVar9)) {
            uVar11 = FUN_00099df8(puVar16);
            uVar9 = param_2[1] + 0x20;
            *param_2 = uVar11;
          }
          uVar9 = uVar9 - 1;
          uVar21 = 1 - uVar9;
          param_2[1] = uVar9;
          if ((int)uVar21 < 1) {
            uVar21 = 0;
          }
          else {
            if (uVar21 == 0x20) {
              uVar21 = 0;
            }
            else {
              uVar21 = uVar11 << (uVar21 & 0xff);
            }
            uVar11 = FUN_00099df8(puVar16);
            uVar9 = param_2[1] + 0x20;
            *param_2 = uVar11;
          }
          uVar9 = uVar9 - 1;
          param_2[1] = uVar9;
          if (((uVar11 >> (uVar9 & 0xff) | uVar21) & 1) == 0) {
            uVar24 = 3 - uVar9;
            uVar21 = 0;
            if (0 < (int)uVar24) {
              if (uVar24 != 0x20) {
                uVar21 = uVar11 << (uVar24 & 0xff);
              }
              uVar11 = FUN_00099df8(puVar16);
              uVar9 = param_2[1] + 0x20;
              *param_2 = uVar11;
            }
            uVar9 = uVar9 - 3;
            param_2[1] = uVar9;
            if (((uVar11 >> (uVar9 & 0xff) | uVar21) & 7) == 0) {
              uVar23 = 1 - uVar9;
              uVar21 = 0;
              uVar24 = uVar21;
              if (0 < (int)uVar23) {
                if (uVar23 != 0x20) {
                  uVar24 = uVar11 << (uVar23 & 0xff);
                }
                uVar11 = FUN_00099df8(puVar16);
                uVar9 = param_2[1] + 0x20;
                *param_2 = uVar11;
              }
              uVar9 = uVar9 - 1;
              param_2[1] = uVar9;
              uVar23 = uVar11 >> (uVar9 & 0xff);
              if (0 < (int)(1 - uVar9)) {
                uVar11 = FUN_00099df8(puVar16);
                uVar9 = param_2[1] + 0x20;
                *param_2 = uVar11;
              }
              uVar9 = uVar9 - 1;
              param_2[1] = uVar9;
              uVar12 = 1 - uVar9;
              if (0 < (int)uVar12) {
                if (uVar12 != 0x20) {
                  uVar21 = uVar11 << (uVar12 & 0xff);
                }
                uVar11 = FUN_00099df8(puVar16);
                uVar9 = param_2[1] + 0x20;
                *param_2 = uVar11;
              }
              uVar9 = uVar9 - 1;
              param_2[1] = uVar9;
              uVar12 = uVar9 & 0xff;
              if (0 < (int)(1 - uVar9)) {
                uVar8 = FUN_00099df8(puVar16);
                uVar9 = param_2[1] + 0x20;
                *param_2 = uVar8;
              }
              uVar9 = uVar9 - 1;
              param_2[1] = uVar9;
              if (0 < (int)(1 - uVar9)) {
                uVar8 = FUN_00099df8(puVar16);
                uVar9 = param_2[1] + 0x20;
                *param_2 = uVar8;
              }
              param_2[1] = uVar9 - 1;
              if (((uVar23 | uVar24) & 1) != 0) {
                FUN_000128fc(param_2,8);
              }
              if (((uVar21 | uVar11 >> uVar12) & 1) == 0) goto LAB_00013644;
              iVar18 = FUN_000128fc(param_2,7);
              if (iVar18 == 0) {
                cVar2 = FUN_000128fc(param_2,1);
                bVar3 = FUN_000128fc(param_2,8);
                if (cVar2 == '\0') {
                  uVar9 = param_2[1];
                  sVar14 = 0;
                }
                else {
                  iVar18 = uVar15 * 0x44;
                  uVar9 = param_2[1];
                  sVar14 = 1;
                  abStack_25a[iVar18] = bVar3;
                  local_24a[iVar18] = 2;
                  pbVar29 = local_288 + iVar18 + 8;
                  pbVar29[0] = 1;
                  pbVar29[1] = 0;
                  pbVar29[2] = 0;
                  pbVar29[3] = 0;
                  *(undefined2 *)(auStack_27c + uVar15 * 0x11) = 0xff;
                  local_288[iVar18 + 2] = 0xff;
                  local_288[iVar18] = 0xff;
                }
              }
              else {
                uVar9 = param_2[1];
                sVar14 = 0;
              }
              goto LAB_000135d8;
            }
          }
        }
      }
      sVar14 = 0;
    }
LAB_000135d8:
    *(short *)(param_1 + 0x36) = sVar14 + *(short *)(param_1 + 0x36);
  }
  *(undefined1 *)(param_1 + 0x41) = 0;
  if (param_2[9] == 0) {
    FUN_0009a184(puVar16);
  }
  else if (uVar9 != 0) {
    FUN_00099f5c(puVar16,*param_2,uVar9);
  }
  *param_2 = 0;
  param_2[1] = 0;
  iVar18 = FUN_0009a1c8(puVar16);
  uVar9 = iVar18 - iVar5;
  if ((int)uVar9 < 0) {
    uVar21 = param_2[1];
    uVar15 = param_2[9];
    uVar9 = (iVar5 - iVar18) + uVar21;
    if (uVar9 < 0x20) {
      if (uVar15 != 0) goto LAB_000132fa;
      param_2[1] = uVar9;
      FUN_0009a184(puVar16);
      uVar4 = *(ushort *)(param_1 + 0x36);
      *param_2 = 0;
      param_2[1] = 0;
    }
    else {
      if (uVar15 == 0) {
        FUN_0009a184(puVar16,uVar21);
        uVar15 = param_2[9];
      }
      else {
LAB_000132fa:
        if (uVar21 != 0) {
          FUN_00099f5c(puVar16,*param_2,uVar21);
          uVar15 = param_2[9];
        }
      }
      *param_2 = 0;
      param_2[1] = 0;
      FUN_0009a184(puVar16,iVar5 - iVar18,uVar15 & 0xff);
      uVar4 = *(ushort *)(param_1 + 0x36);
    }
joined_r0x00013316:
    uVar21 = (uint)uVar4;
    if (uVar21 == 0) {
      local_2d8 = 0;
      uVar9 = *(uint *)(param_1 + 0x18);
      goto LAB_00012f26;
    }
  }
  else {
    uVar15 = param_2[1];
    if (uVar15 <= uVar9) {
      uVar21 = param_2[9];
      if (uVar21 == 0) {
        FUN_0009a184(puVar16);
        uVar21 = param_2[9];
      }
      else if (uVar15 != 0) goto LAB_00012efc;
LAB_00012f08:
      *param_2 = 0;
      param_2[1] = 0;
      FUN_0009a1a4(puVar16,uVar9,uVar21 & 0xff);
      uVar4 = *(ushort *)(param_1 + 0x36);
      goto joined_r0x00013316;
    }
    if (param_2[9] != 0) {
LAB_00012efc:
      FUN_00099f5c(puVar16,*param_2,uVar15);
      uVar21 = param_2[9];
      goto LAB_00012f08;
    }
    uVar21 = (uint)*(ushort *)(param_1 + 0x36);
    param_2[1] = uVar15 - uVar9;
    if (uVar21 == 0) {
      uVar9 = *(uint *)(param_1 + 0x18);
      local_2d8 = 0;
      goto LAB_00012f26;
    }
  }
  iVar18 = 0;
  puVar16 = &local_28c;
  iVar5 = 0;
  do {
    if (((int)*(char *)((int)puVar16 + 0x42) - 1U < 2) &&
       ((*(char *)((int)puVar16 + 6) < 0 || (*(char *)((int)puVar16 + 6) == local_2b4[0])))) {
      uVar9 = *puVar16;
      iVar6 = 0;
      if (uVar9 != 0) {
        if (param_6 < 1) goto LAB_0001333a;
        iVar20 = 0;
        iVar6 = 0;
        do {
          iVar20 = iVar20 + 1;
          iVar6 = iVar6 + (uVar9 & 1);
          uVar9 = (int)uVar9 >> 1;
        } while (param_6 != iVar20);
      }
      if (iVar6 < param_6) {
        local_2b4[iVar18 + 1] = (int)puVar16;
        iVar18 = iVar18 + 1;
      }
    }
LAB_0001333a:
    iVar5 = iVar5 + 1;
    puVar16 = puVar16 + 0x11;
  } while (iVar5 < (int)uVar21);
  if (iVar18 == 0) {
    uVar9 = *(uint *)(param_1 + 0x18);
    local_2d8 = 0;
  }
  else {
    local_2dc = local_2b4;
    piVar28 = local_2dc + iVar18;
    uVar9 = *(uint *)(param_1 + 0x18);
    local_2d8 = 0;
    do {
      local_2dc = local_2dc + 1;
      piVar25 = (int *)*local_2dc;
      iVar5 = *piVar25;
      cVar2 = *(char *)((int)piVar25 + 0x42);
      if (-1 < (char)piVar25[1]) {
        *(char *)(param_1 + 0x38) = (char)piVar25[1];
        *(undefined1 *)(param_1 + 0x39) = 1;
        *(undefined4 *)(param_1 + 0x3c) = 0;
      }
      if (cVar2 == '\x02') {
        *(undefined1 *)(param_1 + 0x40) = *(undefined1 *)((int)piVar25 + 5);
      }
      if (0 < param_6) {
        iVar18 = 0;
        pbVar29 = (byte *)(param_5 + -1);
        do {
          while( true ) {
            pbVar29 = pbVar29 + 1;
            if (((int)(uint)*pbVar29 < param_6) && (-1 < (iVar5 >> (uint)*pbVar29) << 0x1f)) break;
LAB_000133f0:
            iVar18 = iVar18 + 1;
            if (param_6 == iVar18) goto LAB_00013460;
          }
          iVar6 = *(int *)(param_3 + iVar18 * 4);
          if ((uVar9 == 0) || (*(uint *)(iVar6 + 0xf6c) < uVar9)) {
            bVar13 = false;
            if (*(char *)(iVar6 + 0xfa6) != '\x02') {
              bVar13 = true;
            }
          }
          else {
            bVar13 = true;
          }
          if (cVar2 != '\x01') {
            bVar13 = false;
          }
          if ((!bVar13) && ((cVar2 != '\x02' || (*(char *)(param_1 + 0x15) != '\x01'))))
          goto LAB_000133f0;
          local_2d8 = 1;
          iVar6 = piVar25[3];
          iVar20 = piVar25[4];
          iVar17 = piVar25[5];
          iVar19 = *(int *)(param_3 + iVar18 * 4);
          iVar18 = iVar18 + 1;
          *(int *)(iVar19 + 0xf6c) = piVar25[2];
          *(int *)(iVar19 + 0xf70) = iVar6;
          *(int *)(iVar19 + 0xf74) = iVar20;
          *(int *)(iVar19 + 0xf78) = iVar17;
          iVar6 = piVar25[7];
          iVar20 = piVar25[8];
          iVar17 = piVar25[9];
          *(int *)(iVar19 + 0xf7c) = piVar25[6];
          *(int *)(iVar19 + 0xf80) = iVar6;
          *(int *)(iVar19 + 0xf84) = iVar20;
          *(int *)(iVar19 + 0xf88) = iVar17;
          iVar6 = piVar25[0xb];
          iVar20 = piVar25[0xc];
          iVar17 = piVar25[0xd];
          *(int *)(iVar19 + 0xf8c) = piVar25[10];
          *(int *)(iVar19 + 0xf90) = iVar6;
          *(int *)(iVar19 + 0xf94) = iVar20;
          *(int *)(iVar19 + 0xf98) = iVar17;
          iVar6 = piVar25[0xf];
          iVar20 = piVar25[0x10];
          *(int *)(iVar19 + 0xf9c) = piVar25[0xe];
          *(int *)(iVar19 + 4000) = iVar6;
          *(int *)(iVar19 + 0xfa4) = iVar20;
          uVar9 = *(uint *)(param_1 + 0x18);
        } while (param_6 != iVar18);
      }
LAB_00013460:
    } while (piVar28 != local_2dc);
  }
LAB_00012f26:
  if ((uVar9 != 0) &&
     (uVar15 = *(uint *)(param_1 + 0x3c), *(uint *)(param_1 + 0x3c) = uVar15 + 1, uVar9 < uVar15)) {
    *(undefined1 *)(param_1 + 0x39) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined1 *)(param_1 + 0x38) = *(undefined1 *)(param_1 + 0x14);
  }
  return local_2d8;
}
