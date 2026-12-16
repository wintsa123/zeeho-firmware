// 功能：实现 MPEG2_Decode_Picture：解析输入并执行相应处理流程；调用 puts、MPEG2_next_start_code、MPEG2_Show_Bits、MPEG2_Flush_Buffer32、MPEG2_slice_header，使用字符串 "odd number of field pictures"，并访问全局量 LAB_000130e0，根据条件分支处理。
// 名称：MPEG2_Decode_Picture
// 地址：0x13074
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

void MPEG2_Decode_Picture(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int *piVar20;
  uint uVar21;
  uint uVar22;
  undefined8 uVar23;
  uint local_a0;
  uint local_9c;
  int local_98;
  uint local_94;
  uint local_8c;
  int local_84;
  undefined1 auStack_6c [8];
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  uint local_58;
  uint uStack_54;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar12 = param_1[0x17c];
  if ((iVar12 == 3) && (param_1[0x153] != 0)) {
    puts("odd number of field pictures");
    iVar12 = param_1[0x17c];
    param_1[0x153] = 0;
  }
  iVar16 = param_1[0x171];
  piVar9 = param_1 + 0x142;
  iVar4 = 0;
  do {
    if (iVar16 == 3) {
      piVar9[9] = piVar9[6];
    }
    else {
      if (param_1[0x153] == 0) {
        iVar5 = piVar9[3];
        iVar6 = *piVar9;
        *piVar9 = iVar5;
        piVar9[3] = iVar6;
      }
      else {
        iVar5 = *piVar9;
      }
      piVar9[9] = iVar5;
    }
    if (iVar12 == 2) {
      if (iVar4 == 0) {
        iVar6 = param_1[0x14e];
      }
      else {
        iVar6 = param_1[0x150];
      }
      piVar9[9] = piVar9[9] + iVar6;
    }
    iVar4 = iVar4 + 1;
    piVar9 = piVar9 + 1;
  } while (iVar4 != 3);
  local_84 = param_1[0x159] * param_1[0x158];
  if (iVar12 != 3) {
    local_84 = local_84 >> 1;
  }
  piVar9 = param_1 + 0x4ae;
LAB_000130e0:
  *param_1 = 0;
  MPEG2_next_start_code(param_1);
  uVar1 = MPEG2_Show_Bits(param_1,0x20);
  if (uVar1 - 0x101 < 0xaf) {
    MPEG2_Flush_Buffer32(param_1);
    iVar12 = MPEG2_slice_header(param_1);
    iVar4 = MPEG2_Get_macroblock_address_increment(param_1);
    if (*param_1 == 0) {
      local_98 = param_1[0x158] * (((uVar1 & 0xff) - 1) + iVar12 * 0x80) + iVar4 + -1;
      local_a0 = 1;
      uVar1 = 0;
      local_9c = 0;
      local_64 = 0;
      local_60 = 0;
      uStack_5c = 0;
      local_48 = 0;
      uStack_44 = 0;
      local_40 = 0;
      uStack_3c = 0;
      local_38 = 0;
      uStack_34 = 0;
      local_30 = 0;
      uStack_2c = 0;
      do {
        if (local_84 <= local_98) goto LAB_00013110;
        if ((local_a0 == 0) &&
           (((iVar12 = MPEG2_Show_Bits(param_1,0x17), iVar12 == 0 || (*param_1 != 0)) ||
            (local_a0 = MPEG2_Get_macroblock_address_increment(param_1), *param_1 != 0))))
        goto LAB_000130e0;
        if (local_a0 == 1) {
          uVar1 = MPEG2_Get_macroblock_type(param_1);
          if (*param_1 != 0) goto LAB_000130e0;
          if ((uVar1 & 0x20) == 0) {
            uVar22 = (int)uVar1 >> 3 & 8;
            local_8c = (uint)(byte)(&DAT_00016568)[uVar22];
          }
          else {
            uVar22 = 4;
            local_8c = local_a0;
          }
          local_9c = 0;
          if ((uVar1 & 0xc) == 0) {
            uVar13 = uVar1 & 1;
            if (uVar13 == 0) {
              if (param_1[0x17c] == 3) {
                uVar21 = 1;
                uVar14 = uVar13;
LAB_0001389c:
                bVar15 = false;
                iVar12 = param_1[0x17e];
                uVar18 = 0;
                uVar17 = 1;
                goto LAB_00013834;
              }
            }
            else if (param_1[0x17f] == 0) {
              if (param_1[0x17c] == 3) {
                uVar14 = 0;
                uVar21 = uVar13;
                goto LAB_0001389c;
              }
              uVar13 = 0;
            }
            else if (param_1[0x17c] == 3) {
              iVar12 = param_1[0x17e];
              bVar15 = false;
LAB_0001382a:
              uVar21 = 1;
              uVar17 = 0;
              uVar18 = 1;
              uVar14 = 2;
              goto LAB_00013834;
            }
            uVar17 = 0;
            uVar21 = 1;
            bVar15 = false;
            local_9c = 0;
            uVar18 = 0;
            uVar19 = 0;
            if ((uVar1 & 0x10) != 0) goto LAB_0001377e;
LAB_00013454:
            uVar18 = uVar19;
            if ((uVar1 & 8) == 0) {
LAB_000137b6:
              if (((uVar1 & 1) != 0) && (param_1[0x17f] != 0)) goto LAB_0001345c;
            }
            else {
LAB_0001345c:
              if (*piVar9 != 0) goto LAB_00013466;
LAB_00013660:
              MPEG2_motion_vector(param_1,&local_48,auStack_6c,param_1[0x174] + -1,
                                  param_1[0x174] + -1,0,0,param_1[0x173]);
            }
          }
          else {
            if ((param_1[0x17c] == 3) && (param_1[0x17e] != 0)) {
              uVar18 = 1;
              uVar17 = 0;
              uVar21 = 1;
              bVar15 = false;
              uVar14 = 2;
              iVar12 = 0;
            }
            else {
              uVar14 = MPEG2_Get_Bits(param_1,2);
              if (param_1[0x17c] == 3) {
                uVar13 = local_8c;
                if ((int)local_8c < 2) {
                  uVar13 = uVar14;
                }
                if (uVar13 == 1) {
                  uVar14 = 1;
                  uVar21 = 2;
                  goto LAB_0001389c;
                }
                uVar18 = 0;
                iVar12 = param_1[0x17e];
                bVar15 = uVar14 == 3;
                if (uVar14 == 2) goto LAB_0001382a;
                uVar21 = 1;
                uVar17 = 1;
LAB_00013834:
                if ((iVar12 == 0) && (local_9c = uVar1 & 3, local_9c != 0)) {
                  local_9c = MPEG2_Get_Bits(param_1,1);
                  iVar12 = *param_1;
                }
                else {
                  iVar12 = *param_1;
                }
              }
              else {
                uVar17 = 0;
                if (uVar14 == 2) {
                  iVar12 = *param_1;
                  bVar15 = false;
                  uVar18 = 0;
                  uVar21 = 2;
                }
                else {
                  iVar12 = *param_1;
                  uVar18 = 0;
                  uVar21 = 1;
                  bVar15 = uVar14 == 3;
                }
              }
            }
            if (iVar12 != 0) goto LAB_000130e0;
            uVar13 = uVar14;
            uVar19 = uVar18;
            if ((uVar1 & 0x10) == 0) goto LAB_00013454;
LAB_0001377e:
            iVar12 = MPEG2_Get_Bits(param_1,5);
            if (*piVar9 == 0) {
              param_1[0x4b2] = iVar12;
              if ((uVar1 & 8) == 0) goto LAB_000137b6;
              goto LAB_00013660;
            }
            if (param_1[0x4af] == 0) {
              uVar14 = iVar12 << 1;
            }
            else {
              uVar14 = (uint)(byte)MPEG2_Non_Linear_quantizer_scale[iVar12];
            }
            param_1[0x4b2] = uVar14;
            if ((uVar1 & 8) == 0) goto LAB_000137b6;
LAB_00013466:
            MPEG2_motion_vectors
                      (param_1,&local_48,auStack_6c,&local_58,0,uVar21,uVar18,param_1[0x177] + -1,
                       param_1[0x178] + -1,bVar15,uVar17);
          }
          if (*param_1 != 0) goto LAB_000130e0;
          if ((uVar1 & 4) != 0) {
            if (*piVar9 == 0) {
              MPEG2_motion_vector(param_1,&local_40,auStack_6c,param_1[0x176] + -1,
                                  param_1[0x176] + -1,0,0,param_1[0x175]);
            }
            else {
              MPEG2_motion_vectors
                        (param_1,&local_48,auStack_6c,&local_58,1,uVar21,uVar18,param_1[0x179] + -1,
                         param_1[0x17a] + -1,0,uVar17);
            }
            if (*param_1 != 0) goto LAB_000130e0;
          }
          local_94 = uVar1 & 1;
          if (local_94 == 0) {
            uVar21 = 0;
            if ((uVar1 & 2) != 0) goto LAB_0001362a;
          }
          else {
            if (param_1[0x17f] != 0) {
              MPEG2_Flush_Buffer(param_1,1);
            }
            if ((uVar1 & 2) == 0) {
              uVar21 = (1 << (param_1[0x152] & 0xffU)) - 1;
            }
            else {
LAB_0001362a:
              uVar21 = MPEG2_Get_coded_block_pattern(param_1);
              if (param_1[0x165] == 2) {
                uVar14 = MPEG2_Get_Bits(param_1);
                uVar21 = uVar14 | uVar21 << 2;
              }
              else if (param_1[0x165] == 3) {
                uVar14 = MPEG2_Get_Bits(param_1,6);
                uVar21 = uVar14 | uVar21 << 6;
              }
            }
            if (*param_1 != 0) goto LAB_000130e0;
          }
          iVar12 = param_1[0x152];
          if (0 < iVar12) {
            iVar4 = 0;
            piVar20 = param_1 + 0x4b4;
            do {
              piVar10 = piVar20;
              do {
                piVar11 = (int *)((int)piVar10 + 2);
                *(undefined2 *)piVar10 = 0;
                piVar10 = piVar11;
              } while (piVar11 != piVar20 + 0x20);
              if (((int)uVar21 >> ((iVar12 + -1) - iVar4 & 0xffU)) << 0x1f < 0) {
                if (local_94 == 0) {
                  if (*piVar9 == 0) {
                    MPEG2_Decode_MPEG1_Non_Intra_Block(param_1,iVar4);
                  }
                  else {
                    MPEG2_Decode_MPEG2_Non_Intra_Block();
                  }
                }
                else if (*piVar9 == 0) {
                  MPEG2_Decode_MPEG1_Intra_Block(param_1,iVar4,&local_64);
                }
                else {
                  MPEG2_Decode_MPEG2_Intra_Block();
                }
                if (*param_1 != 0) goto LAB_000130e0;
                iVar12 = param_1[0x152];
              }
              iVar4 = iVar4 + 1;
              piVar20 = piVar20 + 0x20;
            } while (iVar4 < iVar12);
          }
          iVar12 = param_1[0x171];
          if (iVar12 == 4) {
            MPEG2_marker_bit(param_1,"D picture end_of_macroblock bit");
            iVar12 = param_1[0x171];
          }
          if (local_94 == 0) {
            local_64 = 0;
            local_60 = 0;
            uStack_5c = 0;
          }
          else if (param_1[0x17f] == 0) {
            local_48 = 0;
            uStack_44 = 0;
            local_40 = 0;
            uStack_3c = 0;
            local_38 = 0;
            uStack_34 = 0;
            local_30 = 0;
            uStack_2c = 0;
          }
          if ((iVar12 == 2) && ((uVar1 & 9) == 0)) {
            if (param_1[0x17c] == 3) {
              uVar13 = 2;
            }
            else {
              uVar13 = 1;
              local_58 = (uint)(param_1[0x17c] == 2);
            }
            local_48 = 0;
            uStack_44 = 0;
            local_38 = 0;
            uStack_34 = 0;
          }
          if (local_8c == 4) {
            local_38 = 0;
            uStack_34 = 0;
            local_48 = 0;
            uStack_44 = 0;
            local_30 = 0;
            uStack_2c = 0;
            local_40 = 0;
            uStack_3c = 0;
          }
          uVar23 = FUN_00015f74(local_98,param_1[0x158]);
          iVar12 = (int)uVar23 << 4;
          iVar4 = (int)((ulonglong)uVar23 >> 0x20) << 4;
          if (local_94 == 0) goto LAB_00013288;
        }
        else {
          if (0 < param_1[0x152]) {
            piVar10 = param_1 + 0x4b4;
            piVar20 = piVar10 + param_1[0x152] * 0x20;
            do {
              piVar2 = piVar10 + 0x20;
              piVar11 = piVar10;
              do {
                piVar10 = (int *)((int)piVar11 + 2);
                *(undefined2 *)piVar11 = 0;
                piVar11 = piVar10;
              } while (piVar10 != piVar2);
            } while (piVar10 != piVar20);
          }
          local_60 = 0;
          uStack_5c = 0;
          local_64 = 0;
          if (param_1[0x171] == 2) {
            iVar12 = param_1[0x17c];
            local_38 = 0;
            uStack_34 = 0;
            local_48 = 0;
            uStack_44 = 0;
            if (iVar12 != 3) goto LAB_0001325a;
            uVar22 = 0;
            uVar13 = 2;
          }
          else {
            iVar12 = param_1[0x17c];
            if (iVar12 == 3) {
              uVar13 = 2;
            }
            else {
LAB_0001325a:
              uVar13 = 1;
              local_58 = (uint)(iVar12 == 2);
              uStack_54 = local_58;
            }
            if (param_1[0x171] == 1) {
              uVar22 = 8;
            }
            else {
              uVar22 = 0;
            }
          }
          uVar1 = uVar1 & 0xfffffffe;
          uVar23 = FUN_00015f74(local_98,param_1[0x158]);
          iVar12 = (int)uVar23 << 4;
          iVar4 = (int)((ulonglong)uVar23 >> 0x20) << 4;
LAB_00013288:
          MPEG2_form_predictions
                    (param_1,iVar4,iVar12,uVar1,uVar13,&local_48,&local_58,auStack_6c,uVar22);
          local_94 = 0;
        }
        if (0 < param_1[0x152]) {
          iVar16 = iVar4 >> 1;
          piVar20 = param_1 + 0x4d4;
          uVar13 = 0;
          do {
            piVar10 = piVar20 + -0x20;
            if (MPEG2_Reference_IDCT_Flag == 0) {
              MPEG2_Fast_IDCT(param_1,piVar10);
            }
            else {
              MPEG2_Reference_IDCT();
            }
            if ((int)uVar13 < 4) {
              if (param_1[0x17c] == 3) {
                if (local_9c == 0) {
                  iVar6 = param_1[0x14e] + -8;
                  pbVar8 = (byte *)(param_1[0x14b] +
                                   param_1[0x14e] * ((uVar13 & 2) * 4 + iVar12) +
                                   (uVar13 & 1) * 8 + iVar4);
                }
                else {
                  iVar6 = param_1[0x14e] * 2 + -8;
                  pbVar8 = (byte *)(param_1[0x14b] +
                                   param_1[0x14e] * (iVar12 + ((int)uVar13 >> 1)) + (uVar13 & 1) * 8
                                   + iVar4);
                }
              }
              else {
                iVar6 = param_1[0x14e] * 2 + -8;
                pbVar8 = (byte *)(param_1[0x14b] +
                                 param_1[0x14e] * 2 * ((uVar13 & 2) * 4 + iVar12) +
                                 (uVar13 & 1) * 8 + iVar4);
              }
            }
            else {
              iVar6 = param_1[0x165];
              uVar22 = uVar13 & 1;
              if (iVar6 == 3) {
                iVar5 = iVar4;
LAB_000136ae:
                if (param_1[0x17c] == 3) {
                  if (local_9c == 0 || iVar6 == 1) {
                    iVar7 = iVar12;
                    goto LAB_000133ca;
                  }
                  iVar6 = param_1[0x150] * 2 + -8;
                  pbVar8 = (byte *)(param_1[uVar22 + 0x14c] +
                                   param_1[0x150] * (iVar12 - ((int)(uVar13 << 0x1e) >> 0x1f)) +
                                   (uVar13 & 8) + iVar5);
                }
                else {
                  iVar7 = iVar12;
LAB_00013310:
                  iVar6 = param_1[0x150] * 2 + -8;
                  pbVar8 = (byte *)(param_1[uVar22 + 0x14c] +
                                   param_1[0x150] * 2 * ((uVar13 & 2) * 4 + iVar7) +
                                   iVar5 + (uVar13 & 8));
                }
              }
              else {
                iVar5 = iVar16;
                if (iVar6 != 1) goto LAB_000136ae;
                if (param_1[0x17c] != 3) {
                  iVar7 = iVar12 >> 1;
                  goto LAB_00013310;
                }
                iVar7 = iVar12 >> 1;
LAB_000133ca:
                iVar6 = param_1[0x150] + -8;
                pbVar8 = (byte *)(param_1[uVar22 + 0x14c] +
                                 param_1[0x150] * (iVar7 + (uVar13 & 2) * 4) + iVar5 + (uVar13 & 8))
                ;
              }
            }
            if (local_94 == 0) {
              do {
                piVar2 = piVar10 + 4;
                pbVar3 = pbVar8;
                piVar11 = piVar10;
                do {
                  piVar10 = (int *)((int)piVar11 + 2);
                  *pbVar3 = *(byte *)(param_1[0x141] + (int)(short)*piVar11 + (uint)*pbVar3);
                  pbVar3 = pbVar3 + 1;
                  piVar11 = piVar10;
                } while (piVar10 != piVar2);
                pbVar8 = pbVar8 + iVar6 + 8;
              } while (piVar10 != piVar20);
            }
            else {
              do {
                piVar2 = piVar10 + 4;
                pbVar3 = pbVar8;
                piVar11 = piVar10;
                do {
                  piVar10 = (int *)((int)piVar11 + 2);
                  *pbVar3 = *(byte *)(param_1[0x141] + (int)(short)*piVar11 + 0x80);
                  pbVar3 = pbVar3 + 1;
                  piVar11 = piVar10;
                } while (piVar10 != piVar2);
                pbVar8 = pbVar8 + iVar6 + 8;
              } while (piVar10 != piVar20);
            }
            uVar13 = uVar13 + 1;
            piVar20 = piVar20 + 0x20;
          } while ((int)uVar13 < param_1[0x152]);
        }
        local_a0 = local_a0 - 1;
        local_98 = local_98 + 1;
        if (local_84 <= local_98) goto LAB_00013110;
      } while( true );
    }
    puts("start_of_slice(): MBAinc unsuccessful");
    goto LAB_000130e0;
  }
  if (MPEG2_Quiet_Flag == 0) {
    puts("start_of_slice(): Premature end of picture");
    if (param_3 == 0) goto LAB_00013194;
LAB_00013116:
    if ((param_1[0x17c] != 3) && (iVar12 = 0, param_1[0x153] == 0)) goto LAB_00013162;
    if (param_1[0x171] == 3) {
      MPEG2_Write_Frame(param_1,param_1 + 0x148,param_2 + -1);
      goto LAB_000131a0;
    }
    DAT_0002816c = param_1[0x183];
    param_1[0x183] = DAT_00028170;
    MPEG2_Write_Frame(param_1,param_1 + 0x145,param_2 + -1);
    DAT_00028170 = DAT_0002816c;
    param_1[0x183] = DAT_0002816c;
    if (param_1[0x17c] == 3) {
      return;
    }
  }
  else {
LAB_00013110:
    if (param_3 != 0) goto LAB_00013116;
LAB_00013194:
    DAT_00028170 = param_1[0x183];
LAB_000131a0:
    if (param_1[0x17c] == 3) {
      return;
    }
  }
  iVar12 = param_1[0x153];
LAB_00013162:
  param_1[0x153] = (uint)(iVar12 == 0);
  return;
}
