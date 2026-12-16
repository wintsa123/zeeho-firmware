// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8、FUN_000a8b30，操作全局量 LAB_0002551a、LAB_000252bc，根据条件分支处理，包含循环遍历。
// 名称：FUN_000251c0
// 地址：0x251c0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000251c0(uint *param_1,byte *param_2,uint param_3,int param_4,int param_5,int param_6,
            byte *param_7,int param_8,int param_9,int param_10,uint param_11)

{
  undefined2 *puVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined *puVar5;
  undefined2 *puVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  short sVar10;
  undefined2 *puVar11;
  int iVar12;
  uint uVar13;
  byte bVar14;
  byte *pbVar15;
  uint uVar16;
  int iVar17;
  short *psVar18;
  byte *pbVar19;
  uint uVar20;
  bool bVar21;
  undefined8 uVar22;
  uint local_60;
  uint local_44;
  byte *local_34;
  undefined2 *local_30;

  uVar16 = param_1[1];
  uVar8 = 2 - uVar16;
  if ((int)uVar8 < 1) {
    uVar8 = *param_1;
    bVar14 = 0;
  }
  else {
    if (uVar8 == 0x20) {
      bVar14 = 0;
    }
    else {
      bVar14 = (byte)(*param_1 << (uVar8 & 0xff));
    }
    uVar8 = FUN_00099df8();
    uVar16 = param_1[1] + 0x20;
    *param_1 = uVar8;
  }
  param_1[1] = uVar16 - 2;
  *param_2 = ((byte)(uVar8 >> (uVar16 - 2 & 0xff)) | bVar14) & 3;
  FUN_000a8b30(param_2 + 1,param_4);
  uVar8 = 0;
  param_2[0x42] = 0;
  if (param_8 == 0) {
    bVar14 = *param_2;
    if (bVar14 == 2) {
      if (param_4 < 1) {
        return 0;
      }
LAB_0002551a:
      pbVar15 = param_2;
      do {
        pbVar15 = pbVar15 + 1;
        *pbVar15 = 0xff;
      } while (pbVar15 != param_2 + param_4);
    }
    else {
      if (bVar14 == 3) {
        if ((param_11 & 0x4300) == 0) {
          return 0;
        }
        return 0xffffffff;
      }
      if (bVar14 != 1) {
        return 0;
      }
      if ((int)param_3 < 1) {
        return 0;
      }
LAB_000252bc:
      uVar8 = 0;
      do {
        if (0 < param_4) {
          pbVar15 = param_2;
          do {
            uVar16 = param_1[1];
            uVar20 = 0;
            uVar9 = 1 - uVar16;
            if ((int)uVar9 < 1) {
              uVar9 = *param_1;
            }
            else {
              if (uVar9 != 0x20) {
                uVar16 = *param_1;
              }
              uVar20 = 0;
              if (uVar9 != 0x20) {
                uVar20 = uVar16 << (uVar9 & 0xff);
              }
              uVar9 = FUN_00099df8(param_1 + 2);
              uVar16 = param_1[1] + 0x20;
              *param_1 = uVar9;
            }
            param_1[1] = uVar16 - 1;
            pbVar15 = pbVar15 + 1;
            *pbVar15 = (byte)(((uVar9 >> (uVar16 - 1 & 0xff) | uVar20) & 1) << (uVar8 & 0xff)) |
                       *pbVar15;
          } while (param_2 + param_4 != pbVar15);
        }
        uVar8 = uVar8 + 1;
      } while (param_3 != uVar8);
    }
    if (param_8 == 0) {
      return 0;
    }
    if (*param_2 == 3) {
LAB_0002535a:
      if (param_2[0x42] == 0) goto LAB_0002528e;
      if (param_10 == 2) {
        if (*(char *)(param_6 + 0x818) != '\x02') goto LAB_000256c6;
      }
      else if (*(char *)(param_6 + 0x818) == '\x02') {
LAB_000256c6:
        FUN_000a8b30(param_6 + 0x18,0x400);
        FUN_000a8b30(param_6 + 0x418,0x400);
      }
      FUN_000a8b30(param_7 + 4,0x400);
      FUN_000a8b30(param_7 + 0x404,0x400);
      uVar16 = param_1[1];
      uVar8 = 1 - uVar16;
      if ((int)uVar8 < 1) {
        uVar8 = *param_1;
        bVar14 = 0;
      }
      else {
        if (uVar8 == 0x20) {
          bVar14 = 0;
        }
        else {
          bVar14 = (byte)(*param_1 << (uVar8 & 0xff));
        }
        uVar8 = FUN_00099df8(param_1 + 2);
        uVar16 = param_1[1] + 0x20;
        *param_1 = uVar8;
      }
      uVar16 = uVar16 - 1;
      uVar20 = 1 - uVar16;
      param_1[1] = uVar16;
      uVar9 = uVar20;
      if ((int)uVar20 < 1) {
        uVar9 = 0;
      }
      *param_7 = ((byte)(uVar8 >> (uVar16 & 0xff)) | bVar14) & 1;
      if (0 < (int)uVar20) {
        if (uVar9 == 0x20) {
          uVar9 = 0;
        }
        else {
          uVar9 = uVar8 << (uVar9 & 0xff);
        }
        uVar8 = FUN_00099df8(param_1 + 2);
        uVar16 = param_1[1] + 0x20;
        *param_1 = uVar8;
      }
      uVar16 = uVar16 - 1;
      param_1[1] = uVar16;
      uVar9 = (uVar8 >> (uVar16 & 0xff) | uVar9) & 1;
      param_7[2] = (byte)uVar9;
      if (uVar9 == 0) {
        if ((int)(param_11 << 0xb) < 0) {
          local_60 = 0;
        }
        else {
LAB_000258e6:
          uVar8 = 1 - uVar16;
          if ((int)uVar8 < 1) {
            uVar8 = *param_1;
            uVar9 = 0;
          }
          else {
            if (uVar8 == 0x20) {
              uVar9 = 0;
            }
            else {
              uVar9 = *param_1 << (uVar8 & 0xff);
            }
            uVar8 = FUN_00099df8(param_1 + 2);
            uVar16 = param_1[1] + 0x20;
            *param_1 = uVar8;
          }
          param_1[1] = uVar16 - 1;
          local_60 = (uVar9 | uVar8 >> (uVar16 - 1 & 0xff)) & 1;
        }
      }
      else {
        if ((param_11 & 0x100000) == 0) {
          uVar9 = 1 - uVar16;
          bVar14 = 0;
          if (0 < (int)uVar9) {
            bVar14 = 0;
            if (uVar9 != 0x20) {
              bVar14 = (byte)(uVar8 << (uVar9 & 0xff));
            }
            uVar8 = FUN_00099df8(param_1 + 2);
            uVar16 = param_1[1] + 0x20;
            *param_1 = uVar8;
          }
          uVar16 = uVar16 - 1;
          param_1[1] = uVar16;
          param_7[3] = ((byte)(uVar8 >> (uVar16 & 0xff)) | bVar14) & 1;
          goto LAB_000258e6;
        }
        param_7[3] = 0;
        local_60 = 0;
      }
      if (0 < (int)param_3) {
        local_34 = param_7 + (param_5 + 1) * 2;
        local_30 = (undefined2 *)(param_6 + param_4 * 2 + 0x16);
        local_44 = 0;
        do {
          if (0 < param_4) {
            iVar17 = 0;
            pbVar15 = param_7 + local_44 * 0x80;
            psVar18 = (short *)(param_6 + 0x18);
            iVar4 = local_44 * 0x80 + param_6;
            do {
              if (local_60 == 1) {
                if (local_44 == 0) {
                  if ((param_10 == 2) && (*(char *)(param_6 + 0x818) == '\x02')) {
                    if (*(byte *)(param_6 + 0x81a) == 0) {
                      return 0xffffffff;
                    }
                    iVar12 = param_6 + (iVar17 + (*(byte *)(param_6 + 0x81a) - 1) * 0x40) * 2;
                    sVar10 = *(short *)(iVar12 + 0x18);
                    sVar7 = *(short *)(iVar12 + 0x418);
                  }
                  else {
                    sVar10 = *psVar18;
                    sVar7 = psVar18[0x200];
                  }
                }
                else {
                  sVar10 = *(short *)(pbVar15 + -0x7c);
                  sVar7 = *(short *)(pbVar15 + 900);
                }
              }
              else if (iVar17 == 0) {
                sVar7 = 0;
                sVar10 = 0;
              }
              else {
                sVar10 = *(short *)(pbVar15 + 2);
                sVar7 = *(short *)(pbVar15 + 0x402);
              }
              if (((uint)(param_2 + 1)[iVar17] & 1 << (local_44 & 0xff)) == 0) {
                pbVar15[4] = 0;
                pbVar15[5] = 0;
                pbVar15[0x404] = 0;
                pbVar15[0x405] = 0;
                sVar7 = 0;
              }
              else {
                uVar16 = 0;
                puVar5 = &DAT_000ae08c;
                uVar8 = param_1[1];
                while( true ) {
                  uVar20 = 2 - uVar8;
                  uVar9 = 0;
                  if ((int)uVar20 < 1) {
                    uVar20 = *param_1;
                  }
                  else {
                    if (uVar20 != 0x20) {
                      puVar5 = (undefined *)*param_1;
                    }
                    uVar9 = 0;
                    if (uVar20 != 0x20) {
                      uVar9 = (int)puVar5 << (uVar20 & 0xff);
                    }
                    uVar20 = FUN_00099df8(param_1 + 2);
                    uVar8 = param_1[1] + 0x20;
                    *param_1 = uVar20;
                  }
                  uVar13 = uVar8 - 2;
                  puVar5 = (undefined *)(uVar20 >> (uVar13 & 0xff));
                  param_1[1] = uVar13;
                  uVar2 = *(ushort *)(&DAT_000ae08c + (((uint)puVar5 | uVar9) & 3) * 2 + uVar16 * 8)
                  ;
                  if ((int)((uint)uVar2 << 0x1f) < 0) break;
                  uVar16 = (uint)(uVar2 >> 2);
                  uVar8 = uVar13;
                }
                uVar16 = (uint)uVar2 << 0x1e;
                bVar21 = (int)uVar16 < 0;
                if (bVar21) {
                  uVar16 = uVar8 - 1;
                }
                if (bVar21) {
                  param_1[1] = uVar16;
                }
                *(ushort *)(pbVar15 + 4) = sVar10 + (0x3c - (uVar2 >> 2));
                if (param_7[2] == 0) {
                  pbVar15[0x404] = 0;
                  pbVar15[0x405] = 0;
                  sVar7 = 0;
                }
                else {
                  uVar16 = 0;
                  uVar8 = param_1[1];
                  while( true ) {
                    uVar9 = 2 - uVar8;
                    uVar20 = 0;
                    if ((int)uVar9 < 1) {
                      uVar9 = *param_1;
                    }
                    else {
                      if (uVar9 != 0x20) {
                        uVar8 = *param_1;
                      }
                      uVar20 = 0;
                      if (uVar9 != 0x20) {
                        uVar20 = uVar8 << (uVar9 & 0xff);
                      }
                      uVar9 = FUN_00099df8(param_1 + 2);
                      uVar8 = param_1[1] + 0x20;
                      *param_1 = uVar9;
                    }
                    uVar13 = uVar8 - 2;
                    param_1[1] = uVar13;
                    uVar2 = *(ushort *)
                             (&DAT_000ae08c +
                             ((uVar9 >> (uVar13 & 0xff) | uVar20) & 3) * 2 + uVar16 * 8);
                    if ((int)((uint)uVar2 << 0x1f) < 0) break;
                    uVar16 = (uint)(uVar2 >> 2);
                    uVar8 = uVar13;
                  }
                  sVar7 = sVar7 + (0x3c - (uVar2 >> 2));
                  if ((int)((uint)uVar2 << 0x1e) < 0) {
                    param_1[1] = uVar8 - 1;
                  }
                  *(short *)(pbVar15 + 0x404) = sVar7;
                }
              }
              iVar12 = iVar17 + 1;
              iVar17 = iVar17 + 2;
              if (iVar12 < param_4) {
                *(short *)(pbVar15 + 0x406) = sVar7;
                sVar7 = *(short *)(pbVar15 + 0x404);
                *(undefined2 *)(pbVar15 + 6) = *(undefined2 *)(pbVar15 + 4);
              }
              psVar18 = psVar18 + 2;
              pbVar15 = pbVar15 + 4;
              uVar3 = *(undefined2 *)pbVar15;
              *(short *)(iVar4 + 0x418) = sVar7;
              *(undefined2 *)(iVar4 + 0x18) = uVar3;
              iVar4 = iVar4 + 4;
            } while (iVar17 != (param_4 - 1U & 0xfffffffe) + 2);
          }
          if (param_4 < param_5) {
            puVar6 = local_30;
            pbVar15 = local_34 + (param_4 - param_5) * 2;
            do {
              pbVar19 = pbVar15 + 2;
              pbVar19[0] = 0;
              pbVar19[1] = 0;
              pbVar15[0x402] = 0;
              pbVar15[0x403] = 0;
              puVar6[1] = 0;
              puVar6[0x201] = 0;
              puVar6 = puVar6 + 1;
              pbVar15 = pbVar19;
            } while (local_34 != pbVar19);
          }
          local_30 = local_30 + 0x40;
          local_44 = local_44 + 1;
          local_34 = local_34 + 0x80;
        } while (param_3 != local_44);
      }
      goto LAB_0002528e;
    }
LAB_00025256:
    if ((int)param_3 < 1) goto LAB_0002528e;
  }
  else {
    param_7[0] = 0;
    param_7[1] = 0;
    param_7[2] = 0;
    param_7[3] = 0;
    bVar14 = *param_2;
    if (bVar14 == 2) {
      if (0 < param_4) goto LAB_0002551a;
      goto LAB_00025256;
    }
    if (bVar14 != 3) {
      if (bVar14 == 1) {
        if ((int)param_3 < 1) goto LAB_0002528e;
        goto LAB_000252bc;
      }
      goto LAB_00025256;
    }
    if ((param_11 & 0x4300) == 0) goto LAB_0002535a;
    param_2[0x42] = 1;
    uVar9 = param_1[1];
    uVar16 = 1 - uVar9;
    if ((int)uVar16 < 1) {
      uVar16 = *param_1;
      uVar8 = 0;
    }
    else {
      if (uVar16 != 0x20) {
        uVar8 = *param_1 << (uVar16 & 0xff);
      }
      uVar16 = FUN_00099df8(param_1 + 2);
      uVar9 = param_1[1] + 0x20;
      *param_1 = uVar16;
    }
    param_1[1] = uVar9 - 1;
    if (((uVar16 >> (uVar9 - 1 & 0xff) | uVar8) & 1) == 0) {
      if ((int)param_3 < 1) goto LAB_00025920;
      uVar8 = 0;
      uVar16 = 0;
      do {
        if (0 < param_4) {
          pbVar15 = param_2;
          do {
            uVar20 = param_1[1];
            uVar13 = 0;
            uVar9 = 1 - uVar20;
            if ((int)uVar9 < 1) {
              uVar22 = CONCAT44(uVar8,*param_1);
            }
            else {
              if (uVar9 != 0x20) {
                uVar8 = *param_1;
              }
              uVar13 = 0;
              if (uVar9 != 0x20) {
                uVar13 = uVar8 << (uVar9 & 0xff);
              }
              uVar22 = FUN_00099df8(param_1 + 2);
              uVar20 = param_1[1] + 0x20;
              *param_1 = (uint)uVar22;
            }
            uVar8 = (uint)((ulonglong)uVar22 >> 0x20);
            param_1[1] = uVar20 - 1;
            pbVar19 = pbVar15 + 2;
            if ((int)(pbVar15 + (1 - (int)param_2)) < param_9) {
              uVar8 = (uint)*pbVar19;
            }
            bVar14 = (byte)((((uint)uVar22 >> (uVar20 - 1 & 0xff) | uVar13) & 1) << (uVar16 & 0xff))
                     | pbVar15[1];
            pbVar15[1] = bVar14;
            if ((int)(pbVar15 + (1 - (int)param_2)) < param_9) {
              *pbVar19 = bVar14 & (byte)(1 << (uVar16 & 0xff)) | (byte)uVar8;
            }
            pbVar15 = pbVar19;
          } while (pbVar19 != param_2 + (param_4 - 1U & 0xfffffffe) + 2);
        }
        uVar16 = uVar16 + 1;
      } while (param_3 != uVar16);
    }
    else {
      if ((int)param_3 < 1) {
LAB_00025920:
        if (*param_2 != 3) goto LAB_0002528e;
        goto LAB_0002535a;
      }
      uVar8 = 0;
      do {
        if (0 < param_4) {
          pbVar15 = param_2;
          do {
            pbVar15 = pbVar15 + 1;
            *pbVar15 = *pbVar15 | (byte)(1 << (uVar8 & 0xff));
          } while (param_2 + param_4 != pbVar15);
        }
        uVar8 = uVar8 + 1;
      } while (param_3 != uVar8);
    }
    if (*param_2 == 3) goto LAB_0002535a;
  }
  iVar4 = 0;
  puVar6 = (undefined2 *)(param_6 + 0x16 + param_5 * 2);
  do {
    if (0 < param_5) {
      puVar11 = puVar6 + -param_5;
      do {
        puVar1 = puVar11 + 1;
        *puVar1 = 0;
        puVar11[0x201] = 0;
        puVar11 = puVar1;
      } while (puVar6 != puVar1);
    }
    iVar4 = iVar4 + 1;
    puVar6 = puVar6 + 0x40;
  } while (iVar4 < (int)param_3);
LAB_0002528e:
  *(char *)(param_6 + 0x81a) = (char)param_3;
  return 0;
}
