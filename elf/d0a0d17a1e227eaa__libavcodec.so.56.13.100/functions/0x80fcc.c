// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、FUN_00080d00、LZCOUNT、FUN_00080d90、FUN_0009b298，使用字符串 "Block length is not evenly divisible by the n…"，并访问全局量 LAB_00081366，根据条件分支处理。
// 名称：FUN_00080fcc
// 地址：0x80fcc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00080fcc(int *param_1,uint *param_2)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  uint *puVar18;
  undefined4 *puVar19;
  uint uVar20;
  uint uVar21;
  undefined4 *puVar22;
  int iVar23;
  int *piVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  uint *local_f4;
  int local_f0;
  uint local_ec;
  int *local_e8;
  uint *local_e4;
  uint *local_e0;
  int local_d4;
  undefined1 auStack_b4 [4];
  undefined1 auStack_b0 [4];
  uint auStack_ac [6];
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88 [4];
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  int local_68 [8];
  uint local_48 [9];

  iVar8 = param_1[0x17];
  *(undefined4 *)param_2[4] = 0;
  uVar4 = param_1[0x19];
  uVar16 = uVar4 & 7;
  uVar12 = uVar4 >> 3;
  if ((int)uVar4 < param_1[0x1b]) {
    uVar4 = uVar4 + 1;
  }
  bVar2 = *(byte *)(iVar8 + uVar12);
  param_1[0x19] = uVar4;
  if (-1 < (int)(((uint)bVar2 << uVar16) << 0x18)) {
    iVar5 = *param_1;
    if (*param_2 == 0) {
      return 0xbebbb1b7;
    }
    piVar17 = (int *)param_2[0xc];
    *piVar17 = 0;
    uVar4 = param_1[0x19];
    uVar16 = uVar4 & 7;
    uVar12 = uVar4 >> 3;
    if ((int)uVar4 < param_1[0x1b]) {
      uVar4 = uVar4 + 1;
    }
    bVar2 = *(byte *)(iVar8 + uVar12);
    puVar6 = (uint *)param_2[2];
    param_1[0x19] = uVar4;
    *puVar6 = ((uint)bVar2 << uVar16 & 0xff) >> 7;
    uVar4 = param_1[0x19];
    uVar16 = uVar4 & 7;
    uVar12 = uVar4 >> 3;
    if ((int)uVar4 < param_1[0x1b]) {
      uVar4 = uVar4 + 1;
    }
    bVar2 = *(byte *)(iVar8 + uVar12);
    param_1[0x19] = uVar4;
    param_2[3] = ((uint)bVar2 << uVar16 & 0xff) >> 7;
    uVar4 = param_1[0x1b];
    uVar12 = param_1[0x19] + 5U;
    if (uVar4 <= param_1[0x19] + 5U) {
      uVar12 = uVar4;
    }
    param_1[0x19] = uVar12;
    if (*puVar6 == 0) goto LAB_00081366;
    if (param_1[3] == 0) {
      iVar26 = *(int *)(iVar5 + 0x31c);
      iVar5 = 0;
      if (iVar26 != 0) {
        if (iVar26 < 0x1a) {
          uVar16 = 0x20 - iVar26;
          goto LAB_00081344;
        }
        uVar21 = *(uint *)(iVar8 + (uVar12 >> 3));
        uVar16 = uVar12 + 0x10;
        if (uVar4 <= uVar12 + 0x10) {
          uVar16 = uVar4;
        }
        param_1[0x19] = uVar16;
        uVar20 = *(uint *)(iVar8 + (uVar16 >> 3));
        uVar25 = iVar26 - 0x10;
        if (uVar16 + uVar25 <= uVar4) {
          uVar4 = uVar16 + uVar25;
        }
        param_1[0x19] = uVar4;
        iVar5 = (int)(((((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 |
                          (uVar21 >> 0x10 & 0xff) << 8 | uVar21 >> 0x18) << (uVar12 & 7)) >> 0x10)
                       << (uVar25 & 0xff) |
                      ((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8
                       | uVar20 >> 0x18) << (uVar16 & 7)) >> (0x20 - uVar25 & 0xff)) <<
                     (0x20U - iVar26 & 0xff)) >> (0x20U - iVar26 & 0xff);
      }
    }
    else {
      iVar26 = 0x18;
      uVar16 = 8;
LAB_00081344:
      uVar21 = *(uint *)(iVar8 + (uVar12 >> 3));
      if (iVar26 + uVar12 <= uVar4) {
        uVar4 = iVar26 + uVar12;
      }
      param_1[0x19] = uVar4;
      iVar5 = (int)((((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8
                      | uVar21 >> 0x18) << (uVar12 & 7)) >> (uVar16 & 0xff)) << (uVar16 & 0xff)) >>
              (uVar16 & 0xff);
    }
    *piVar17 = iVar5;
LAB_00081366:
    *puVar6 = 1;
    return 0;
  }
  piVar24 = param_1 + 0x17;
  iVar5 = *param_1;
  local_f4 = (uint *)param_2[5];
  piVar17 = (int *)param_2[10];
  *(undefined4 *)param_2[2] = 0;
  *local_f4 = 1;
  uVar16 = param_1[0x19];
  uVar25 = param_1[0x1b];
  uVar21 = uVar16 & 7;
  uVar4 = uVar16 >> 3;
  bVar2 = *(byte *)(iVar8 + uVar4);
  uVar12 = uVar16;
  if ((int)uVar16 < (int)uVar25) {
    uVar12 = uVar16 + 1;
  }
  iVar26 = param_1[0xd];
  param_1[0x19] = uVar12;
  if ((int)uVar16 < (int)uVar25) {
    uVar4 = uVar12 >> 3;
  }
  puVar6 = (uint *)(iVar8 + uVar4);
  uVar4 = uVar16;
  if ((int)uVar16 < (int)uVar25) {
    uVar4 = uVar12;
  }
  param_2[3] = ((uint)bVar2 << uVar21 & 0xff) >> 7;
  local_f4 = (uint *)*local_f4;
  if ((int)uVar16 < (int)uVar25) {
    uVar21 = uVar12 & 7;
  }
  if (iVar26 == 0) {
    if (param_1[0xe] != 0) goto LAB_00081410;
    local_ec = *param_2;
    iVar23 = 1;
LAB_0008137e:
    uVar12 = *puVar6;
    if (param_1[2] < 2) {
      iVar26 = 4;
    }
    else {
      iVar26 = 5;
    }
    if (param_1[2] < 2) {
      iVar7 = 0x1c;
    }
    else {
      iVar7 = 0x1b;
    }
    uVar16 = iVar26 + uVar4;
    if (uVar25 <= iVar26 + uVar4) {
      uVar16 = uVar25;
    }
    uVar4 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
             uVar12 >> 0x18) << uVar21) >> iVar7;
    auStack_ac[1] = uVar4;
    param_1[0x19] = uVar16;
    if (iVar23 != 1) {
      iVar26 = param_1[0x1a];
      puVar6 = auStack_ac + 2;
      while( true ) {
        iVar7 = iVar26 - uVar16;
        if (0 < iVar7) {
          iVar14 = 0;
          do {
            uVar12 = uVar16 & 7;
            bVar2 = *(byte *)(iVar8 + (uVar16 >> 3));
            if ((int)uVar16 < (int)uVar25) {
              uVar16 = uVar16 + 1;
            }
            param_1[0x19] = uVar16;
          } while (((int)(((uint)bVar2 << uVar12) << 0x18) < 0) &&
                  (iVar14 = iVar14 + 1, iVar7 != iVar14));
          uVar12 = iVar14 >> 1;
          if (iVar14 << 0x1f < 0) {
            uVar12 = ~uVar12;
          }
          uVar4 = uVar4 + uVar12;
        }
        *puVar6 = uVar4;
        if (puVar6 == auStack_ac + iVar23) break;
        puVar6 = puVar6 + 1;
      }
      goto LAB_00081190;
    }
  }
  else {
    if (param_1[0xe] == 0) {
LAB_00081410:
      uVar16 = *puVar6;
      if ((int)uVar12 < (int)uVar25) {
        uVar4 = uVar12 + 1;
      }
      local_ec = *param_2;
      if ((int)uVar12 < (int)uVar25) {
        uVar12 = uVar4;
      }
      param_1[0x19] = uVar12;
      iVar7 = (((uint)(byte)uVar16 << uVar21 & 0xff) >> 7) << 1;
      iVar23 = 1 << iVar7;
      if ((iVar23 - 1U & local_ec) != 0) {
LAB_000819da:
        av_log(iVar5,0x18,"Block length is not evenly divisible by the number of subblocks.\n");
        return 0xbebbb1b7;
      }
      local_ec = local_ec >> iVar7;
      if (iVar26 == 0) {
        puVar6 = (uint *)(iVar8 + (uVar4 >> 3));
        uVar21 = uVar4 & 7;
        goto LAB_0008137e;
      }
    }
    else {
      uVar16 = *puVar6;
      local_ec = *param_2;
      uVar4 = uVar12 + 2;
      if (uVar25 <= uVar12 + 2) {
        uVar4 = uVar25;
      }
      param_1[0x19] = uVar4;
      uVar12 = ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                uVar16 >> 0x18) << uVar21) >> 0x1e;
      iVar23 = 1 << uVar12;
      if ((iVar23 - 1U & local_ec) != 0) goto LAB_000819da;
      local_ec = local_ec >> uVar12;
    }
    uVar12 = *(uint *)(iVar8 + (uVar4 >> 3));
    if (param_1[2] < 2) {
      iVar26 = 8;
    }
    else {
      iVar26 = 9;
    }
    if (param_1[2] < 2) {
      iVar7 = 0x18;
    }
    else {
      iVar7 = 0x17;
    }
    uVar16 = uVar4 + iVar26;
    if (uVar25 <= uVar4 + iVar26) {
      uVar16 = uVar25;
    }
    uVar4 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
             uVar12 >> 0x18) << (uVar4 & 7)) >> iVar7;
    param_1[0x19] = uVar16;
    if (iVar23 == 1) {
      local_88[0] = uVar4 & 0xf;
      auStack_ac[1] = uVar4 >> 4;
    }
    else {
      uVar12 = uVar4;
      puVar6 = auStack_ac + 2;
      auStack_ac[1] = uVar4;
      while( true ) {
        iVar8 = FUN_00080d00(piVar24);
        *puVar6 = iVar8 + uVar12;
        if (puVar6 + 1 == auStack_ac + iVar23 + 1) break;
        uVar12 = *puVar6;
        puVar6 = puVar6 + 1;
      }
      local_88[0] = uVar4 & 0xf;
      auStack_ac[1] = uVar4 >> 4;
      local_88[1] = auStack_ac[2] & 0xf;
      auStack_ac[2] = auStack_ac[2] >> 4;
      if (iVar23 != 2) {
        local_88[2] = auStack_ac[3] & 0xf;
        auStack_ac[3] = auStack_ac[3] >> 4;
        if (iVar23 != 3) {
          local_88[3] = auStack_ac[4] & 0xf;
          auStack_ac[4] = auStack_ac[4] >> 4;
          if (iVar23 != 4) {
            local_78 = auStack_ac[5] & 0xf;
            auStack_ac[5] = auStack_ac[5] >> 4;
            if (iVar23 != 5) {
              local_74 = local_94 & 0xf;
              local_94 = local_94 >> 4;
              if (iVar23 != 6) {
                local_70 = local_90 & 0xf;
                local_90 = local_90 >> 4;
                if (iVar23 == 8) {
                  local_6c = local_8c & 0xf;
                  local_8c = local_8c >> 4;
                }
              }
            }
          }
        }
      }
LAB_00081190:
      if ((0x20 < auStack_ac[2]) ||
         ((iVar23 != 2 &&
          ((0x20 < auStack_ac[3] ||
           ((iVar23 != 3 &&
            ((0x20 < auStack_ac[4] ||
             ((iVar23 != 4 &&
              ((0x20 < auStack_ac[5] ||
               ((iVar23 != 5 &&
                ((0x20 < local_94 ||
                 ((iVar23 != 6 && ((0x20 < local_90 || ((iVar23 == 8 && (0x20 < local_8c))))))))))))
              )))))))))))) {
        av_log(iVar5,0x10,"k invalid for rice code.\n");
        return 0xbebbb1b7;
      }
      uVar16 = param_1[0x19];
      iVar8 = param_1[0x17];
      uVar25 = param_1[0x1b];
    }
  }
  uVar4 = uVar16 & 7;
  bVar2 = *(byte *)(iVar8 + (uVar16 >> 3));
  if ((int)uVar16 < (int)uVar25) {
    uVar16 = uVar16 + 1;
  }
  param_1[0x19] = uVar16;
  if ((int)(((uint)bVar2 << uVar4) << 0x18) < 0) {
    piVar9 = (int *)param_2[4];
    uVar12 = *(uint *)(iVar8 + (uVar16 >> 3));
    uVar4 = uVar16 + 4;
    if (uVar25 <= uVar16 + 4) {
      uVar4 = uVar25;
    }
    param_1[0x19] = uVar4;
    *piVar9 = (((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                uVar12 >> 0x18) << (uVar16 & 7)) >> 0x1c) + 1;
  }
  if ((param_2[3] == 0) || (param_2[0xe] == 0)) {
    uVar13 = 0;
    if (*(int *)param_2[4] != 0) {
      uVar13 = 1;
    }
  }
  else {
    uVar13 = 1;
  }
  *(undefined4 *)param_2[6] = uVar13;
  if (param_1[0x13] == 0) {
    if (param_1[8] == 0) {
      local_f4 = (uint *)param_1[0xb];
      puVar6 = (uint *)param_2[5];
      *puVar6 = (uint)local_f4;
    }
    else {
      iVar26 = (*param_2 >> 3) - 1;
      if (iVar26 < 2) {
        iVar26 = 1;
        iVar7 = 0x1f;
      }
      else {
        iVar7 = param_1[0xb] + 1;
        if (iVar26 <= param_1[0xb] + 1) {
          iVar7 = iVar26;
        }
        iVar26 = LZCOUNT((iVar7 + -1) * 2 | 1);
        iVar7 = iVar26 + 1;
        iVar26 = 0x1f - iVar26;
      }
      uVar12 = param_1[0x19];
      puVar6 = (uint *)param_2[5];
      uVar16 = *(uint *)(iVar8 + (uVar12 >> 3));
      uVar4 = iVar26 + uVar12;
      if ((uint)param_1[0x1b] <= iVar26 + uVar12) {
        uVar4 = param_1[0x1b];
      }
      param_1[0x19] = uVar4;
      local_f4 = (uint *)(((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                            (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18) << (uVar12 & 7)) >> iVar7
                         );
      *puVar6 = (uint)local_f4;
      if ((uint)param_1[0xb] < local_f4) {
        *puVar6 = param_1[0xb];
        av_log(iVar5,0x10,"Predictor order too large.\n");
        return 0xbebbb1b7;
      }
    }
    if (*param_2 < local_f4) {
      *puVar6 = *param_2;
      av_log(iVar5,0x10,"Predictor order too large.\n");
      return 0xbebbb1b7;
    }
    if (local_f4 != (uint *)0x0) {
      iVar26 = param_1[9];
      if (iVar26 == 3) {
        uVar12 = param_1[0x19];
        uVar16 = *(uint *)(iVar8 + (uVar12 >> 3));
        uVar4 = param_1[0x1b];
        if (uVar12 + 7 <= (uint)param_1[0x1b]) {
          uVar4 = uVar12 + 7;
        }
        param_1[0x19] = uVar4;
        *piVar17 = (int)*(short *)(&DAT_003f4a18 +
                                  (((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                                     (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18) << (uVar12 & 7))
                                  >> 0x19) * 2) << 5;
        if (1 < local_f4) {
          uVar12 = param_1[0x19];
          uVar4 = uVar12 + 7;
          if ((uint)param_1[0x1b] <= uVar12 + 7) {
            uVar4 = param_1[0x1b];
          }
          uVar16 = *(uint *)(iVar8 + (uVar12 >> 3));
          param_1[0x19] = uVar4;
          piVar17[1] = *(short *)(&DAT_003f4a18 +
                                 (((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                                    (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18) << (uVar12 & 7))
                                 >> 0x19) * 2) * -0x20;
        }
        if (2 < local_f4) {
          puVar6 = (uint *)(piVar17 + 2);
          do {
            uVar12 = param_1[0x19];
            uVar16 = *(uint *)(iVar8 + (uVar12 >> 3));
            uVar4 = uVar12 + 7;
            if ((uint)param_1[0x1b] <= uVar12 + 7) {
              uVar4 = param_1[0x1b];
            }
            param_1[0x19] = uVar4;
            puVar18 = puVar6 + 1;
            *puVar6 = ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8
                       | uVar16 >> 0x18) << (uVar12 & 7)) >> 0x19;
            puVar6 = puVar18;
          } while (puVar18 != (uint *)(piVar17 + (int)local_f4));
          iVar8 = 0xfe000;
          goto LAB_000819b0;
        }
      }
      else {
        uVar4 = 0;
        piVar9 = piVar17 + -1;
        puVar6 = local_f4;
        if (0x13 < local_f4) {
          puVar6 = (uint *)0x14;
        }
        while( true ) {
          iVar8 = iVar26 * 0x14 + uVar4;
          uVar4 = uVar4 + 1;
          iVar8 = iVar8 * 2;
          cVar3 = (&DAT_003f4b18)[iVar8];
          iVar8 = FUN_00080d90(piVar24,(int)(char)(&DAT_003f4b19)[iVar8]);
          iVar8 = iVar8 + cVar3;
          piVar9 = piVar9 + 1;
          *piVar9 = iVar8;
          if (0x7f < iVar8 + 0x40U) {
            av_log(iVar5,0x10,"quant_cof %u is out of range.\n",iVar8);
            return 0xbebbb1b7;
          }
          if (puVar6 == (uint *)uVar4) break;
          iVar26 = param_1[9];
        }
        puVar18 = local_f4;
        if (0x7e < local_f4) {
          puVar18 = (uint *)0x7f;
        }
        if (puVar6 < puVar18) {
          piVar9 = piVar17 + (int)puVar6;
          uVar4 = (uint)puVar6;
          do {
            iVar8 = FUN_00080d00(piVar24);
            uVar12 = uVar4 & 1;
            uVar4 = uVar4 + 1;
            *piVar9 = uVar12 + iVar8;
            puVar6 = puVar18;
            piVar9 = piVar9 + 1;
          } while (puVar18 != (uint *)uVar4);
        }
        if (puVar6 < local_f4) {
          iVar8 = param_1[0x17];
          puVar6 = (uint *)(piVar17 + (int)puVar6);
          do {
            uVar4 = param_1[0x19];
            uVar21 = 0;
            iVar26 = param_1[0x1b];
            uVar25 = uVar4 >> 3;
            uVar20 = (param_1[0x1a] - uVar4) - 1;
            uVar16 = uVar4 & 7;
            uVar12 = uVar4;
            if (0 < (int)uVar20) {
              do {
                bVar2 = *(byte *)(iVar8 + uVar25);
                uVar4 = uVar12;
                if ((int)uVar12 < iVar26) {
                  uVar4 = uVar12 + 1;
                }
                param_1[0x19] = uVar4;
                iVar7 = (uint)bVar2 << uVar16;
                if ((int)uVar12 < iVar26) {
                  uVar25 = uVar4 >> 3;
                }
                if ((int)uVar12 < iVar26) {
                  uVar16 = uVar4 & 7;
                }
                if (-1 < iVar7 << 0x18) break;
                uVar21 = uVar21 + 1;
                uVar12 = uVar4;
              } while (uVar20 != uVar21);
            }
            bVar2 = *(byte *)(iVar8 + uVar25);
            if ((int)uVar4 < iVar26) {
              uVar4 = uVar4 + 1;
            }
            param_1[0x19] = uVar4;
            if (-1 < (int)(((uint)bVar2 << uVar16) << 0x18)) {
              uVar21 = ~uVar21;
            }
            puVar18 = puVar6 + 1;
            *puVar6 = uVar21;
            puVar6 = puVar18;
          } while (puVar18 != (uint *)(piVar17 + (int)local_f4));
          *piVar17 = (int)*(short *)(&DAT_003f4a18 + (*piVar17 + 0x40) * 2) << 5;
        }
        else {
          *piVar17 = (int)*(short *)(&DAT_003f4a18 + (*piVar17 + 0x40) * 2) << 5;
          if (local_f4 == (uint *)0x1) goto LAB_0008152e;
        }
        piVar17[1] = *(short *)(&DAT_003f4a18 + (piVar17[1] + 0x40) * 2) * -0x20;
        if (2 < local_f4) {
          iVar8 = 0x2000;
LAB_000819b0:
          uVar4 = 2;
          piVar17 = piVar17 + 1;
          do {
            piVar17 = piVar17 + 1;
            uVar4 = uVar4 + 1;
            *piVar17 = iVar8 + *piVar17 * 0x4000;
          } while (uVar4 < local_f4);
        }
      }
    }
  }
LAB_0008152e:
  if (param_1[10] == 0) goto LAB_00081562;
  uVar4 = param_1[0x19];
  iVar8 = param_1[0x17];
  uVar12 = uVar4 & 7;
  piVar17 = (int *)param_2[7];
  bVar2 = *(byte *)(iVar8 + (uVar4 >> 3));
  if ((int)uVar4 < param_1[0x1b]) {
    uVar4 = uVar4 + 1;
  }
  param_1[0x19] = uVar4;
  iVar26 = -((int)(((uint)bVar2 << uVar12) << 0x18) >> 0x1f);
  *piVar17 = iVar26;
  if (iVar26 == 0) goto LAB_00081562;
  uVar4 = param_1[0x19];
  uVar16 = 0;
  iVar26 = param_1[0x1b];
  uVar25 = uVar4 >> 3;
  uVar20 = (param_1[0x1a] - uVar4) - 1;
  uVar21 = uVar4 & 7;
  uVar12 = uVar4;
  if (0 < (int)uVar20) {
    do {
      bVar2 = *(byte *)(iVar8 + uVar25);
      uVar4 = uVar12;
      if ((int)uVar12 < iVar26) {
        uVar4 = uVar12 + 1;
      }
      param_1[0x19] = uVar4;
      iVar7 = (uint)bVar2 << uVar21;
      if ((int)uVar12 < iVar26) {
        uVar25 = uVar4 >> 3;
      }
      if ((int)uVar12 < iVar26) {
        uVar21 = uVar4 & 7;
      }
      if (-1 < iVar7 << 0x18) break;
      uVar16 = uVar16 + 1;
      uVar12 = uVar4;
    } while (uVar20 != uVar16);
  }
  bVar2 = *(byte *)(iVar8 + uVar25);
  if ((int)uVar4 < iVar26) {
    uVar4 = uVar4 + 1;
  }
  param_1[0x19] = uVar4;
  if (-1 < (int)(((uint)bVar2 << uVar21) << 0x18)) {
    uVar16 = ~uVar16;
  }
  *(uint *)param_2[9] = uVar16 << 3;
  iVar8 = FUN_00080d00(piVar24);
  uVar25 = param_2[9];
  iVar26 = param_1[0x17];
  *(int *)(uVar25 + 4) = iVar8 << 3;
  uVar16 = param_1[0x19];
  uVar4 = param_1[0x1b];
  uVar21 = uVar16 & 7;
  uVar12 = uVar16 >> 3;
  iVar8 = -((int)(((uint)*(byte *)(iVar26 + uVar12) << uVar21) << 0x18) >> 0x1f);
  if ((int)uVar16 < (int)uVar4) {
    uVar20 = uVar16 + 1;
    param_1[0x19] = uVar20;
    uVar21 = uVar20 & 7;
    uVar12 = uVar20 >> 3;
    if (iVar8 != 0) {
      iVar8 = -((int)(((uint)*(byte *)(iVar26 + uVar12) << uVar21) << 0x18) >> 0x1f);
      if ((int)uVar4 <= (int)uVar20) goto LAB_00081c40;
      uVar20 = uVar16 + 2;
      param_1[0x19] = uVar20;
      uVar21 = uVar20 & 7;
      uVar12 = uVar20 >> 3;
      if (iVar8 != 0) {
        pbVar1 = (byte *)(iVar26 + uVar12);
        uVar11 = uVar20;
        if ((int)uVar20 < (int)uVar4) {
          uVar11 = uVar16 + 3;
        }
        if ((int)uVar20 < (int)uVar4) {
          uVar12 = uVar11 >> 3;
        }
        uVar16 = ((uint)*pbVar1 << uVar21 & 0xff) >> 7;
        if ((int)uVar20 < (int)uVar4) {
          uVar21 = uVar11 & 7;
          uVar20 = uVar11;
        }
        goto LAB_00081b28;
      }
      iVar8 = 1;
    }
  }
  else {
    uVar20 = uVar16;
    if (iVar8 != 0) {
LAB_00081c40:
      param_1[0x19] = uVar20;
      if (iVar8 == 0) {
        uVar12 = uVar20 >> 3;
        uVar21 = uVar20 & 7;
        iVar8 = 1;
      }
      else {
        uVar12 = uVar20 >> 3;
        uVar21 = uVar20 & 7;
        uVar16 = ((uint)*(byte *)(iVar26 + uVar12) << uVar21 & 0xff) >> 7;
        uVar11 = uVar20;
LAB_00081b28:
        iVar8 = uVar16 + 2;
        param_1[0x19] = uVar20;
        uVar20 = uVar11;
      }
    }
  }
  uVar12 = *(uint *)(iVar26 + uVar12);
  if (uVar20 + 2 <= uVar4) {
    uVar4 = uVar20 + 2;
  }
  param_1[0x19] = uVar4;
  *(uint *)(uVar25 + 8) =
       (uint)(byte)(&UNK_003f4b90)
                   [iVar8 * 4 +
                    (((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8
                      | uVar12 >> 0x18) << uVar21) >> 0x1e)];
  iVar8 = FUN_00080d00(piVar24);
  uVar11 = param_2[9];
  iVar26 = param_1[0x17];
  uVar21 = 0;
  *(int *)(uVar11 + 0xc) = iVar8 << 3;
  uVar4 = param_1[0x19];
  iVar8 = param_1[0x1b];
  uVar25 = uVar4 >> 3;
  uVar20 = (param_1[0x1a] - uVar4) - 1;
  uVar16 = uVar4 & 7;
  uVar12 = uVar4;
  if (0 < (int)uVar20) {
    do {
      bVar2 = *(byte *)(iVar26 + uVar25);
      uVar4 = uVar12;
      if ((int)uVar12 < iVar8) {
        uVar4 = uVar12 + 1;
      }
      param_1[0x19] = uVar4;
      iVar7 = (uint)bVar2 << uVar16;
      if ((int)uVar12 < iVar8) {
        uVar25 = uVar4 >> 3;
      }
      if ((int)uVar12 < iVar8) {
        uVar16 = uVar4 & 7;
      }
      if (-1 < iVar7 << 0x18) break;
      uVar21 = uVar21 + 1;
      uVar12 = uVar4;
    } while (uVar20 != uVar21);
  }
  bVar2 = *(byte *)(iVar26 + uVar25);
  if ((int)uVar4 < iVar8) {
    uVar4 = uVar4 + 1;
  }
  param_1[0x19] = uVar4;
  if (-1 < (int)(((uint)bVar2 << uVar16) << 0x18)) {
    uVar21 = ~uVar21;
  }
  *(uint *)(uVar11 + 0x10) = uVar21 << 3;
  uVar16 = param_1[0x19];
  piVar17 = (int *)param_2[8];
  uVar12 = *(uint *)(iVar26 + (uVar16 >> 3));
  uVar21 = uVar16 + param_1[0x29];
  uVar4 = param_1[0x1b];
  if (uVar21 <= (uint)param_1[0x1b]) {
    uVar4 = uVar21;
  }
  param_1[0x19] = uVar4;
  uVar4 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
           uVar12 >> 0x18) << (uVar16 & 7)) >> (0x20U - param_1[0x29] & 0xff);
  if ((int)local_f4 + 1U < 4) {
    iVar8 = uVar4 + 4;
  }
  else {
    iVar8 = uVar4 + (int)local_f4 + 1U;
  }
  *piVar17 = iVar8;
