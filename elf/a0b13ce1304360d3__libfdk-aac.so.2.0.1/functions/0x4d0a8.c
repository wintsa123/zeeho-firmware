// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a8b30、FUN_00099df8、FUN_0009a184、FUN_00099f5c、FUN_0009a1a4，操作全局量 LAB_0004da04、LAB_0004da26，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004d0a8
// 地址：0x4d0a8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0004d0a8(uint *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  byte *__s2;
  uint uVar17;
  bool bVar18;
  byte bVar19;
  bool bVar20;
  uint *local_3c8;
  byte *local_3bc;
  uint local_3b4;
  uint local_398;
  undefined4 local_384;
  undefined4 uStack_380;
  undefined2 local_37c;
  byte local_37a;
  byte bStack_379;
  byte local_378 [852];

  FUN_000a8b30(&local_384,0xb);
  if (param_2 != (byte *)0x0) {
    uVar7 = param_1[1];
    uVar5 = 1 - uVar7;
    if ((int)uVar5 < 1) {
      uVar5 = *param_1;
      uVar11 = 0;
    }
    else {
      if (uVar5 == 0x20) {
        uVar11 = 0;
      }
      else {
        uVar11 = *param_1 << (uVar5 & 0xff);
      }
      uVar5 = FUN_00099df8(param_1 + 2);
      uVar7 = param_1[1] + 0x20;
      *param_1 = uVar5;
    }
    param_1[1] = uVar7 - 1;
    bVar19 = *param_2;
    uVar5 = (uVar5 >> (uVar7 - 1 & 0xff) | uVar11) & 1;
    *param_2 = (byte)uVar5;
    bVar18 = bVar19 != uVar5;
    uVar7 = param_1[1];
    if (uVar5 == 1) {
      uVar5 = 0x12 - uVar7;
      if ((int)uVar5 < 1) {
        uVar5 = *param_1;
        uVar11 = 0;
      }
      else {
        if (uVar5 == 0x20) {
          uVar11 = 0;
        }
        else {
          uVar11 = *param_1 << (uVar5 & 0xff);
        }
        uVar5 = FUN_00099df8(param_1 + 2);
        uVar7 = param_1[1] + 0x20;
        *param_1 = uVar5;
      }
      uVar7 = uVar7 - 0x12;
      param_1[1] = uVar7;
      iVar12 = *(int *)(param_2 + 4);
      iVar2 = ((uVar5 >> (uVar7 & 0xff) | uVar11) & 0x3ffff) + 1000;
      *(int *)(param_2 + 4) = iVar2;
      bVar18 = iVar12 != iVar2 || bVar18;
    }
    uVar5 = 7 - uVar7;
    if ((int)uVar5 < 1) {
      uVar5 = *param_1;
      uVar11 = 0;
    }
    else {
      if (uVar5 == 0x20) {
        uVar11 = 0;
      }
      else {
        uVar11 = *param_1 << (uVar5 & 0xff);
      }
      uVar5 = FUN_00099df8(param_1 + 2);
      uVar7 = param_1[1] + 0x20;
      *param_1 = uVar5;
    }
    param_1[1] = uVar7 - 7;
    bVar19 = param_2[8];
    uVar5 = (uVar5 >> (uVar7 - 7 & 0xff) | uVar11) & 0x7f;
    param_2[8] = (byte)uVar5;
    uVar7 = param_1[1];
    if (bVar19 != uVar5) {
      bVar18 = true;
    }
    uVar5 = 1 - uVar7;
    if ((int)uVar5 < 1) {
      uVar5 = *param_1;
      uVar11 = 0;
    }
    else {
      if (uVar5 == 0x20) {
        uVar11 = 0;
      }
      else {
        uVar11 = *param_1 << (uVar5 & 0xff);
      }
      uVar5 = FUN_00099df8(param_1 + 2);
      uVar7 = param_1[1] + 0x20;
      *param_1 = uVar5;
    }
    uVar7 = uVar7 - 1;
    param_1[1] = uVar7;
    if (((uVar5 >> (uVar7 & 0xff) | uVar11) & 1) == 1) {
      uVar11 = 3 - uVar7;
      if ((int)uVar11 < 1) {
        uVar11 = 0;
      }
      else {
        if (uVar11 == 0x20) {
          uVar11 = 0;
        }
        else {
          uVar11 = uVar5 << (uVar11 & 0xff);
        }
        uVar5 = FUN_00099df8(param_1 + 2);
        uVar7 = param_1[1] + 0x20;
        *param_1 = uVar5;
      }
      uVar7 = uVar7 - 3;
      uVar8 = 4 - uVar7;
      param_1[1] = uVar7;
      uVar17 = uVar8;
      if ((int)uVar8 < 1) {
        uVar17 = 0;
      }
      local_3b4 = (uVar5 >> (uVar7 & 0xff) | uVar11) & 7;
      if (0 < (int)uVar8) {
        if (uVar17 == 0x20) {
          uVar17 = 0;
        }
        else {
          uVar17 = uVar5 << (uVar17 & 0xff);
        }
        uVar5 = FUN_00099df8(param_1 + 2);
        uVar7 = param_1[1] + 0x20;
        *param_1 = uVar5;
      }
      uVar7 = uVar7 - 4;
      param_1[1] = uVar7;
      local_3c8 = (uint *)((uVar5 >> (uVar7 & 0xff) | uVar17) & 0xf);
    }
    else {
      local_3c8 = (uint *)0x0;
      local_3b4 = 0;
    }
    uVar5 = 3 - uVar7;
    if ((int)uVar5 < 1) {
      uVar5 = *param_1;
      uVar11 = 0;
    }
    else {
      if (uVar5 == 0x20) {
        uVar11 = 0;
      }
      else {
        uVar11 = *param_1 << (uVar5 & 0xff);
      }
      uVar5 = FUN_00099df8(param_1 + 2);
      uVar7 = param_1[1] + 0x20;
      *param_1 = uVar5;
    }
    param_1[1] = uVar7 - 3;
    bVar19 = param_2[0xb];
    uVar7 = (uVar5 >> (uVar7 - 3 & 0xff) | uVar11) & 7;
    param_2[0xb] = (byte)uVar7;
    uVar5 = param_1[1];
    if (bVar19 != uVar7) {
      bVar18 = true;
    }
    uVar7 = 6 - uVar5;
    if ((int)uVar7 < 1) {
      uVar7 = *param_1;
      uVar11 = 0;
    }
    else {
      if (uVar7 == 0x20) {
        uVar11 = 0;
      }
      else {
        uVar11 = *param_1 << (uVar7 & 0xff);
      }
      uVar7 = FUN_00099df8(param_1 + 2);
      uVar5 = param_1[1] + 0x20;
      *param_1 = uVar7;
    }
    param_1[1] = uVar5 - 6;
    bVar19 = param_2[0xe];
    uVar5 = (uVar7 >> (uVar5 - 6 & 0xff) | uVar11) & 0x3f;
    param_2[0xe] = (byte)uVar5;
    uVar7 = param_1[1];
    if (bVar19 != uVar5) {
      bVar18 = true;
    }
    uVar5 = 7 - uVar7;
    if ((int)uVar5 < 1) {
      uVar5 = *param_1;
      uVar11 = 0;
    }
    else {
      if (uVar5 == 0x20) {
        uVar11 = 0;
      }
      else {
        uVar11 = *param_1 << (uVar5 & 0xff);
      }
      uVar5 = FUN_00099df8(param_1 + 2);
      uVar7 = param_1[1] + 0x20;
      *param_1 = uVar5;
    }
    uVar7 = uVar7 - 7;
    param_1[1] = uVar7;
    uVar11 = (uVar5 >> (uVar7 & 0xff) | uVar11) & 0x7f;
    local_384 = CONCAT31(local_384._1_3_,(char)uVar11);
    if (uVar11 < 9) {
      uVar11 = 1 - uVar7;
      if ((int)uVar11 < 1) {
        uVar11 = 0;
      }
      else {
        if (uVar11 == 0x20) {
          uVar11 = 0;
        }
        else {
          uVar11 = uVar5 << (uVar11 & 0xff);
        }
        uVar5 = FUN_00099df8(param_1 + 2);
        uVar7 = param_1[1] + 0x20;
        *param_1 = uVar5;
      }
      uVar7 = uVar7 - 1;
      param_1[1] = uVar7;
      uVar11 = (uVar5 >> (uVar7 & 0xff) | uVar11) & 1;
      local_384._0_2_ = CONCAT11((char)uVar11,(undefined1)local_384);
      if (uVar11 != 0) {
        uVar11 = 8 - uVar7;
        if ((int)uVar11 < 1) {
          uVar11 = 0;
        }
        else {
          if (uVar11 == 0x20) {
            uVar11 = 0;
          }
          else {
            uVar11 = uVar5 << (uVar11 & 0xff);
          }
          uVar5 = FUN_00099df8(param_1 + 2);
          uVar7 = param_1[1] + 0x20;
          *param_1 = uVar5;
        }
        uVar17 = local_384;
        uVar7 = uVar7 - 8;
        param_1[1] = uVar7;
        uVar11 = uVar5 >> (uVar7 & 0xff) | uVar11;
        local_384._0_3_ = CONCAT12((char)uVar11,(undefined2)local_384);
        if (((uVar11 & 0xff) == 0) && ((uVar17 & 0xff) != 0)) {
          puVar13 = param_1 + 2;
          iVar12 = 0;
          do {
            if (iVar12 < 8) {
              uVar5 = 7 - uVar7;
              if ((int)uVar5 < 1) {
                uVar5 = *param_1;
                bVar19 = 0;
              }
              else {
                if (uVar5 == 0x20) {
                  bVar19 = 0;
                }
                else {
                  bVar19 = (byte)(*param_1 << (uVar5 & 0xff));
                }
                uVar5 = FUN_00099df8(puVar13);
                uVar7 = param_1[1] + 0x20;
                *param_1 = uVar5;
              }
              param_1[1] = uVar7 - 7;
              local_378[iVar12 + -9] = ((byte)(uVar5 >> (uVar7 - 7 & 0xff)) | bVar19) & 0x7f;
            }
            else {
              if (uVar7 < 8) {
                uVar5 = param_1[9];
                if (uVar5 == 0) {
                  FUN_0009a184(puVar13);
                  uVar5 = param_1[9];
                }
                else if (uVar7 != 0) goto LAB_0004da04;
              }
              else {
                if (param_1[9] == 0) {
                  param_1[1] = uVar7 - 7;
                  goto LAB_0004da26;
                }
LAB_0004da04:
                FUN_00099f5c(puVar13,*param_1,uVar7);
                uVar5 = param_1[9];
              }
              param_1[1] = 0;
              *param_1 = 0;
              FUN_0009a1a4(puVar13,7,uVar5 & 0xff);
            }
LAB_0004da26:
            iVar12 = iVar12 + 1;
            if ((int)(local_384 & 0xff) <= iVar12) break;
            uVar7 = param_1[1];
          } while( true );
        }
      }
      __s2 = param_2 + 0x11;
      if (!bVar18) {
        iVar12 = memcmp(&local_384,__s2,0xb);
        bVar18 = iVar12 != 0;
      }
      iVar12 = 0;
      *(uint *)(param_2 + 0x11) = local_384;
      *(undefined2 *)(param_2 + 0x19) = local_37c;
      *(undefined4 *)(param_2 + 0x15) = uStack_380;
      param_2[0x1b] = local_37a;
      bVar19 = param_2[8];
      bVar4 = bVar19;
      if (5 < bVar19) {
        bVar4 = 6;
      }
      param_2[10] = bVar4;
      pbVar14 = param_2;
      if (bVar19 != 0) {
        do {
          FUN_000a8b30(local_378,0x108);
          iVar2 = FUN_000494f4(param_1,0,__s2,local_378);
          if (iVar2 != 0) {
            return iVar2;
          }
          if (iVar12 < 6) {
            if (!bVar18) {
              iVar2 = memcmp(local_378,pbVar14 + 0x1c,0x108);
              bVar18 = iVar2 != 0;
            }
            memcpy(pbVar14 + 0x1c,local_378,0x108);
          }
          iVar12 = iVar12 + 1;
          pbVar14 = pbVar14 + 0x108;
        } while (iVar12 < (int)(uint)param_2[8]);
      }
      if (local_3b4 != 0) {
        uVar5 = 0;
LAB_0004d484:
        do {
          uVar7 = param_1[1];
          if (uVar7 < 5) {
            uVar11 = param_1[9];
            if (uVar11 == 0) {
              FUN_0009a184(param_1 + 2);
              uVar11 = param_1[9];
            }
            else if (uVar7 != 0) goto LAB_0004d428;
LAB_0004d43a:
            param_1[1] = 0;
            *param_1 = 0;
            FUN_0009a1a4(param_1 + 2,4,uVar11 & 0xff);
            uVar7 = param_1[1];
            if (uVar7 < 8) {
              uVar11 = param_1[9];
              if (uVar11 == 0) goto LAB_0004d7a0;
              if (uVar7 == 0) goto LAB_0004d46c;
            }
            else if (param_1[9] == 0) goto LAB_0004d4a2;
            FUN_00099f5c(param_1 + 2,*param_1,uVar7);
            uVar11 = param_1[9];
          }
          else {
            if (param_1[9] != 0) {
LAB_0004d428:
              FUN_00099f5c(param_1 + 2,*param_1,uVar7);
              uVar11 = param_1[9];
              goto LAB_0004d43a;
            }
            uVar7 = uVar7 - 4;
            param_1[1] = uVar7;
            if (7 < uVar7) {
LAB_0004d4a2:
              uVar5 = uVar5 + 1;
              param_1[1] = uVar7 - 7;
              if (local_3b4 == uVar5) break;
              goto LAB_0004d484;
            }
LAB_0004d7a0:
            FUN_0009a184(param_1 + 2,uVar7,0);
            uVar11 = param_1[9];
          }
LAB_0004d46c:
          uVar5 = uVar5 + 1;
          param_1[1] = 0;
          *param_1 = 0;
          FUN_0009a1a4(param_1 + 2,7,uVar11 & 0xff);
        } while (local_3b4 != uVar5);
      }
      if (local_3c8 != (uint *)0x0) {
        uVar5 = 0;
        do {
          uVar7 = param_1[1];
          if (uVar7 < 7) {
            uVar11 = param_1[9];
            if (uVar11 == 0) {
              FUN_0009a184(param_1 + 2);
              uVar11 = param_1[9];
            }
            else if (uVar7 != 0) goto LAB_0004d4dc;
LAB_0004d4ee:
            param_1[1] = 0;
            *param_1 = 0;
            FUN_0009a1a4(param_1 + 2,6,uVar11 & 0xff);
            uVar7 = param_1[1];
            if (uVar7 < 5) {
              uVar11 = param_1[9];
              if (uVar11 == 0) goto LAB_0004d944;
              if (uVar7 == 0) goto LAB_0004d524;
            }
            else if (param_1[9] == 0) goto LAB_0004d816;
            FUN_00099f5c(param_1 + 2,*param_1,uVar7);
            uVar11 = param_1[9];
LAB_0004d524:
            param_1[1] = 0;
            *param_1 = 0;
            FUN_0009a1a4(param_1 + 2,4,uVar11 & 0xff);
            uVar7 = param_1[1];
            if (uVar7 < 8) {
              uVar11 = param_1[9];
              if (uVar11 == 0) {
LAB_0004d824:
                FUN_0009a184(param_1 + 2,uVar7,0);
                uVar11 = param_1[9];
              }
              else if (uVar7 != 0) goto LAB_0004d54a;
            }
            else {
              if (param_1[9] == 0) goto LAB_0004d802;
LAB_0004d54a:
              FUN_00099f5c(param_1 + 2,*param_1,uVar7);
              uVar11 = param_1[9];
            }
            param_1[1] = 0;
            *param_1 = 0;
            FUN_0009a1a4(param_1 + 2,7,uVar11 & 0xff);
            uVar7 = param_1[1];
          }
          else {
            if (param_1[9] != 0) {
LAB_0004d4dc:
              FUN_00099f5c(param_1 + 2,*param_1,uVar7);
              uVar11 = param_1[9];
              goto LAB_0004d4ee;
            }
            uVar7 = uVar7 - 6;
            param_1[1] = uVar7;
            if (uVar7 < 5) {
LAB_0004d944:
              FUN_0009a184(param_1 + 2,uVar7,0);
              uVar11 = param_1[9];
              goto LAB_0004d524;
            }
LAB_0004d816:
            uVar7 = uVar7 - 4;
            param_1[1] = uVar7;
            if (uVar7 < 8) goto LAB_0004d824;
LAB_0004d802:
            uVar7 = uVar7 - 7;
            param_1[1] = uVar7;
          }
          uVar11 = 1 - uVar7;
          if ((int)uVar11 < 1) {
            uVar11 = *param_1;
            uVar17 = 0;
          }
          else {
            if (uVar11 == 0x20) {
              uVar17 = 0;
            }
            else {
              uVar17 = *param_1 << (uVar11 & 0xff);
            }
            uVar11 = FUN_00099df8(param_1 + 2);
            uVar7 = param_1[1] + 0x20;
            *param_1 = uVar11;
          }
          uVar7 = uVar7 - 1;
          param_1[1] = uVar7;
          if (((uVar11 >> (uVar7 & 0xff) | uVar17) & 1) != 0) {
            uVar17 = 3 - uVar7;
            if ((int)uVar17 < 1) {
              uVar17 = 0;
            }
            else {
              if (uVar17 == 0x20) {
                uVar17 = 0;
              }
              else {
                uVar17 = uVar11 << (uVar17 & 0xff);
              }
              uVar11 = FUN_00099df8(param_1 + 2);
              uVar7 = param_1[1] + 0x20;
              *param_1 = uVar11;
            }
            uVar7 = uVar7 - 3;
            param_1[1] = uVar7;
            uVar15 = (uVar11 >> (uVar7 & 0xff) | uVar17) & 7;
            uVar8 = param_1[9];
            uVar17 = uVar15 * 7;
            if (uVar17 < uVar7) {
              if (uVar8 == 0) {
                uVar7 = uVar7 + uVar15 * -7;
                param_1[1] = uVar7;
                goto LAB_0004d5b2;
              }
LAB_0004d900:
              FUN_00099f5c(param_1 + 2,uVar11,uVar7);
              uVar8 = param_1[9];
            }
            else if (uVar8 == 0) {
              FUN_0009a184(param_1 + 2,uVar7);
              uVar8 = param_1[9];
            }
            else if (uVar7 != 0) goto LAB_0004d900;
            param_1[1] = 0;
            *param_1 = 0;
            FUN_0009a1a4(param_1 + 2,uVar17,uVar8 & 0xff);
            uVar7 = param_1[1];
          }
LAB_0004d5b2:
          uVar11 = 0x10 - uVar7;
          if ((int)uVar11 < 1) {
            uVar11 = *param_1;
            uVar17 = 0;
          }
          else {
            if (uVar11 == 0x20) {
              uVar17 = 0;
            }
            else {
              uVar17 = *param_1 << (uVar11 & 0xff);
            }
            uVar11 = FUN_00099df8(param_1 + 2);
            uVar7 = param_1[1] + 0x20;
            *param_1 = uVar11;
          }
          uVar7 = uVar7 - 0x10;
          param_1[1] = uVar7;
          uVar8 = uVar7;
          if (((uVar11 >> (uVar7 & 0xff) | uVar17) & 0xc00) == 0) {
            uVar8 = 1 - uVar7;
            uVar17 = 0;
            if (0 < (int)uVar8) {
              if (uVar8 != 0x20) {
                uVar17 = uVar11 << (uVar8 & 0xff);
              }
              uVar11 = FUN_00099df8(param_1 + 2);
              *param_1 = uVar11;
              uVar7 = param_1[1] + 0x20;
            }
            uVar8 = uVar7 - 1;
            param_1[1] = uVar8;
            if (((uVar11 >> (uVar8 & 0xff) | uVar17) & 1) != 0) {
              uVar17 = param_1[9];
              if (uVar8 < 9) {
                if (uVar17 == 0) {
                  FUN_0009a184(param_1 + 2,uVar8);
                  uVar17 = param_1[9];
                }
                else if (uVar8 != 0) goto LAB_0004d886;
              }
              else {
                if (uVar17 == 0) {
                  uVar8 = uVar7 - 9;
                  param_1[1] = uVar8;
                  goto LAB_0004d600;
                }
LAB_0004d886:
                FUN_00099f5c(param_1 + 2,uVar11,uVar8);
                uVar17 = param_1[9];
              }
              param_1[1] = 0;
              *param_1 = 0;
              FUN_0009a1a4(param_1 + 2,8,uVar17 & 0xff);
              uVar8 = param_1[1];
            }
          }
LAB_0004d600:
          uVar7 = 1 - uVar8;
          if ((int)uVar7 < 1) {
            uVar7 = *param_1;
            uVar11 = 0;
          }
          else {
            if (uVar7 == 0x20) {
              uVar11 = 0;
            }
            else {
              uVar11 = *param_1 << (uVar7 & 0xff);
            }
            uVar7 = FUN_00099df8(param_1 + 2);
            uVar8 = param_1[1] + 0x20;
            *param_1 = uVar7;
          }
          uVar17 = uVar8 - 1;
          param_1[1] = uVar17;
          if (((uVar7 >> (uVar17 & 0xff) | uVar11) & 1) != 0) {
            uVar11 = param_1[9];
            if (uVar17 < 7) {
              if (uVar11 == 0) {
                FUN_0009a184(param_1 + 2,uVar17);
                uVar11 = param_1[9];
              }
              else if (uVar17 != 0) goto LAB_0004d654;
LAB_0004d664:
              param_1[1] = 0;
              *param_1 = 0;
              FUN_0009a1a4(param_1 + 2,6,uVar11 & 0xff);
              uVar8 = param_1[1];
            }
            else {
              if (uVar11 != 0) {
LAB_0004d654:
                FUN_00099f5c(param_1 + 2,uVar7,uVar17);
                uVar11 = param_1[9];
                goto LAB_0004d664;
              }
              uVar8 = uVar8 - 7;
              param_1[1] = uVar8;
            }
            uVar7 = 1 - uVar8;
            if ((int)uVar7 < 1) {
              uVar7 = *param_1;
              uVar11 = 0;
            }
            else {
              if (uVar7 == 0x20) {
                uVar11 = 0;
              }
              else {
                uVar11 = *param_1 << (uVar7 & 0xff);
              }
              uVar7 = FUN_00099df8(param_1 + 2);
              *param_1 = uVar7;
              uVar8 = param_1[1] + 0x20;
            }
            uVar17 = uVar8 - 1;
            param_1[1] = uVar17;
            if (((uVar7 >> (uVar17 & 0xff) | uVar11) & 1) != 0) {
              uVar11 = param_1[9];
              if (uVar17 < 7) {
                if (uVar11 == 0) {
                  FUN_0009a184();
                  uVar11 = param_1[9];
                }
                else if (uVar17 != 0) goto LAB_0004d6cc;
              }
              else {
                if (uVar11 == 0) {
                  param_1[1] = uVar8 - 7;
                  goto LAB_0004d6f0;
                }
LAB_0004d6cc:
                FUN_00099f5c(param_1 + 2,uVar7,uVar17);
                uVar11 = param_1[9];
              }
              param_1[1] = 0;
              *param_1 = 0;
              FUN_0009a1a4(param_1 + 2,6,uVar11 & 0xff);
            }
          }
LAB_0004d6f0:
          uVar5 = uVar5 + 1;
        } while (local_3c8 != (uint *)uVar5);
      }
      bVar19 = param_2[0xb];
      iVar12 = 0;
      bVar4 = bVar19;
      if (1 < bVar19) {
        bVar4 = 2;
      }
      param_2[0xd] = bVar4;
      pbVar14 = param_2;
      if (bVar19 != 0) {
        do {
          FUN_000a8b30(local_378,0x34e);
          iVar2 = FUN_0004b1b0(param_1,0,local_378);
          if (iVar2 != 0) {
            return iVar2;
          }
          if (iVar12 < 2) {
            if (!bVar18) {
              iVar2 = memcmp(local_378,pbVar14 + 0x64c,0x34e);
              bVar18 = iVar2 != 0;
            }
            memcpy(pbVar14 + 0x64c,local_378,0x34e);
          }
          iVar12 = iVar12 + 1;
          pbVar14 = pbVar14 + 0x34e;
        } while (iVar12 < (int)(uint)param_2[0xb]);
      }
      bVar19 = param_2[0xe];
      bVar4 = bVar19;
      if (0xb < bVar19) {
        bVar4 = 0xc;
      }
      param_2[0x10] = bVar4;
      if (bVar19 != 0) {
        iVar12 = 0;
        pbVar14 = param_2;
        do {
          FUN_000a8b30(local_378,0x1ec);
          iVar2 = FUN_0004b8e0(param_1,0,param_2,local_378);
          if (iVar2 != 0) {
            return iVar2;
          }
          if (iVar12 < 0xc) {
            if (!bVar18) {
              iVar2 = memcmp(local_378,pbVar14 + 0xce8,0x1ec);
              bVar18 = iVar2 != 0;
            }
            memcpy(pbVar14 + 0xce8,local_378,0x1ec);
          }
          iVar12 = iVar12 + 1;
          pbVar14 = pbVar14 + 0x1ec;
        } while (iVar12 < (int)(uint)param_2[0xe]);
      }
      uVar7 = param_1[1];
      uVar5 = 1 - uVar7;
      if ((int)uVar5 < 1) {
        uVar5 = *param_1;
        uVar11 = 0;
      }
      else {
        if (uVar5 == 0x20) {
          uVar11 = 0;
        }
        else {
          uVar11 = *param_1 << (uVar5 & 0xff);
        }
        uVar5 = FUN_00099df8(param_1 + 2);
        uVar7 = param_1[1] + 0x20;
        *param_1 = uVar5;
      }
      param_1[1] = uVar7 - 1;
      uVar5 = (uVar5 >> (uVar7 - 1 & 0xff) | uVar11) & 1;
      bVar19 = param_2[0x316c];
      param_2[0x316c] = (byte)uVar5;
      if (bVar19 != uVar5) {
        bVar18 = true;
      }
      param_2[0x3195] = bVar18;
      if (uVar5 == 1) {
        uVar5 = param_1[1];
        uVar7 = 4 - uVar5;
        if ((int)uVar7 < 1) {
          uVar7 = *param_1;
          uVar11 = 0;
        }
        else {
          if (uVar7 == 0x20) {
            uVar11 = 0;
          }
          else {
            uVar11 = *param_1 << (uVar7 & 0xff);
          }
          uVar7 = FUN_00099df8(param_1 + 2);
          uVar5 = param_1[1] + 0x20;
          *param_1 = uVar7;
        }
        param_1[1] = uVar5 - 4;
        uVar5 = (uVar7 >> (uVar5 - 4 & 0xff) | uVar11) & 0xf;
        param_2[0x3170] = (byte)uVar5;
        if (uVar5 != 0) {
          local_3c8 = (uint *)(param_2 + 0x3178);
          puVar13 = param_1 + 2;
          local_3bc = param_2 + 0x3170;
          do {
            uVar5 = param_1[1];
            uVar7 = 4 - uVar5;
            if ((int)uVar7 < 1) {
              uVar11 = *param_1;
              uVar7 = 0;
            }
            else {
              if (uVar7 == 0x20) {
                uVar7 = 0;
              }
              else {
                uVar7 = *param_1 << (uVar7 & 0xff);
              }
              uVar11 = FUN_00099df8(puVar13);
              uVar5 = param_1[1] + 0x20;
              *param_1 = uVar11;
            }
            uVar5 = uVar5 - 4;
            param_1[1] = uVar5;
            iVar12 = ((uVar7 | uVar11 >> (uVar5 & 0xff)) & 0xf) + 4;
            uVar7 = iVar12 - uVar5;
            if ((int)uVar7 < 1) {
              uVar7 = 0;
            }
            else {
              if (uVar7 == 0x20) {
                uVar7 = 0;
              }
              else {
                uVar7 = uVar11 << (uVar7 & 0xff);
              }
              uVar11 = FUN_00099df8(puVar13);
              uVar5 = param_1[1] + 0x20;
              *param_1 = uVar11;
            }
            uVar5 = uVar5 - iVar12;
            uVar17 = param_1[9];
            param_1[1] = uVar5;
            *local_3c8 = ((uVar11 >> (uVar5 & 0xff) | uVar7) & (&DAT_000c5e24)[iVar12]) + 1;
            if (uVar17 == 0) {
              FUN_0009a184(puVar13);
            }
            else if (uVar5 != 0) {
              FUN_00099f5c(puVar13,uVar11,uVar5);
            }
            param_1[1] = 0;
            *param_1 = 0;
            iVar12 = FUN_0009a1c8(puVar13);
            if (*local_3bc == 2) {
              uVar7 = param_1[1];
              bVar19 = param_2[0x3195];
              uVar5 = 1 - uVar7;
              if ((int)uVar5 < 1) {
                uVar5 = *param_1;
                uVar11 = 0;
              }
              else {
                if (uVar5 == 0x20) {
                  uVar11 = 0;
                }
                else {
                  uVar11 = *param_1 << (uVar5 & 0xff);
                }
                uVar5 = FUN_00099df8(puVar13);
                uVar7 = param_1[1] + 0x20;
                *param_1 = uVar5;
              }
              uVar7 = uVar7 - 1;
              param_1[1] = uVar7;
              if (((uVar5 >> (uVar7 & 0xff) | uVar11) & 1) == 1) {
                uVar11 = 7 - uVar7;
                if ((int)uVar11 < 1) {
                  uVar11 = 0;
                }
                else {
                  if (uVar11 == 0x20) {
                    uVar11 = 0;
                  }
                  else {
                    uVar11 = uVar5 << (uVar11 & 0xff);
                  }
                  uVar5 = FUN_00099df8(puVar13);
                  uVar7 = param_1[1] + 0x20;
                  *param_1 = uVar5;
                }
                param_1[1] = uVar7 - 7;
                uVar17 = (uint)param_2[8];
                uVar5 = (uVar5 >> (uVar7 - 7 & 0xff) | uVar11) & 0x7f;
                bVar4 = param_2[9];
                param_2[9] = (byte)uVar5;
                if (bVar4 != uVar5) {
                  bVar19 = bVar19 | 1;
                }
                bVar4 = (byte)(uVar5 + uVar17);
                if (5 < (uVar5 + uVar17 & 0xff)) {
                  bVar4 = 6;
                }
                param_2[10] = bVar4;
                if (uVar5 != 0) {
                  iVar2 = 0;
                  pbVar14 = param_2 + uVar17 * 0x108;
                  do {
                    FUN_000a8b30(local_378,0x108);
                    iVar3 = FUN_000494f4(param_1,1,__s2,local_378);
                    if (iVar3 != 0) {
                      return iVar3;
                    }
                    if ((int)uVar17 < 6) {
                      if (bVar19 == 0) {
                        iVar3 = memcmp(local_378,pbVar14 + 0x1c,0x108);
                        bVar19 = iVar3 != 0;
                      }
                      memcpy(pbVar14 + 0x1c,local_378,0x108);
                    }
                    iVar2 = iVar2 + 1;
                    pbVar14 = pbVar14 + 0x108;
                    uVar17 = uVar17 + 1;
                  } while (iVar2 < (int)(uint)param_2[9]);
                }
              }
              else {
                bVar4 = param_2[9];
                param_2[9] = 0;
                if (bVar4 != 0) {
                  bVar19 = bVar19 | 1;
                }
              }
              uVar5 = param_1[1];
              uVar7 = 1 - uVar5;
              if ((int)uVar7 < 1) {
                uVar7 = *param_1;
                uVar11 = 0;
              }
              else {
                if (uVar7 == 0x20) {
                  uVar11 = 0;
                }
                else {
                  uVar11 = *param_1 << (uVar7 & 0xff);
                }
                uVar7 = FUN_00099df8(puVar13);
                uVar5 = param_1[1] + 0x20;
                *param_1 = uVar7;
              }
              uVar5 = uVar5 - 1;
              param_1[1] = uVar5;
              if (((uVar7 >> (uVar5 & 0xff) | uVar11) & 1) == 1) {
                uVar11 = 3 - uVar5;
                if ((int)uVar11 < 1) {
                  uVar11 = 0;
                }
                else {
                  if (uVar11 == 0x20) {
                    uVar11 = 0;
                  }
                  else {
                    uVar11 = uVar7 << (uVar11 & 0xff);
                  }
                  uVar7 = FUN_00099df8(puVar13);
                  uVar5 = param_1[1] + 0x20;
                  *param_1 = uVar7;
                }
                param_1[1] = uVar5 - 3;
                uVar5 = (uVar7 >> (uVar5 - 3 & 0xff) | uVar11) & 7;
                uVar7 = (uint)param_2[0xb];
                bVar4 = param_2[0xc];
                param_2[0xc] = (byte)uVar5;
                if (bVar4 != uVar5) {
                  bVar19 = bVar19 | 1;
                }
                bVar4 = (byte)(uVar5 + uVar7);
                if (1 < (uVar5 + uVar7 & 0xff)) {
                  bVar4 = 2;
                }
                param_2[0xd] = bVar4;
                if (uVar5 != 0) {
                  pbVar14 = param_2 + uVar7 * 0x34e;
                  iVar2 = 0;
                  do {
                    FUN_000a8b30(local_378,0x34e);
                    iVar3 = FUN_0004b1b0(param_1,1,local_378);
                    if (iVar3 != 0) {
                      return iVar3;
                    }
                    if ((int)uVar7 < 2) {
                      if (bVar19 == 0) {
                        iVar3 = memcmp(local_378,pbVar14 + 0x64c,0x34e);
                        bVar19 = iVar3 != 0;
                      }
                      memcpy(pbVar14 + 0x64c,local_378,0x34e);
                    }
                    iVar2 = iVar2 + 1;
                    pbVar14 = pbVar14 + 0x34e;
                    uVar7 = uVar7 + 1;
                  } while (iVar2 < (int)(uint)param_2[0xc]);
                }
                uVar5 = param_1[1];
                uVar7 = 6 - uVar5;
                if ((int)uVar7 < 1) {
                  uVar7 = *param_1;
                  uVar11 = 0;
                }
                else {
                  if (uVar7 == 0x20) {
                    uVar11 = 0;
                  }
                  else {
                    uVar11 = *param_1 << (uVar7 & 0xff);
                  }
                  uVar7 = FUN_00099df8(puVar13);
                  uVar5 = param_1[1] + 0x20;
                  *param_1 = uVar7;
                }
                param_1[1] = uVar5 - 6;
                uVar5 = (uVar7 >> (uVar5 - 6 & 0xff) | uVar11) & 0x3f;
                uVar7 = (uint)param_2[0x10];
                bVar4 = param_2[0xf];
                param_2[0xf] = (byte)uVar5;
                if (bVar4 != uVar5) {
                  bVar19 = bVar19 | 1;
                }
                uVar11 = uVar5 + uVar7 & 0xff;
                bVar4 = (byte)(uVar5 + uVar7);
                if (0xb < uVar11) {
                  bVar4 = 0xc;
                }
                param_2[0x10] = bVar4;
                if (uVar11 != 0) {
                  iVar2 = 0;
                  pbVar14 = param_2 + uVar7 * 0x1ec;
                  do {
                    FUN_000a8b30(local_378,0x1ec);
                    iVar3 = FUN_0004b8e0(param_1,1,param_2,local_378);
                    if (iVar3 != 0) {
                      return iVar3;
                    }
                    if ((int)uVar7 < 0xc) {
                      if (bVar19 == 0) {
                        iVar3 = memcmp(local_378,pbVar14 + 0xce8,0x1ec);
                        bVar19 = iVar3 != 0;
                      }
                      memcpy(pbVar14 + 0xce8,local_378,0x1ec);
                    }
                    iVar2 = iVar2 + 1;
                    pbVar14 = pbVar14 + 0x1ec;
                    uVar7 = uVar7 + 1;
                  } while (iVar2 < (int)(uint)param_2[0x10]);
                }
              }
              else {
                bVar4 = param_2[0xf];
                bVar1 = param_2[0xc];
                param_2[0xf] = 0;
                param_2[0xc] = 0;
                if (bVar4 != 0 || bVar1 != 0) {
                  bVar19 = bVar19 | 1;
                }
              }
              uVar5 = param_1[1];
              uVar7 = 1 - uVar5;
              if ((int)uVar7 < 1) {
                uVar7 = *param_1;
                uVar11 = 0;
              }
              else {
                if (uVar7 == 0x20) {
                  uVar11 = 0;
                }
                else {
                  uVar11 = *param_1 << (uVar7 & 0xff);
                }
                uVar7 = FUN_00099df8(puVar13);
                uVar5 = param_1[1] + 0x20;
                *param_1 = uVar7;
              }
              uVar5 = uVar5 - 1;
              param_1[1] = uVar5;
              if (((uVar7 >> (uVar5 & 0xff) | uVar11) & 1) == 1) {
                uVar11 = 4 - uVar5;
                if ((int)uVar11 < 1) {
                  uVar11 = 0;
                }
                else {
                  if (uVar11 == 0x20) {
                    uVar11 = 0;
                  }
                  else {
                    uVar11 = uVar7 << (uVar11 & 0xff);
                  }
                  uVar7 = FUN_00099df8(puVar13);
                  uVar5 = param_1[1] + 0x20;
                  *param_1 = uVar7;
                }
                uVar5 = uVar5 - 4;
                param_1[1] = uVar5;
                uVar7 = (uVar11 | uVar7 >> (uVar5 & 0xff)) & 0xf;
                if (uVar7 != 0) {
                  uVar11 = 0;
                  do {
                    if (uVar5 < 5) {
                      uVar17 = param_1[9];
                      if (uVar17 == 0) {
                        FUN_0009a184(puVar13);
                        uVar17 = param_1[9];
                      }
                      else if (uVar5 != 0) goto LAB_0004ea68;
LAB_0004ea78:
                      param_1[1] = 0;
                      *param_1 = 0;
                      FUN_0009a1a4(puVar13,4,uVar17 & 0xff);
                      uVar5 = param_1[1];
                      if (uVar5 < 5) {
                        uVar17 = param_1[9];
                        if (uVar17 == 0) goto LAB_0004f0e2;
                        if (uVar5 == 0) goto LAB_0004eaae;
                      }
                      else if (param_1[9] == 0) goto LAB_0004f08e;
                      FUN_00099f5c(puVar13,*param_1,uVar5);
                      uVar17 = param_1[9];
LAB_0004eaae:
                      param_1[1] = 0;
                      *param_1 = 0;
                      FUN_0009a1a4(puVar13,4,uVar17 & 0xff);
                      uVar5 = param_1[1];
                    }
                    else {
                      if (param_1[9] != 0) {
LAB_0004ea68:
                        FUN_00099f5c(puVar13,*param_1,uVar5);
                        uVar17 = param_1[9];
                        goto LAB_0004ea78;
                      }
                      uVar5 = uVar5 - 4;
                      param_1[1] = uVar5;
                      if (uVar5 < 5) {
LAB_0004f0e2:
                        FUN_0009a184(puVar13,uVar5,0);
                        uVar17 = param_1[9];
                        goto LAB_0004eaae;
                      }
LAB_0004f08e:
                      uVar5 = uVar5 - 4;
                      param_1[1] = uVar5;
                    }
                    uVar17 = 1 - uVar5;
                    if ((int)uVar17 < 1) {
                      uVar17 = *param_1;
                      uVar8 = 0;
                    }
                    else {
                      if (uVar17 == 0x20) {
                        uVar8 = 0;
                      }
                      else {
                        uVar8 = *param_1 << (uVar17 & 0xff);
                      }
                      uVar17 = FUN_00099df8(puVar13);
                      uVar5 = param_1[1] + 0x20;
                      *param_1 = uVar17;
                    }
                    uVar15 = uVar5 - 1;
                    param_1[1] = uVar15;
                    if (((uVar8 | uVar17 >> (uVar15 & 0xff)) & 1) != 0) {
                      if (uVar15 < 8) {
                        uVar5 = param_1[9];
                        if (uVar5 == 0) {
                          FUN_0009a184(puVar13,uVar15);
                          uVar5 = param_1[9];
                        }
                        else if (uVar15 != 0) goto LAB_0004eb0e;
LAB_0004eb1a:
                        param_1[1] = 0;
                        *param_1 = 0;
                        FUN_0009a1a4(puVar13,7,uVar5 & 0xff);
                        uVar15 = param_1[1];
                      }
                      else {
                        if (param_1[9] != 0) {
LAB_0004eb0e:
                          FUN_00099f5c(puVar13,uVar17,uVar15);
                          uVar5 = param_1[9];
                          goto LAB_0004eb1a;
                        }
                        uVar15 = uVar5 - 8;
                        param_1[1] = uVar15;
                      }
                      uVar5 = 1 - uVar15;
                      if ((int)uVar5 < 1) {
                        uVar5 = *param_1;
                        uVar17 = 0;
                      }
                      else {
                        if (uVar5 == 0x20) {
                          uVar17 = 0;
                        }
                        else {
                          uVar17 = *param_1 << (uVar5 & 0xff);
                        }
                        uVar5 = FUN_00099df8(puVar13);
                        uVar15 = param_1[1] + 0x20;
                        *param_1 = uVar5;
                      }
                      uVar15 = uVar15 - 1;
                      param_1[1] = uVar15;
                      if (((uVar17 | uVar5 >> (uVar15 & 0xff)) & 1) != 0) {
                        uVar17 = 7 - uVar15;
                        if ((int)uVar17 < 1) {
                          uVar17 = 0;
                        }
                        else {
                          if (uVar17 == 0x20) {
                            uVar17 = 0;
                          }
                          else {
                            uVar17 = uVar5 << (uVar17 & 0xff);
                          }
                          uVar5 = FUN_00099df8(puVar13);
                          uVar15 = param_1[1] + 0x20;
                          *param_1 = uVar5;
                        }
                        uVar15 = uVar15 - 7;
                        param_1[1] = uVar15;
                        uVar5 = (uVar17 | uVar5 >> (uVar15 & 0xff)) & 0x7f;
                        if (uVar5 != 0) {
                          uVar17 = 0;
                          do {
                            uVar8 = param_1[9];
                            if (uVar15 < 8) {
                              if (uVar8 == 0) {
                                FUN_0009a184(puVar13);
                                uVar8 = param_1[9];
                              }
                              else if (uVar15 != 0) goto LAB_0004f166;
LAB_0004f176:
                              param_1[1] = 0;
                              *param_1 = 0;
                              FUN_0009a1a4(puVar13,7,uVar8 & 0xff);
                              uVar15 = param_1[1];
                            }
                            else {
                              if (uVar8 != 0) {
LAB_0004f166:
                                FUN_00099f5c(puVar13,*param_1,uVar15);
                                uVar8 = param_1[9];
                                goto LAB_0004f176;
                              }
                              uVar15 = uVar15 - 7;
                              param_1[1] = uVar15;
                            }
                            uVar17 = uVar17 + 1;
                          } while (uVar5 != uVar17);
                        }
                      }
                    }
                    uVar5 = 1 - uVar15;
                    if ((int)uVar5 < 1) {
                      uVar5 = *param_1;
                      uVar17 = 0;
                    }
                    else {
                      if (uVar5 == 0x20) {
                        uVar17 = 0;
                      }
                      else {
                        uVar17 = *param_1 << (uVar5 & 0xff);
                      }
                      uVar5 = FUN_00099df8(puVar13);
                      uVar15 = param_1[1] + 0x20;
                      *param_1 = uVar5;
                    }
                    uVar8 = uVar15 - 1;
                    param_1[1] = uVar8;
                    if (((uVar5 >> (uVar8 & 0xff) | uVar17) & 1) != 0) {
                      uVar17 = param_1[9];
                      if (uVar8 < 7) {
                        if (uVar17 == 0) {
                          FUN_0009a184(puVar13,uVar8);
                          uVar17 = param_1[9];
                        }
                        else if (uVar8 != 0) goto LAB_0004ebb8;
LAB_0004ebc4:
                        param_1[1] = 0;
                        *param_1 = 0;
                        FUN_0009a1a4(puVar13,6,uVar17 & 0xff);
                        uVar8 = param_1[1];
                      }
                      else {
                        if (uVar17 != 0) {
LAB_0004ebb8:
                          FUN_00099f5c(puVar13,uVar5,uVar8);
                          uVar17 = param_1[9];
                          goto LAB_0004ebc4;
                        }
                        uVar8 = uVar15 - 7;
                        param_1[1] = uVar8;
                      }
                      uVar5 = 1 - uVar8;
                      if ((int)uVar5 < 1) {
                        uVar5 = *param_1;
                        uVar17 = 0;
                      }
                      else {
                        if (uVar5 == 0x20) {
                          uVar17 = 0;
                        }
                        else {
                          uVar17 = *param_1 << (uVar5 & 0xff);
                        }
                        uVar5 = FUN_00099df8(puVar13);
                        uVar8 = param_1[1] + 0x20;
                        *param_1 = uVar5;
                      }
                      uVar8 = uVar8 - 1;
                      param_1[1] = uVar8;
                      if (((uVar17 | uVar5 >> (uVar8 & 0xff)) & 1) != 0) {
                        uVar17 = 6 - uVar8;
                        if ((int)uVar17 < 1) {
                          uVar17 = 0;
                        }
                        else {
                          if (uVar17 == 0x20) {
                            uVar17 = 0;
                          }
                          else {
                            uVar17 = uVar5 << (uVar17 & 0xff);
                          }
                          uVar5 = FUN_00099df8(puVar13);
                          uVar8 = param_1[1] + 0x20;
                          *param_1 = uVar5;
                        }
                        uVar8 = uVar8 - 6;
                        param_1[1] = uVar8;
                        uVar5 = (uVar17 | uVar5 >> (uVar8 & 0xff)) & 0x3f;
                        if (uVar5 != 0) {
                          uVar17 = 0;
                          do {
                            if (uVar8 < 7) {
                              uVar15 = param_1[9];
                              if (uVar15 == 0) {
                                FUN_0009a184(puVar13);
                                uVar15 = param_1[9];
                              }
                              else if (uVar8 != 0) goto LAB_0004f2b0;
LAB_0004f2c0:
                              param_1[1] = 0;
                              *param_1 = 0;
                              FUN_0009a1a4(puVar13,6,uVar15 & 0xff);
                              uVar8 = param_1[1];
                            }
                            else {
                              if (param_1[9] != 0) {
LAB_0004f2b0:
                                FUN_00099f5c(puVar13,*param_1,uVar8);
                                uVar15 = param_1[9];
                                goto LAB_0004f2c0;
                              }
                              uVar8 = uVar8 - 6;
                              param_1[1] = uVar8;
                            }
                            uVar17 = uVar17 + 1;
                          } while (uVar5 != uVar17);
                        }
                      }
                    }
                    uVar5 = 1 - uVar8;
                    if ((int)uVar5 < 1) {
                      uVar17 = *param_1;
                      uVar15 = 0;
                    }
                    else {
                      if (uVar5 == 0x20) {
                        uVar15 = 0;
                      }
                      else {
                        uVar15 = *param_1 << (uVar5 & 0xff);
                      }
                      uVar17 = FUN_00099df8(puVar13);
                      uVar8 = param_1[1] + 0x20;
                      *param_1 = uVar17;
                    }
                    uVar5 = uVar8 - 1;
                    param_1[1] = uVar5;
                    if (((uVar17 >> (uVar5 & 0xff) | uVar15) & 1) == 0) {
LAB_0004ecc4:
                      uVar8 = param_1[9];
                    }
                    else {
                      if (uVar5 < 7) {
                        uVar8 = param_1[9];
                        if (uVar8 == 0) {
                          FUN_0009a184(puVar13);
                          uVar8 = param_1[9];
                        }
                        else if (uVar5 != 0) goto LAB_0004ec66;
LAB_0004ec74:
                        param_1[1] = 0;
                        *param_1 = 0;
                        FUN_0009a1a4(puVar13,6,uVar8 & 0xff);
                        uVar5 = param_1[1];
                      }
                      else {
                        if (param_1[9] != 0) {
LAB_0004ec66:
                          FUN_00099f5c(puVar13,uVar17,uVar5);
                          uVar8 = param_1[9];
                          goto LAB_0004ec74;
                        }
                        uVar5 = uVar8 - 7;
                        param_1[1] = uVar5;
                      }
                      uVar17 = 1 - uVar5;
                      if ((int)uVar17 < 1) {
                        uVar17 = *param_1;
                        uVar8 = 0;
                      }
                      else {
                        if (uVar17 == 0x20) {
                          uVar8 = 0;
                        }
                        else {
                          uVar8 = *param_1 << (uVar17 & 0xff);
                        }
                        uVar17 = FUN_00099df8(puVar13);
                        uVar5 = param_1[1] + 0x20;
                        *param_1 = uVar17;
                      }
                      uVar5 = uVar5 - 1;
                      param_1[1] = uVar5;
                      if (((uVar8 | uVar17 >> (uVar5 & 0xff)) & 1) == 0) goto LAB_0004ecc4;
                      uVar8 = 6 - uVar5;
                      if ((int)uVar8 < 1) {
                        uVar15 = 0;
                      }
                      else {
                        if (uVar8 == 0x20) {
                          uVar15 = 0;
                        }
                        else {
                          uVar15 = uVar17 << (uVar8 & 0xff);
                        }
                        uVar17 = FUN_00099df8(puVar13);
                        uVar5 = param_1[1] + 0x20;
                        *param_1 = uVar17;
                      }
                      uVar5 = uVar5 - 6;
                      uVar8 = param_1[9];
                      param_1[1] = uVar5;
                      uVar17 = (uVar15 | uVar17 >> (uVar5 & 0xff)) & 0x3f;
                      if (uVar17 != 0) {
                        uVar15 = 0;
                        do {
                          if (uVar5 < 7) {
                            if (uVar8 == 0) {
                              FUN_0009a184(puVar13);
                              uVar8 = param_1[9];
                            }
                            else if (uVar5 != 0) goto LAB_0004f20c;
LAB_0004f21c:
                            param_1[1] = 0;
                            *param_1 = 0;
                            FUN_0009a1a4(puVar13,6,uVar8 & 0xff);
                            uVar5 = param_1[1];
                            uVar8 = param_1[9];
                          }
                          else {
                            if (uVar8 != 0) {
LAB_0004f20c:
                              FUN_00099f5c(puVar13,*param_1,uVar5);
                              uVar8 = param_1[9];
                              goto LAB_0004f21c;
                            }
                            uVar5 = uVar5 - 6;
                            param_1[1] = uVar5;
                          }
                          uVar15 = uVar15 + 1;
                        } while (uVar17 != uVar15);
                      }
                    }
                    if (uVar5 < 2) {
                      if (uVar8 == 0) {
                        FUN_0009a184(puVar13);
                        uVar8 = param_1[9];
                      }
                      else if (uVar5 != 0) goto LAB_0004ecd4;
LAB_0004ece4:
                      param_1[1] = 0;
                      *param_1 = 0;
                      FUN_0009a1a4(puVar13,1,uVar8 & 0xff);
                      uVar17 = param_1[1];
                      if (uVar17 < 2) {
                        uVar5 = param_1[9];
                        if (uVar5 == 0) goto LAB_0004f0a0;
                        if (uVar17 == 0) goto LAB_0004ed1a;
                        uVar17 = 1;
                      }
                      else {
                        uVar5 = uVar17;
                        if (param_1[9] == 0) goto LAB_0004f07c;
                      }
                      FUN_00099f5c(puVar13,*param_1,uVar17);
                      uVar5 = param_1[9];
LAB_0004ed1a:
                      param_1[1] = 0;
                      *param_1 = 0;
                      FUN_0009a1a4(puVar13,1,uVar5 & 0xff);
                      uVar5 = param_1[1];
                    }
                    else {
                      if (uVar8 != 0) {
LAB_0004ecd4:
                        FUN_00099f5c(puVar13,*param_1,uVar5);
                        uVar8 = param_1[9];
                        goto LAB_0004ece4;
                      }
                      uVar5 = uVar5 - 1;
                      param_1[1] = uVar5;
                      uVar17 = 1;
                      if (uVar5 == 1) {
LAB_0004f0a0:
                        FUN_0009a184(puVar13,uVar17,0);
                        uVar5 = param_1[9];
                        goto LAB_0004ed1a;
                      }
LAB_0004f07c:
                      uVar5 = uVar5 - 1;
                      param_1[1] = uVar5;
                    }
                    uVar17 = 6 - uVar5;
                    if ((int)uVar17 < 1) {
                      uVar17 = *param_1;
                      uVar8 = 0;
                    }
                    else {
                      if (uVar17 == 0x20) {
                        uVar8 = 0;
                      }
                      else {
                        uVar8 = *param_1 << (uVar17 & 0xff);
                      }
                      uVar17 = FUN_00099df8(puVar13);
                      uVar5 = param_1[1] + 0x20;
                      *param_1 = uVar17;
                    }
                    uVar5 = uVar5 - 6;
                    param_1[1] = uVar5;
                    uVar17 = (uVar8 | uVar17 >> (uVar5 & 0xff)) & 0x3f;
                    if (uVar17 != 0) {
                      uVar8 = 0;
                      do {
                        if (uVar5 < 7) {
                          uVar15 = param_1[9];
                          if (uVar15 == 0) {
                            FUN_0009a184(puVar13);
                            uVar15 = param_1[9];
                          }
                          else if (uVar5 != 0) goto LAB_0004ee56;
LAB_0004ee66:
                          param_1[1] = 0;
                          *param_1 = 0;
                          FUN_0009a1a4(puVar13,6,uVar15 & 0xff);
                          uVar5 = param_1[1];
                        }
                        else {
                          if (param_1[9] != 0) {
LAB_0004ee56:
                            FUN_00099f5c(puVar13,*param_1,uVar5);
                            uVar15 = param_1[9];
                            goto LAB_0004ee66;
                          }
                          uVar5 = uVar5 - 6;
                          param_1[1] = uVar5;
                        }
                        uVar15 = 1 - uVar5;
                        if ((int)uVar15 < 1) {
                          uVar15 = *param_1;
                          uVar16 = 0;
                        }
                        else {
                          if (uVar15 == 0x20) {
                            uVar16 = 0;
                          }
                          else {
                            uVar16 = *param_1 << (uVar15 & 0xff);
                          }
                          uVar15 = FUN_00099df8(puVar13);
                          uVar5 = param_1[1] + 0x20;
                          *param_1 = uVar15;
                        }
                        uVar6 = uVar5 - 1;
                        param_1[1] = uVar6;
                        uVar9 = param_1[9];
                        if (((uVar15 >> (uVar6 & 0xff) | uVar16) & 1) == 0) {
                          if (uVar6 < 5) {
                            if (uVar9 == 0) {
                              FUN_0009a184(puVar13);
                              uVar9 = param_1[9];
                            }
                            else if (uVar6 != 0) goto LAB_0004eecc;
LAB_0004eeda:
                            param_1[1] = 0;
                            *param_1 = 0;
                            FUN_0009a1a4(puVar13,4,uVar9 & 0xff);
                            uVar5 = param_1[1];
                            uVar15 = param_1[9];
                            if (uVar5 < 5) {
                              if (uVar15 == 0) goto LAB_0004efec;
                              if (uVar5 != 0) goto LAB_0004eefc;
                            }
                            else {
                              if (uVar15 == 0) goto LAB_0004efda;
LAB_0004eefc:
                              FUN_00099f5c(puVar13,*param_1,uVar5);
                              uVar15 = param_1[9];
                            }
                          }
                          else {
                            if (uVar9 != 0) {
LAB_0004eecc:
                              FUN_00099f5c(puVar13,uVar15,uVar6);
                              uVar9 = param_1[9];
                              goto LAB_0004eeda;
                            }
                            uVar5 = uVar5 - 5;
                            param_1[1] = uVar5;
                            if (4 < uVar5) {
LAB_0004efda:
                              uVar5 = uVar5 - 4;
                              param_1[1] = uVar5;
                              goto LAB_0004ef8a;
                            }
LAB_0004efec:
                            FUN_0009a184(puVar13,uVar5,0);
                            uVar15 = param_1[9];
                          }
                          param_1[1] = 0;
                          *param_1 = 0;
                          FUN_0009a1a4(puVar13,4,uVar15 & 0xff);
LAB_0004ed9a:
                          uVar5 = param_1[1];
                          uVar15 = param_1[9];
                          if (uVar5 < 7) {
                            if (uVar15 == 0) {
LAB_0004efc4:
                              FUN_0009a184(puVar13,uVar5,0);
                              uVar15 = param_1[9];
                            }
                            else if (uVar5 != 0) goto LAB_0004edae;
                          }
                          else {
                            if (uVar15 == 0) goto LAB_0004ef8e;
LAB_0004edae:
                            FUN_00099f5c(puVar13,*param_1,uVar5);
                            uVar15 = param_1[9];
                          }
                          param_1[1] = 0;
                          *param_1 = 0;
                          FUN_0009a1a4(puVar13,6,uVar15 & 0xff);
                          uVar5 = param_1[1];
                          uVar15 = param_1[9];
                          if (uVar5 < 4) {
                            if (uVar15 == 0) goto LAB_0004ef98;
                            if (uVar5 != 0) goto LAB_0004ede4;
                          }
                          else {
                            if (uVar15 == 0) goto LAB_0004ef6a;
LAB_0004ede4:
                            FUN_00099f5c(puVar13,*param_1,uVar5);
                            uVar15 = param_1[9];
                          }
LAB_0004edf4:
                          param_1[1] = 0;
                          *param_1 = 0;
                          FUN_0009a1a4(puVar13,3,uVar15 & 0xff);
                          uVar5 = param_1[1];
                          if (uVar5 < 6) {
                            uVar15 = param_1[9];
                            if (uVar15 == 0) goto LAB_0004ef74;
                            if (uVar5 == 0) goto LAB_0004ee2a;
                          }
                          else if (param_1[9] == 0) goto LAB_0004ef62;
                          FUN_00099f5c(puVar13,*param_1,uVar5);
                          uVar15 = param_1[9];
LAB_0004ee2a:
                          param_1[1] = 0;
                          *param_1 = 0;
                          FUN_0009a1a4(puVar13,5,uVar15 & 0xff);
                          uVar5 = param_1[1];
                        }
                        else {
                          if (uVar6 < 8) {
                            if (uVar9 == 0) {
                              FUN_0009a184(puVar13);
                              uVar9 = param_1[9];
                            }
                            else if (uVar6 != 0) goto LAB_0004ed7a;
LAB_0004ed88:
                            param_1[1] = 0;
                            *param_1 = 0;
                            FUN_0009a1a4(puVar13,7,uVar9 & 0xff);
                            goto LAB_0004ed9a;
                          }
                          if (uVar9 != 0) {
LAB_0004ed7a:
                            FUN_00099f5c(puVar13,uVar15,uVar6);
                            uVar9 = param_1[9];
                            goto LAB_0004ed88;
                          }
                          uVar5 = uVar5 - 8;
                          param_1[1] = uVar5;
LAB_0004ef8a:
                          if (uVar5 < 7) goto LAB_0004efc4;
LAB_0004ef8e:
                          uVar5 = uVar5 - 6;
                          param_1[1] = uVar5;
                          if (uVar5 < 4) {
LAB_0004ef98:
                            FUN_0009a184(puVar13,uVar5,0);
                            uVar15 = param_1[9];
                            goto LAB_0004edf4;
                          }
LAB_0004ef6a:
                          uVar5 = uVar5 - 3;
                          param_1[1] = uVar5;
                          if (uVar5 < 6) {
LAB_0004ef74:
                            FUN_0009a184(puVar13,uVar5,0);
                            uVar15 = param_1[9];
                            goto LAB_0004ee2a;
                          }
LAB_0004ef62:
                          uVar5 = uVar5 - 5;
                          param_1[1] = uVar5;
                        }
                        uVar8 = uVar8 + 1;
                      } while (uVar17 != uVar8);
                    }
                    uVar11 = uVar11 + 1;
                  } while (uVar7 != uVar11);
                }
              }
              uVar7 = 1 - uVar5;
              if ((int)uVar7 < 1) {
                uVar7 = *param_1;
                uVar11 = 0;
              }
              else {
                if (uVar7 == 0x20) {
                  uVar11 = 0;
                }
                else {
                  uVar11 = *param_1 << (uVar7 & 0xff);
                }
                uVar7 = FUN_00099df8(puVar13);
                uVar5 = param_1[1] + 0x20;
                *param_1 = uVar7;
              }
              param_1[1] = uVar5 - 1;
              if (((uVar7 >> (uVar5 - 1 & 0xff) | uVar11) & 1) == 1) {
                FUN_0004a73c(param_1);
                uVar5 = param_1[1];
                uVar7 = 4 - uVar5;
                if ((int)uVar7 < 1) {
                  uVar7 = *param_1;
                  uVar11 = 0;
                }
                else {
                  if (uVar7 == 0x20) {
                    uVar11 = 0;
                  }
                  else {
                    uVar11 = *param_1 << (uVar7 & 0xff);
                  }
                  uVar7 = FUN_00099df8(puVar13);
                  uVar5 = param_1[1] + 0x20;
                  *param_1 = uVar7;
                }
                uVar5 = uVar5 - 4;
                param_1[1] = uVar5;
                uVar7 = (uVar11 | uVar7 >> (uVar5 & 0xff)) & 0xf;
                if (uVar7 != 0) {
                  local_398 = 0;
                  do {
                    if (uVar5 < 7) {
                      uVar11 = param_1[9];
                      if (uVar11 == 0) {
                        FUN_0009a184(puVar13);
                        uVar11 = param_1[9];
                      }
                      else if (uVar5 != 0) goto LAB_0004e252;
LAB_0004e262:
                      param_1[1] = 0;
                      *param_1 = 0;
                      FUN_0009a1a4(puVar13,6,uVar11 & 0xff);
                      uVar5 = param_1[1];
                      uVar11 = param_1[9];
                      if (uVar5 < 5) {
                        if (uVar11 == 0) goto LAB_0004e858;
                        if (uVar5 == 0) goto LAB_0004e296;
                      }
                      else if (uVar11 == 0) goto LAB_0004e81e;
                      FUN_00099f5c(puVar13,*param_1);
                      uVar11 = param_1[9];
LAB_0004e296:
                      param_1[1] = 0;
                      *param_1 = 0;
                      FUN_0009a1a4(puVar13,4,uVar11 & 0xff);
                      uVar5 = param_1[1];
                    }
                    else {
                      if (param_1[9] != 0) {
LAB_0004e252:
                        FUN_00099f5c(puVar13,*param_1,uVar5);
                        uVar11 = param_1[9];
                        goto LAB_0004e262;
                      }
                      uVar5 = uVar5 - 6;
                      param_1[1] = uVar5;
                      if (uVar5 < 5) {
LAB_0004e858:
                        FUN_0009a184(puVar13,uVar5,0);
                        uVar11 = param_1[9];
                        goto LAB_0004e296;
                      }
LAB_0004e81e:
                      uVar5 = uVar5 - 4;
                      param_1[1] = uVar5;
                    }
                    uVar11 = 1 - uVar5;
                    if ((int)uVar11 < 1) {
                      uVar11 = *param_1;
                      uVar17 = 0;
                    }
                    else {
                      if (uVar11 == 0x20) {
                        uVar17 = 0;
                      }
                      else {
                        uVar17 = *param_1 << (uVar11 & 0xff);
                      }
                      uVar11 = FUN_00099df8(puVar13);
                      uVar5 = param_1[1] + 0x20;
                      *param_1 = uVar11;
                    }
                    uVar5 = uVar5 - 1;
                    param_1[1] = uVar5;
                    uVar17 = (uVar17 | uVar11 >> (uVar5 & 0xff)) & 1;
                    if (uVar17 == 0) {
                      uVar8 = 0;
                      uVar15 = 0;
                      uVar16 = 0;
LAB_0004e2ec:
                      uVar11 = param_1[9];
                      if (uVar5 < 7) {
                        if (uVar11 == 0) {
LAB_0004e884:
                          FUN_0009a184(puVar13,uVar5,0);
                          uVar11 = param_1[9];
                        }
                        else if (uVar5 != 0) goto LAB_0004e2fc;
                      }
                      else {
                        if (uVar11 == 0) goto LAB_0004e846;
LAB_0004e2fc:
                        FUN_00099f5c(puVar13,*param_1);
                        uVar11 = param_1[9];
                      }
                      param_1[1] = 0;
                      *param_1 = 0;
                      FUN_0009a1a4(puVar13,6,uVar11 & 0xff);
                      uVar5 = param_1[1];
                    }
                    else {
                      uVar8 = 7 - uVar5;
                      if ((int)uVar8 < 1) {
                        uVar8 = 0;
                      }
                      else {
                        if (uVar8 == 0x20) {
                          uVar8 = 0;
                        }
                        else {
                          uVar8 = uVar11 << (uVar8 & 0xff);
                        }
                        uVar11 = FUN_00099df8(puVar13);
                        uVar5 = param_1[1] + 0x20;
                        *param_1 = uVar11;
                      }
                      uVar5 = uVar5 - 7;
                      uVar16 = 1 - uVar5;
                      uVar15 = uVar16;
                      if ((int)uVar16 < 1) {
                        uVar15 = 0;
                      }
                      param_1[1] = uVar5;
                      uVar8 = (uVar11 >> (uVar5 & 0xff) | uVar8) & 0x7f;
                      if (0 < (int)uVar16) {
                        if (uVar15 == 0x20) {
                          uVar15 = 0;
                        }
                        else {
                          uVar15 = uVar11 << (uVar15 & 0xff);
                        }
                        uVar11 = FUN_00099df8(puVar13);
                        uVar5 = param_1[1] + 0x20;
                        *param_1 = uVar11;
                      }
                      uVar5 = uVar5 - 1;
                      param_1[1] = uVar5;
                      uVar9 = 1 - uVar5;
                      uVar6 = uVar9;
                      if ((int)uVar9 < 1) {
                        uVar6 = 0;
                      }
                      uVar16 = (uVar11 >> (uVar5 & 0xff) | uVar15) & 1;
                      if (0 < (int)uVar9) {
                        if (uVar6 == 0x20) {
                          uVar6 = 0;
                        }
                        else {
                          uVar6 = uVar11 << (uVar6 & 0xff);
                        }
                        uVar11 = FUN_00099df8(puVar13);
                        uVar5 = param_1[1] + 0x20;
                        *param_1 = uVar11;
                      }
                      uVar5 = uVar5 - 1;
                      param_1[1] = uVar5;
                      if (((uVar6 | uVar11 >> (uVar5 & 0xff)) & 1) == 0) {
                        uVar16 = (uint)(uVar16 == 1 && uVar17 == 1);
                        uVar15 = 0;
                        goto LAB_0004e2ec;
                      }
                      uVar15 = 7 - uVar5;
                      if ((int)uVar15 < 1) {
                        uVar15 = 0;
                      }
                      else {
                        if (uVar15 == 0x20) {
                          uVar15 = 0;
                        }
                        else {
                          uVar15 = uVar11 << (uVar15 & 0xff);
                        }
                        uVar11 = FUN_00099df8(puVar13);
                        uVar5 = param_1[1] + 0x20;
                        *param_1 = uVar11;
                      }
                      uVar5 = uVar5 - 7;
                      param_1[1] = uVar5;
                      uVar15 = (uVar15 | uVar11 >> (uVar5 & 0xff)) & 0x7f;
                      if (uVar5 <= uVar15 * 7) {
                        uVar6 = param_1[9];
                        if (uVar6 == 0) {
                          FUN_0009a184(puVar13);
                          uVar6 = param_1[9];
                        }
                        else if (uVar5 != 0) goto LAB_0004f45e;
LAB_0004f46c:
                        bVar18 = uVar16 == 1;
                        param_1[1] = 0;
                        if (bVar18 && uVar17 == 1) {
                          uVar16 = 1;
                        }
                        *param_1 = 0;
                        if (!bVar18 || uVar17 != 1) {
                          uVar16 = 0;
                        }
                        FUN_0009a1a4(puVar13,uVar15 * 7,uVar6 & 0xff);
                        uVar5 = param_1[1];
                        goto LAB_0004e2ec;
                      }
                      if (param_1[9] != 0) {
LAB_0004f45e:
                        FUN_00099f5c(puVar13,uVar11,uVar5);
                        uVar6 = param_1[9];
                        goto LAB_0004f46c;
                      }
                      uVar5 = uVar5 + uVar15 * -7;
                      param_1[1] = uVar5;
                      uVar16 = (uint)(uVar16 == 1 && uVar17 == 1);
                      if (uVar5 < 7) goto LAB_0004e884;
LAB_0004e846:
                      uVar5 = uVar5 - 6;
                      param_1[1] = uVar5;
                    }
                    uVar11 = 1 - uVar5;
                    if ((int)uVar11 < 1) {
                      uVar11 = *param_1;
                      uVar17 = 0;
                    }
                    else {
                      if (uVar11 == 0x20) {
                        uVar17 = 0;
                      }
                      else {
                        uVar17 = *param_1 << (uVar11 & 0xff);
                      }
                      uVar11 = FUN_00099df8(puVar13);
                      uVar5 = param_1[1] + 0x20;
                      *param_1 = uVar11;
                    }
                    uVar5 = uVar5 - 1;
                    param_1[1] = uVar5;
                    if (((uVar11 >> (uVar5 & 0xff) | uVar17) & 1) == 0) {
                      uVar17 = param_1[9];
                    }
                    else {
                      uVar17 = 6 - uVar5;
                      if ((int)uVar17 < 1) {
                        uVar6 = 0;
                      }
                      else {
                        if (uVar17 == 0x20) {
                          uVar6 = 0;
                        }
                        else {
                          uVar6 = uVar11 << (uVar17 & 0xff);
                        }
                        uVar11 = FUN_00099df8(puVar13);
                        uVar5 = param_1[1] + 0x20;
                        *param_1 = uVar11;
                      }
                      uVar5 = uVar5 - 6;
                      param_1[1] = uVar5;
                      uVar17 = param_1[9];
                      uVar11 = (uVar6 | uVar11 >> (uVar5 & 0xff)) & 0x3f;
                      if (uVar11 != 0) {
                        uVar6 = 0;
                        do {
                          if (uVar5 < 7) {
                            if (uVar17 == 0) {
                              FUN_0009a184(puVar13);
                              uVar17 = param_1[9];
                            }
                            else if (uVar5 != 0) goto LAB_0004e7c6;
LAB_0004e7d6:
                            param_1[1] = 0;
                            *param_1 = 0;
                            FUN_0009a1a4(puVar13,6,uVar17 & 0xff);
                            uVar5 = param_1[1];
                            uVar17 = param_1[9];
                          }
                          else {
                            if (uVar17 != 0) {
LAB_0004e7c6:
                              FUN_00099f5c(puVar13,*param_1,uVar5);
                              uVar17 = param_1[9];
                              goto LAB_0004e7d6;
                            }
                            uVar5 = uVar5 - 6;
                            param_1[1] = uVar5;
                          }
                          uVar6 = uVar6 + 1;
                        } while (uVar11 != uVar6);
                      }
                    }
                    if (uVar5 < 0x11) {
                      if (uVar17 == 0) {
                        FUN_0009a184(puVar13);
                        uVar17 = param_1[9];
                      }
                      else if (uVar5 != 0) goto LAB_0004e378;
LAB_0004e388:
                      param_1[1] = 0;
                      *param_1 = 0;
                      FUN_0009a1a4(puVar13,0x10,uVar17 & 0xff);
                      uVar5 = param_1[1];
                    }
                    else {
                      if (uVar17 != 0) {
LAB_0004e378:
                        FUN_00099f5c(puVar13,*param_1,uVar5);
                        uVar17 = param_1[9];
                        goto LAB_0004e388;
                      }
                      uVar5 = uVar5 - 0x10;
                      param_1[1] = uVar5;
                    }
                    uVar11 = 1 - uVar5;
                    if ((int)uVar11 < 1) {
                      uVar11 = *param_1;
                      uVar17 = 0;
                    }
                    else {
                      if (uVar11 == 0x20) {
                        uVar17 = 0;
                      }
                      else {
                        uVar17 = *param_1 << (uVar11 & 0xff);
                      }
                      uVar11 = FUN_00099df8(puVar13);
                      *param_1 = uVar11;
                      uVar5 = param_1[1] + 0x20;
                    }
                    uVar9 = uVar5 - 1;
                    param_1[1] = uVar9;
                    uVar6 = param_1[9];
                    if (((uVar17 | uVar11 >> (uVar9 & 0xff)) & 1) == 0) {
                      if (uVar9 < 2) {
                        if (uVar6 == 0) {
                          FUN_0009a184(puVar13,uVar9);
                          uVar6 = param_1[9];
                        }
                        else if (uVar9 != 0) goto LAB_0004e654;
                      }
                      else {
                        if (uVar6 == 0) {
                          param_1[1] = uVar5 - 2;
                          goto LAB_0004e40a;
                        }
LAB_0004e654:
                        FUN_00099f5c(puVar13,uVar11,uVar9);
                        uVar6 = param_1[9];
                      }
                      param_1[1] = 0;
                      *param_1 = 0;
                      FUN_0009a1a4(puVar13,1,uVar6 & 0xff);
                    }
                    else {
                      if (uVar9 < 7) {
                        if (uVar6 == 0) {
                          FUN_0009a184(puVar13,uVar9);
                          uVar6 = param_1[9];
                        }
                        else if (uVar9 != 0) goto LAB_0004e3ec;
                      }
                      else {
                        if (uVar6 == 0) {
                          param_1[1] = uVar5 - 7;
                          goto LAB_0004e40a;
                        }
LAB_0004e3ec:
                        FUN_00099f5c(puVar13,uVar11,uVar9);
                        uVar6 = param_1[9];
                      }
                      param_1[1] = 0;
                      *param_1 = 0;
                      FUN_0009a1a4(puVar13,6,uVar6 & 0xff);
                    }
LAB_0004e40a:
                    if ((uVar16 == 0) || (uVar15 != 0 || (uVar8 == 0 || uVar8 == 0x7f))) {
                      if (uVar8 == 0x7f || 1 < uVar15) {
                        uVar5 = 1;
                        goto LAB_0004e44e;
                      }
                      bVar4 = param_2[0x11];
LAB_0004e448:
                      uVar5 = (uint)bVar4;
                      if (uVar5 != 0) {
LAB_0004e44e:
                        local_3b4 = 0;
                        iVar2 = 0;
                        uVar11 = param_1[1];
                        pbVar14 = &bStack_379;
                        do {
                          uVar17 = 7 - uVar11;
                          if ((int)uVar17 < 1) {
                            uVar17 = *param_1;
                            uVar8 = 0;
                          }
                          else {
                            if (uVar17 == 0x20) {
                              uVar8 = 0;
                            }
                            else {
                              uVar8 = *param_1 << (uVar17 & 0xff);
                            }
                            uVar17 = FUN_00099df8(puVar13);
                            uVar11 = param_1[1] + 0x20;
                            *param_1 = uVar17;
                          }
                          uVar11 = uVar11 - 7;
                          param_1[1] = uVar11;
                          uVar17 = (uVar17 >> (uVar11 & 0xff) | uVar8) & 0x7f;
                          pbVar14[1] = (byte)uVar17;
                          if (iVar2 == 0) {
LAB_0004e4d6:
                            local_3b4 = local_3b4 + 1;
                          }
                          else {
                            pbVar10 = local_378;
                            bVar18 = true;
                            do {
                              if (uVar17 == *pbVar10) {
                                bVar18 = false;
                              }
                              bVar20 = pbVar10 != pbVar14;
                              pbVar10 = pbVar10 + 1;
                            } while (bVar20);
                            if (bVar18) goto LAB_0004e4d6;
                          }
                          iVar2 = iVar2 + 1;
                          if ((int)uVar5 <= iVar2) goto LAB_0004e4e6;
                          if (iVar2 == 8) goto LAB_0004e606;
                          pbVar14 = pbVar14 + 1;
                        } while( true );
                      }
                      uVar11 = param_1[1];
                      local_3b4 = 0;
LAB_0004e4e6:
                      uVar5 = 1 - uVar11;
                      if ((int)uVar5 < 1) {
                        uVar5 = *param_1;
                        uVar17 = 0;
                      }
                      else {
                        if (uVar5 == 0x20) {
                          uVar17 = 0;
                        }
                        else {
                          uVar17 = *param_1 << (uVar5 & 0xff);
                        }
                        uVar5 = FUN_00099df8(puVar13);
                        uVar11 = param_1[1] + 0x20;
                        *param_1 = uVar5;
                      }
                      uVar11 = uVar11 - 1;
                      param_1[1] = uVar11;
                      if (((uVar17 | uVar5 >> (uVar11 & 0xff)) & 1) != 0) {
                        if (local_3b4 != 0) {
                          uVar5 = 0;
                          do {
                            uVar17 = 1 - uVar11;
                            if ((int)uVar17 < 1) {
                              uVar8 = *param_1;
                              uVar17 = 0;
                            }
                            else {
                              if (uVar17 == 0x20) {
                                uVar17 = 0;
                              }
                              else {
                                uVar17 = *param_1 << (uVar17 & 0xff);
                              }
                              uVar8 = FUN_00099df8(puVar13);
                              uVar11 = param_1[1] + 0x20;
                              *param_1 = uVar8;
                            }
                            uVar15 = uVar11 - 1;
                            param_1[1] = uVar15;
                            if (((uVar8 >> (uVar15 & 0xff) | uVar17) & 1) != 0) {
                              uVar17 = param_1[9];
                              if (uVar15 < 0xb) {
                                if (uVar17 == 0) {
                                  FUN_0009a184(puVar13,uVar15);
                                  uVar17 = param_1[9];
                                }
                                else if (uVar15 != 0) goto LAB_0004e924;
                              }
                              else {
                                if (uVar17 == 0) {
                                  uVar15 = uVar11 - 0xb;
                                  param_1[1] = uVar15;
                                  goto LAB_0004e946;
                                }
LAB_0004e924:
                                FUN_00099f5c(puVar13,uVar8,uVar15);
                                uVar17 = param_1[9];
                              }
                              param_1[1] = 0;
                              *param_1 = 0;
                              FUN_0009a1a4(puVar13,10,uVar17 & 0xff);
                              uVar15 = param_1[1];
                            }
LAB_0004e946:
                            uVar11 = 4 - uVar15;
                            if ((int)uVar11 < 1) {
                              uVar11 = *param_1;
                              uVar17 = 0;
                            }
                            else {
                              if (uVar11 == 0x20) {
                                uVar17 = 0;
                              }
                              else {
                                uVar17 = *param_1 << (uVar11 & 0xff);
                              }
                              uVar11 = FUN_00099df8(puVar13);
                              uVar15 = param_1[1] + 0x20;
                              *param_1 = uVar11;
                            }
                            uVar15 = uVar15 - 4;
                            uVar8 = param_1[9];
                            param_1[1] = uVar15;
                            uVar16 = (uVar11 >> (uVar15 & 0xff) | uVar17) & 0xf;
                            uVar17 = uVar16 * 7;
                            if (uVar17 < uVar15) {
                              if (uVar8 != 0) {
LAB_0004e98e:
                                FUN_00099f5c(puVar13,uVar11,uVar15);
                                uVar8 = param_1[9];
                                goto LAB_0004e99a;
                              }
                              uVar11 = uVar15 + uVar16 * -7;
                              param_1[1] = uVar11;
                            }
                            else {
                              if (uVar8 == 0) {
                                FUN_0009a184(puVar13,uVar15);
                                uVar8 = param_1[9];
                              }
                              else if (uVar15 != 0) goto LAB_0004e98e;
LAB_0004e99a:
                              param_1[1] = 0;
                              *param_1 = 0;
                              FUN_0009a1a4(puVar13,uVar17,uVar8 & 0xff);
                              uVar11 = param_1[1];
                            }
                            uVar5 = uVar5 + 1;
                          } while (local_3b4 != uVar5);
                        }
                        uVar5 = 1 - uVar11;
                        if ((int)uVar5 < 1) {
                          uVar5 = *param_1;
                          uVar17 = 0;
                        }
                        else {
                          if (uVar5 == 0x20) {
                            uVar17 = 0;
                          }
                          else {
                            uVar17 = *param_1 << (uVar5 & 0xff);
                          }
                          uVar5 = FUN_00099df8(puVar13);
                          uVar11 = param_1[1] + 0x20;
                          *param_1 = uVar5;
                        }
                        uVar11 = uVar11 - 1;
                        param_1[1] = uVar11;
                        if ((((uVar17 | uVar5 >> (uVar11 & 0xff)) & 1) != 0) && (local_3b4 != 0)) {
                          uVar5 = local_3b4;
                          do {
                            uVar5 = uVar5 - 1;
                            uVar17 = param_1[9];
                            if (uVar5 < uVar11) {
                              if (uVar17 != 0) goto LAB_0004f38a;
                              uVar11 = uVar11 - uVar5;
                              param_1[1] = uVar11;
                            }
                            else {
                              if (uVar17 == 0) {
                                FUN_0009a184(puVar13);
                                uVar17 = param_1[9];
                              }
                              else {
LAB_0004f38a:
                                if (uVar11 != 0) {
                                  FUN_00099f5c(puVar13,*param_1,uVar11);
                                  uVar17 = param_1[9];
                                }
                              }
                              param_1[1] = 0;
                              *param_1 = 0;
                              FUN_0009a1a4(puVar13,uVar5,uVar17 & 0xff);
                              uVar11 = param_1[1];
                            }
                          } while (uVar5 != 0);
                        }
                      }
                      uVar5 = 1 - uVar11;
                      if ((int)uVar5 < 1) {
                        uVar5 = *param_1;
                        uVar17 = 0;
                      }
                      else {
                        if (uVar5 == 0x20) {
                          uVar17 = 0;
                        }
                        else {
                          uVar17 = *param_1 << (uVar5 & 0xff);
                        }
                        uVar5 = FUN_00099df8(puVar13);
                        uVar11 = param_1[1] + 0x20;
                        *param_1 = uVar5;
                      }
                      uVar11 = uVar11 - 1;
                      param_1[1] = uVar11;
                      if (((uVar17 | uVar5 >> (uVar11 & 0xff)) & 1) != 0) {
                        uVar17 = param_1[9];
                        if (local_3b4 * 6 < uVar11) {
                          if (uVar17 == 0) {
                            uVar11 = uVar11 + local_3b4 * -6;
                            param_1[1] = uVar11;
                            goto LAB_0004e59e;
                          }
LAB_0004e57c:
                          FUN_00099f5c(puVar13,uVar5,uVar11);
                          uVar17 = param_1[9];
                        }
                        else if (uVar17 == 0) {
                          FUN_0009a184(puVar13,uVar11);
                          uVar17 = param_1[9];
                        }
                        else if (uVar11 != 0) goto LAB_0004e57c;
                        param_1[1] = 0;
                        *param_1 = 0;
                        FUN_0009a1a4(puVar13,local_3b4 * 6,uVar17 & 0xff);
                        uVar11 = param_1[1];
                      }
LAB_0004e59e:
                      uVar5 = 1 - uVar11;
                      if ((int)uVar5 < 1) {
                        uVar5 = *param_1;
                        uVar17 = 0;
                      }
                      else {
                        if (uVar5 == 0x20) {
                          uVar17 = 0;
                        }
                        else {
                          uVar17 = *param_1 << (uVar5 & 0xff);
                        }
                        uVar5 = FUN_00099df8(puVar13);
                        uVar11 = param_1[1] + 0x20;
                        *param_1 = uVar5;
                      }
                      uVar8 = uVar11 - 1;
                      param_1[1] = uVar8;
                      if (((uVar17 | uVar5 >> (uVar8 & 0xff)) & 1) != 0) {
                        uVar17 = param_1[9];
                        if (uVar8 < 6) {
                          if (uVar17 == 0) {
                            FUN_0009a184(puVar13,uVar8);
                            uVar17 = param_1[9];
                          }
                          else if (uVar8 != 0) goto LAB_0004e5e8;
                        }
                        else {
                          if (uVar17 == 0) {
                            param_1[1] = uVar11 - 6;
                            goto LAB_0004e606;
                          }
LAB_0004e5e8:
                          FUN_00099f5c(puVar13,uVar5,uVar8);
                          uVar17 = param_1[9];
                        }
                        param_1[1] = 0;
                        *param_1 = 0;
                        FUN_0009a1a4(puVar13,5,uVar17 & 0xff);
                      }
                    }
                    else {
                      iVar2 = FUN_00052090(param_2,uVar8);
                      if (iVar2 != 0) {
                        bVar4 = *(byte *)(iVar2 + 1);
                        goto LAB_0004e448;
                      }
                    }
LAB_0004e606:
                    local_398 = local_398 + 1;
                    if (uVar7 == local_398) break;
                    uVar5 = param_1[1];
                  } while( true );
                }
              }
              param_2[0x3195] = bVar19;
              uVar5 = *local_3c8;
              if (param_1[9] == 0) {
                FUN_0009a184(puVar13,param_1[1]);
              }
              else if (param_1[1] != 0) {
                FUN_00099f5c(puVar13,*param_1);
              }
              param_1[1] = 0;
              *param_1 = 0;
              iVar2 = FUN_0009a1c8(puVar13);
              if (iVar12 != uVar5 + iVar2) {
                return -100;
              }
LAB_0004dfc4:
              uVar5 = param_1[1];
            }
            else {
              uVar5 = param_1[1];
              uVar7 = param_1[9];
              uVar11 = *local_3c8;
              if (uVar5 <= uVar11) {
                if (uVar7 != 0) goto LAB_0004dfb0;
                FUN_0009a184(puVar13);
                uVar7 = param_1[9];
LAB_0004dfb2:
                param_1[1] = 0;
                *param_1 = 0;
                FUN_0009a1a4(puVar13,uVar11,uVar7 & 0xff);
                goto LAB_0004dfc4;
              }
              if (uVar7 != 0) {
LAB_0004dfb0:
                if (uVar5 != 0) {
                  FUN_00099f5c(puVar13,*param_1,uVar5);
                  uVar7 = param_1[9];
                }
                goto LAB_0004dfb2;
              }
              uVar5 = uVar5 - uVar11;
              param_1[1] = uVar5;
            }
            uVar7 = 4 - uVar5;
            if ((int)uVar7 < 1) {
              uVar7 = *param_1;
              uVar11 = 0;
            }
            else {
              if (uVar7 == 0x20) {
                uVar11 = 0;
              }
              else {
                uVar11 = *param_1 << (uVar7 & 0xff);
              }
              uVar7 = FUN_00099df8(puVar13);
              uVar5 = param_1[1] + 0x20;
              *param_1 = uVar7;
            }
            param_1[1] = uVar5 - 4;
            uVar5 = (uVar7 >> (uVar5 - 4 & 0xff) | uVar11) & 0xf;
            local_3bc[1] = (byte)uVar5;
            if (uVar5 == 0) {
              return 0;
            }
            local_3c8 = local_3c8 + 1;
            local_3bc = local_3bc + 1;
            if ((uint *)(param_2 + 0x3194) == local_3c8) {
              return -0x61;
            }
          } while( true );
        }
      }
      return 0;
    }
  }
  return -100;
}