LAB_00081562:
  if (param_2[1] == 0) {
    uVar4 = 0;
    local_d4 = 0;
  }
  else {
    if (local_f4 != (uint *)0x0) {
      puVar19 = (undefined4 *)param_2[0xc];
      uVar13 = FUN_00080d90(piVar24,*(int *)(iVar5 + 0x31c) + -4);
      uVar4 = auStack_ac[1];
      *puVar19 = uVar13;
      if (1 < local_f4) {
        uVar16 = param_2[0xc];
        uVar12 = auStack_ac[1] + 3;
        if ((uint)param_1[0x26] <= auStack_ac[1] + 3) {
          uVar12 = param_1[0x26];
        }
        uVar13 = FUN_00080d90(piVar24,uVar12);
        *(undefined4 *)(uVar16 + 4) = uVar13;
        if (local_f4 != (uint *)0x2) {
          uVar16 = param_2[0xc];
          uVar12 = param_1[0x26];
          if (uVar4 + 1 <= (uint)param_1[0x26]) {
            uVar12 = uVar4 + 1;
          }
          uVar13 = FUN_00080d90(piVar24,uVar12);
          *(undefined4 *)(uVar16 + 8) = uVar13;
        }
      }
    }
    if (2 < local_f4) {
      local_f4 = (uint *)0x3;
    }
    local_d4 = (int)local_f4 << 2;
    uVar4 = (uint)local_f4;
  }
  if (param_1[0xd] == 0) {
    puVar6 = auStack_ac + 1;
    puVar18 = puVar6 + iVar23;
    puVar19 = (undefined4 *)(param_2[0xc] + local_d4);
    do {
      if (uVar4 < local_ec) {
        uVar16 = *puVar6;
        uVar12 = uVar4;
        puVar22 = puVar19;
        do {
          uVar13 = FUN_00080d90(piVar24,uVar16);
          uVar12 = uVar12 + 1;
          *puVar22 = uVar13;
          puVar22 = puVar22 + 1;
        } while (uVar12 != local_ec);
        puVar19 = puVar19 + (local_ec - uVar4);
      }
      puVar6 = puVar6 + 1;
      uVar4 = 0;
    } while (puVar18 != puVar6);
  }
  else {
    uVar12 = 0x1c - LZCOUNT((*param_2 - 1) * 2 | 1) >> 1;
    FUN_0009b298(piVar24,auStack_b4,auStack_b0,auStack_ac);
    iVar8 = 0;
    if (4 < (int)uVar12) {
      uVar12 = 5;
    }
    uVar12 = uVar12 & ~((int)uVar12 >> 0x1f);
    uVar16 = extraout_r1;
    iVar5 = param_2[0xc] + local_d4;
    do {
      puVar6 = local_88 + iVar8;
      if (iVar8 == 0) {
        uVar16 = local_ec - uVar4;
      }
      uVar25 = (auStack_ac + 1)[iVar8];
      iVar26 = param_1[0x27];
      iVar7 = param_1[0x28];
      uVar21 = uVar16;
      if (iVar8 != 0) {
        uVar21 = local_ec;
      }
      uVar16 = 0;
      if (uVar12 < uVar25) {
        uVar16 = uVar25 - uVar12;
      }
      iVar14 = (5 - uVar25) + uVar16;
      local_68[iVar8] = iVar14;
      local_48[iVar8] = uVar16;
      iVar8 = iVar8 + 1;
      FUN_0009b2f0(piVar24,uVar21,iVar5,iVar14,*puVar6,auStack_b4,auStack_b0,auStack_ac,iVar26,iVar7
                  );
      uVar16 = extraout_r1_00;
      iVar5 = iVar5 + uVar21 * 4;
    } while (iVar8 != iVar23);
    FUN_0009b2d0(piVar24);
    local_f0 = local_d4 + param_2[0xc];
    local_f4 = local_88;
    local_e8 = local_68;
    local_e4 = local_48;
    local_e0 = auStack_ac + 1;
    do {
      puVar6 = local_f4 + 1;
      uVar12 = *local_f4;
      uVar16 = *local_e4;
      uVar21 = *local_e0;
      bVar2 = (&UNK_003f4ba0)[uVar12 * 6 + *local_e8];
      if (uVar4 < local_ec) {
        if (uVar12 < 3) {
          iVar5 = 2;
        }
        else {
          iVar5 = 3;
        }
        if (10 < uVar12) {
          iVar5 = iVar5 + 1;
        }
        puVar18 = (uint *)(local_f0 + -4);
        iVar5 = iVar5 << (5U - *local_e8 & 0xff);
        uVar12 = uVar4;
        do {
          while( true ) {
            puVar18 = puVar18 + 1;
            uVar25 = *puVar18;
            if (uVar25 != bVar2) break;
            iVar23 = FUN_00080d90(piVar24,uVar21);
            uVar12 = uVar12 + 1;
            iVar26 = iVar5 << (uVar16 & 0xff);
            if (iVar23 < 0) {
              iVar26 = -(iVar5 + -1 << (uVar16 & 0xff));
            }
            *puVar18 = iVar23 + iVar26;
            if (uVar12 == local_ec) goto LAB_000817ac;
          }
          if (bVar2 < uVar25) {
            uVar25 = uVar25 - 1;
          }
          if ((int)(uVar25 << 0x1f) < 0) {
            uVar25 = -uVar25;
          }
          uVar25 = (int)uVar25 >> 1;
          if (uVar16 != 0) {
            uVar20 = param_1[0x19];
            if ((int)uVar16 < 0x1a) {
              uVar10 = *(uint *)(param_1[0x17] + (uVar20 >> 3));
              uVar11 = param_1[0x1b];
              if (uVar20 + uVar16 <= (uint)param_1[0x1b]) {
                uVar11 = uVar20 + uVar16;
              }
              param_1[0x19] = uVar11;
              uVar20 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                         (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar20 & 7)) >>
                       (0x20 - uVar16 & 0xff);
            }
            else {
              uVar11 = uVar20 + 0x10;
              if ((uint)param_1[0x1b] <= uVar20 + 0x10) {
                uVar11 = param_1[0x1b];
              }
              uVar10 = (uVar16 - 0x10) + uVar11;
              uVar15 = *(uint *)(param_1[0x17] + (uVar20 >> 3));
              param_1[0x19] = uVar11;
              uVar27 = *(uint *)(param_1[0x17] + (uVar11 >> 3));
              if ((uint)param_1[0x1b] <= uVar10) {
                uVar10 = param_1[0x1b];
              }
              param_1[0x19] = uVar10;
              uVar20 = ((uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 |
                         (uVar27 >> 0x10 & 0xff) << 8 | uVar27 >> 0x18) << (uVar11 & 7)) >>
                       (0x30 - uVar16 & 0xff) |
                       (((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 |
                          (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18) << (uVar20 & 7)) >> 0x10)
                       << (uVar16 - 0x10 & 0xff);
            }
            uVar25 = uVar25 << (uVar16 & 0xff) | uVar20;
          }
          uVar12 = uVar12 + 1;
          *puVar18 = uVar25;
        } while (uVar12 != local_ec);
LAB_000817ac:
        local_f0 = local_f0 + (local_ec - uVar4) * 4;
      }
      uVar4 = 0;
      local_f4 = puVar6;
      local_e8 = local_e8 + 1;
      local_e4 = local_e4 + 1;
      local_e0 = local_e0 + 1;
    } while (puVar6 != local_88 + iVar8);
  }
  if ((param_1[0x10] == 0) || (param_1[0x23] != 0)) {
    uVar4 = -param_1[0x19] & 7;
    if (uVar4 != 0) {
      uVar4 = param_1[0x19] + uVar4;
      if ((uint)param_1[0x1b] <= uVar4) {
        uVar4 = param_1[0x1b];
      }
      param_1[0x19] = uVar4;
    }
  }
  return 0;
}
