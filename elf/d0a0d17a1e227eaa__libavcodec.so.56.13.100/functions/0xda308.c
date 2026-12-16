// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、av_buffer_allocz、av_buffer_unref、av_get_picture_type_char、FUN_003e7f94，使用字符串 "ignoring last missing slice "，并访问全局量 LAB_000da3ac，根据条件分支处理。
// 名称：FUN_000da308
// 地址：0xda308
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000da308(int *param_1)

{
  byte *pbVar1;
  short *psVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  char cVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  undefined1 uVar17;
  undefined2 uVar18;
  undefined2 uVar19;
  int iVar20;
  uint uVar21;
  undefined4 uVar22;
  int iVar23;
  short *psVar24;
  undefined2 *puVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int *piVar30;
  int *piVar29;
  int extraout_r1;
  byte *pbVar31;
  int iVar32;
  byte bVar33;
  int iVar34;
  char *pcVar36;
  char *pcVar35;
  uint *puVar37;
  int iVar38;
  uint uVar39;
  int iVar40;
  int iVar41;
  byte bVar42;
  undefined1 uVar43;
  int iVar44;
  int iVar45;
  uint uVar46;
  int *piVar47;
  int iVar48;
  byte *pbVar49;
  uint uVar50;
  uint uVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  char *pcVar59;
  short *psVar60;
  int iVar61;
  int iVar62;
  int iVar63;
  int iVar64;
  int iVar65;
  int iVar66;
  int iVar67;
  int iVar68;
  int *piVar69;
  undefined4 uVar70;
  short *psVar71;
  int iVar72;
  uint uVar73;
  int iVar74;
  int iVar75;
  int iVar76;
  int iVar77;
  uint uVar78;
  bool bVar79;
  bool bVar80;
  uint uVar81;
  uint uVar82;
  uint uVar83;
  uint uVar84;
  undefined8 uVar85;
  uint local_154;
  uint *local_150;
  int local_148;
  int local_140;
  int local_13c;
  int local_134;
  uint *local_130;
  uint local_128;
  int local_124;
  uint local_11c;
  int local_118;
  uint local_114;
  uint local_10c;
  uint local_108;
  uint local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  uint local_ec;
  uint local_e4;
  uint local_e0;
  int local_d8;
  uint local_b0;
  uint local_ac;
  int local_a8 [4];
  uint local_98 [4];
  uint local_88;
  uint uStack_84;
  uint local_80;
  uint uStack_7c;
  uint local_78 [4];
  uint local_68;
  uint uStack_64;
  uint local_60;
  uint uStack_5c;
  uint local_58;
  uint uStack_54;
  uint local_50;
  uint uStack_4c;
  uint local_48;
  uint uStack_44;
  uint local_40;
  uint uStack_3c;

  iVar20 = *param_1;
  local_a8[0] = 100;
  local_a8[1] = 100;
  local_a8[2] = 100;
  if (*(int *)(iVar20 + 0x2ac) == 0) {
    return;
  }
  iVar64 = param_1[8];
  if (iVar64 == 0) {
    return;
  }
  if (*(int *)(iVar20 + 800) != 0) {
    return;
  }
  if ((*(int *)(iVar20 + 0x2c8) != 0) && (*(int *)(*(int *)(iVar20 + 0x2c8) + 0x20) != 0)) {
    return;
  }
  if (*(int *)(*(int *)(iVar20 + 0xc) + 0x10) << 0x18 < 0) {
    return;
  }
  iVar44 = param_1[0x21];
  if (iVar44 == 0) {
    return;
  }
  if (param_1[0x28] != 0) {
    return;
  }
  iVar45 = param_1[4];
  iVar28 = iVar45 * (*(int *)(iVar20 + 0x148) + *(int *)(iVar20 + 0x14c));
  if (iVar64 == iVar28 * 3) {
    return;
  }
  iVar54 = param_1[5];
  if (iVar45 < 1) {
    iVar48 = 0;
  }
  else {
    iVar34 = param_1[6] * (iVar54 + -1);
    pcVar59 = (char *)(param_1[10] + iVar34);
    pcVar36 = pcVar59;
    do {
      pcVar35 = pcVar36 + 1;
      if (*pcVar36 != '\x7f') goto LAB_000da3ac;
      iVar48 = (int)pcVar35 - (int)pcVar59;
      pcVar36 = pcVar35;
    } while ((char *)(param_1[10] + iVar45 + iVar34) != pcVar35);
  }
  if ((((iVar45 == iVar48) && (*(int *)(iVar20 + 0x30) == 2)) &&
      (*(int *)(iVar20 + 0x7c) << 0x1b < 0)) && (iVar64 == (iVar45 + iVar28) * 3)) {
    av_log(iVar20,0x30,"ignoring last missing slice\n");
    return;
  }
LAB_000da3ac:
  iVar64 = param_1[0x29];
  iVar28 = param_1[7];
  if ((iVar64 != 0) &&
     (((*(int *)(iVar64 + 0x44) != *(int *)(iVar44 + 0x44) ||
       (*(int *)(iVar64 + 0x48) != *(int *)(iVar44 + 0x48))) ||
      (*(int *)(iVar64 + 0x50) != *(int *)(iVar44 + 0x50))))) {
    av_log(iVar20,0x18,"Cannot use previous picture in error concealment\n");
    param_1[0x29] = 0;
    param_1[0x2a] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    param_1[0x2b] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    param_1[0x2c] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    param_1[0x2d] = 0;
    param_1[0x2e] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    param_1[0x2f] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    param_1[0x30] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar20 = *param_1;
  }
  iVar64 = param_1[0x31];
  if ((iVar64 != 0) &&
     (((iVar45 = param_1[0x21], *(int *)(iVar64 + 0x44) != *(int *)(iVar45 + 0x44) ||
       (*(int *)(iVar64 + 0x48) != *(int *)(iVar45 + 0x48))) ||
      (*(int *)(iVar64 + 0x50) != *(int *)(iVar45 + 0x50))))) {
    av_log(iVar20,0x18,"Cannot use next picture in error concealment\n");
    param_1[0x31] = 0;
    param_1[0x32] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    param_1[0x33] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    param_1[0x34] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    param_1[0x35] = 0;
    param_1[0x36] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    param_1[0x37] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    param_1[0x38] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar20 = *param_1;
  }
  if ((param_1[0x23] == 0) || (param_1[0x25] == 0)) {
    av_log(iVar20,0x10,"Warning MVs not available\n");
    piVar69 = param_1 + 0x23;
    do {
      iVar20 = av_buffer_allocz(param_1[5] * param_1[6] * 4);
      piVar69[0x16] = iVar20;
      iVar20 = av_buffer_allocz(iVar54 * iVar28 * 8 + 0x10);
      piVar69[0x18] = iVar20;
      if (iVar20 == 0 || piVar69[0x16] == 0) {
        av_buffer_unref(param_1 + 0x39);
        av_buffer_unref(param_1 + 0x3b);
        param_1[0x25] = 0;
        param_1[0x23] = 0;
        av_buffer_unref(param_1 + 0x3a);
        av_buffer_unref(param_1 + 0x3c);
        param_1[0x26] = 0;
        param_1[0x24] = 0;
        return;
      }
      iVar20 = *(int *)(iVar20 + 4);
      piVar69[2] = *(int *)(piVar69[0x16] + 4);
      piVar47 = piVar69 + 1;
      *piVar69 = iVar20 + 0x10;
      piVar69 = piVar47;
    } while (param_1 + 0x25 != piVar47);
    iVar20 = *param_1;
  }
  if ((*(int *)(iVar20 + 0x2b0) << 0x15 < 0) && (0 < param_1[5])) {
    iVar64 = 0;
    while( true ) {
      if (0 < param_1[4]) {
        iVar28 = 0;
        do {
          puVar8 = (undefined1 *)(param_1[6] * iVar64 + param_1[10] + iVar28);
          iVar28 = iVar28 + 1;
          av_log(iVar20,0x30,&DAT_00430298,*puVar8);
          iVar20 = *param_1;
        } while (iVar28 < param_1[4]);
      }
      av_log(iVar20,0x30,"\n");
      iVar64 = iVar64 + 1;
      if (param_1[5] <= iVar64) break;
      iVar20 = *param_1;
    }
  }
  iVar20 = param_1[3];
  uVar21 = 1;
  do {
    if (-1 < iVar20 + -1) {
      bVar80 = false;
      iVar20 = iVar20 + -1;
      do {
        iVar64 = *(int *)(param_1[2] + iVar20 * 4);
        bVar33 = *(byte *)(param_1[10] + iVar64);
        uVar46 = (int)(uint)bVar33 >> (uVar21 & 0xff) & 1U | 8 << (uVar21 & 0xff) & (uint)bVar33;
        bVar42 = (byte)uVar46;
        bVar79 = !bVar80 && uVar46 == 0;
        if (bVar79) {
          bVar42 = (byte)(1 << (uVar21 & 0xff)) | bVar33;
        }
        if (bVar79) {
          *(byte *)(param_1[10] + iVar64) = bVar42;
        }
        bVar80 = (bVar33 & 1) == 0 && (bVar80 || uVar46 != 0);
        bVar79 = iVar20 != 0;
        iVar20 = iVar20 + -1;
      } while (bVar79);
      iVar20 = param_1[3];
    }
    uVar21 = uVar21 + 1;
  } while (uVar21 != 4);
  if ((param_1[0x3f] != 0) && (-1 < iVar20 + -1)) {
    bVar33 = 0;
    iVar20 = iVar20 + -1;
    do {
      iVar64 = *(int *)(param_1[2] + iVar20 * 4);
      bVar42 = *(byte *)(param_1[10] + iVar64);
      if ((int)((uint)bVar42 << 0x1b) < 0) {
        if ((bVar42 & 0x62) == 0) goto LAB_000da520;
LAB_000da560:
        bVar33 = 1;
      }
      else {
        bVar80 = (bool)(bVar33 ^ 1);
        if ((bVar42 & 0x62) != 0) {
          bVar80 = false;
        }
        if (!bVar80) goto LAB_000da560;
LAB_000da520:
        *(byte *)(param_1[10] + iVar64) = bVar42 | 2;
        bVar33 = 0;
      }
      if ((bVar42 & 1) != 0) {
        bVar33 = 0;
      }
      bVar80 = iVar20 != 0;
      iVar20 = iVar20 + -1;
    } while (bVar80);
    iVar20 = param_1[3];
  }
  if (*(int *)(*param_1 + 0x2b8) << 0x1c < 0) {
    iVar28 = iVar20 + -2;
    iVar64 = param_1[4] + 99;
    if (iVar64 < iVar28) {
      iVar20 = iVar28 * 4;
      bVar80 = true;
      do {
        iVar45 = param_1[10];
        iVar54 = *(int *)(param_1[2] + iVar20);
        bVar33 = *(byte *)(iVar45 + iVar54);
        uVar21 = (uint)bVar33;
        bVar79 = *(char *)(iVar45 + *(int *)(param_1[2] + iVar20 + 4)) == '\x7f';
        if ((int)(uVar21 << 0x1f) < 0) {
          if ((uVar21 != 0x7f && bVar79) && ((bVar33 & 0x70) != 0)) goto LAB_000da5bc;
          bVar80 = true;
        }
        else if (((uVar21 != 0x7f && bVar79) && ((bVar33 & 0x70) != 0)) || (!bVar80)) {
LAB_000da5bc:
          *(byte *)(iVar45 + iVar54) = bVar33 | 0xe;
          bVar80 = false;
          iVar64 = param_1[4] + 99;
        }
        iVar28 = iVar28 + -1;
        iVar20 = iVar20 + -4;
      } while (iVar64 < iVar28);
      iVar20 = param_1[3];
    }
  }
  iVar64 = 9999999;
  piVar69 = local_a8;
  uVar21 = 1;
  do {
    if (-1 < iVar20 + -1) {
      uVar46 = 1 << (uVar21 & 0xff);
      iVar20 = iVar20 + -1;
      do {
        iVar28 = *(int *)(param_1[2] + iVar20 * 4);
        bVar33 = *(byte *)(param_1[10] + iVar28);
        if (*(char *)(param_1[0xf] + iVar28) == '\0') {
          iVar64 = iVar64 + 1;
        }
        if ((bVar33 & uVar46) == 0) {
          if (param_1[0x3f] != 0) goto LAB_000da60c;
          if (iVar64 < 0x32) goto LAB_000da612;
        }
        else {
          iVar64 = 0;
          if (param_1[0x3f] != 0) {
            iVar64 = 0;
LAB_000da60c:
            if (*piVar69 <= iVar64) goto LAB_000da61a;
          }
LAB_000da612:
          *(byte *)(param_1[10] + iVar28) = (byte)uVar46 | bVar33;
        }
LAB_000da61a:
        if ((bVar33 & 1) != 0) {
          iVar64 = 9999999;
        }
        bVar80 = iVar20 != 0;
        iVar20 = iVar20 + -1;
      } while (bVar80);
      iVar20 = param_1[3];
    }
    uVar21 = uVar21 + 1;
    piVar69 = piVar69 + 1;
  } while (uVar21 != 4);
  if (iVar20 < 1) {
LAB_000dc58a:
    iVar64 = 0;
    iVar45 = 0;
    iVar28 = 0;
  }
  else {
    iVar45 = param_1[10];
    uVar21 = 0;
    iVar28 = param_1[2];
    iVar64 = 0;
    do {
      while( true ) {
        iVar54 = *(int *)(iVar28 + iVar64 * 4);
        bVar33 = *(byte *)(iVar45 + iVar54);
        uVar46 = (uint)bVar33;
        if ((int)(uVar46 << 0x1f) < 0) break;
        iVar64 = iVar64 + 1;
        uVar21 = uVar21 | uVar46 & 0xe;
        *(byte *)(iVar45 + iVar54) = bVar33 | (byte)uVar21;
        iVar20 = param_1[3];
        if (iVar20 <= iVar64) goto LAB_000da698;
        iVar45 = param_1[10];
        iVar28 = param_1[2];
      }
      iVar64 = iVar64 + 1;
      uVar21 = uVar46 & 0xe;
    } while (iVar64 < iVar20);
LAB_000da698:
    if (param_1[0x3f] == 0) {
      iVar64 = 0;
      if (iVar20 < 1) goto LAB_000dc58a;
      do {
        iVar20 = *(int *)(param_1[2] + iVar64 * 4);
        iVar64 = iVar64 + 1;
        bVar33 = *(byte *)(param_1[10] + iVar20);
        if ((bVar33 & 0xe) != 0) {
          bVar33 = bVar33 | 0xe;
        }
        *(byte *)(param_1[10] + iVar20) = bVar33;
        iVar20 = param_1[3];
      } while (iVar64 < iVar20);
    }
    if (iVar20 < 1) goto LAB_000dc58a;
    iVar64 = 0;
    iVar45 = 0;
    iVar28 = 0;
    piVar69 = (int *)param_1[2];
    do {
      piVar47 = piVar69 + 1;
      uVar21 = (uint)*(byte *)(param_1[10] + *piVar69);
      if ((int)(uVar21 << 0x1d) < 0) {
        iVar28 = iVar28 + 1;
      }
      if ((int)(uVar21 << 0x1e) < 0) {
        iVar64 = iVar64 + 1;
      }
      if ((int)(uVar21 << 0x1c) < 0) {
        iVar45 = iVar45 + 1;
      }
      piVar69 = piVar47;
    } while ((int *)param_1[2] + iVar20 != piVar47);
  }
  iVar20 = *param_1;
  uVar22 = av_get_picture_type_char(*(undefined4 *)(param_1[0x21] + 0x58));
  av_log(iVar20,0x20,"concealing %d DC, %d AC, %d MV errors in %c frame\n",iVar28,iVar64,iVar45,
         uVar22);
  piVar69 = (int *)param_1[0x29];
  if (piVar69 == (int *)0x0) {
    iVar20 = param_1[3];
    if (0 < iVar20) {
      iVar64 = param_1[10];
      bVar80 = true;
      piVar47 = (int *)param_1[2];
      goto LAB_000dc3ee;
    }
    piVar69 = (int *)param_1[0x31];
    if (piVar69 == (int *)0x0) goto LAB_000da91e;
LAB_000dc392:
    if (*piVar69 == 0) {
LAB_000dc39a:
      if (0 < iVar20) {
        iVar64 = 0;
        iVar28 = param_1[0x27];
        piVar69 = (int *)(param_1[2] + -4);
        do {
          while( true ) {
            piVar69 = piVar69 + 1;
            if ((*(uint *)(iVar28 + *piVar69 * 4) & 7) != 0) break;
            *(undefined4 *)(iVar28 + *piVar69 * 4) = 1;
            iVar64 = iVar64 + 1;
            iVar20 = param_1[3];
            if (iVar20 <= iVar64) goto LAB_000da91e;
          }
          iVar64 = iVar64 + 1;
        } while (iVar64 < iVar20);
      }
    }
  }
  else {
    if (*piVar69 == 0) {
      iVar20 = param_1[3];
      bVar80 = true;
LAB_000dc3e0:
      if (iVar20 < 1) goto LAB_000da914;
LAB_000dc3e6:
      iVar64 = param_1[10];
      piVar47 = (int *)param_1[2];
LAB_000dc3ee:
      piVar47 = piVar47 + -1;
      iVar28 = 0;
      do {
        piVar47 = piVar47 + 1;
        iVar45 = *piVar47;
        if ((*(byte *)(iVar64 + iVar45) & 0xc) == 0xc) {
          if (bVar80) {
            *(undefined4 *)(param_1[0x27] + iVar45 * 4) = 1;
            iVar20 = param_1[3];
          }
          else {
            *(undefined4 *)(param_1[0x27] + iVar45 * 4) = 0x3008;
            iVar20 = param_1[3];
          }
        }
        iVar28 = iVar28 + 1;
      } while (iVar28 < iVar20);
LAB_000da90c:
      if (piVar69 != (int *)0x0) goto LAB_000da914;
LAB_000dc38c:
      piVar69 = (int *)param_1[0x31];
      if (piVar69 != (int *)0x0) goto LAB_000dc392;
      goto LAB_000dc39a;
    }
    iVar20 = param_1[3];
    if ((*(uint *)(*param_1 + 0x2ac) & 0x100) != 0) {
      bVar80 = false;
      goto LAB_000dc3e0;
    }
    if (0 < iVar20) {
      piVar47 = (int *)param_1[2];
      iVar64 = param_1[10];
      uVar21 = 0;
      piVar29 = piVar47;
      do {
        piVar30 = piVar29 + 1;
        if ((*(byte *)(iVar64 + *piVar29) & 0xc) != 0xc) {
          uVar21 = uVar21 + 1;
        }
        piVar29 = piVar30;
      } while (piVar47 + iVar20 != piVar30);
      if ((*(int *)(*param_1 + 0x30) == 0x1c) && (param_1[0x40] < 1)) {
        bVar80 = true;
        goto LAB_000dc3ee;
      }
      bVar80 = false;
      if ((int)uVar21 < 5) goto LAB_000dc3ee;
      if ((int)uVar21 < 100) {
        uVar21 = 1;
      }
      else {
        uVar21 = uVar21 / 0x32;
      }
      iVar28 = param_1[5];
      if (iVar28 < 2) goto LAB_000dc3ee;
      local_154 = param_1[4];
      iVar45 = 0;
      iVar64 = 0;
      iVar20 = 0;
      do {
        if (0 < (int)local_154) {
          iVar28 = 0;
          do {
            iVar54 = param_1[6] * iVar20 + iVar28;
            if ((*(byte *)(param_1[10] + iVar54) & 0xc) != 0xc) {
              iVar45 = iVar45 + 1;
              FUN_003e7f94(iVar45,uVar21);
              if (extraout_r1 == 0) {
                piVar47 = (int *)param_1[0x21];
                if (piVar47[0x16] == 1) {
                  iVar48 = piVar47[8];
                  iVar54 = *piVar47;
                  iVar55 = (iVar20 * iVar48 + iVar28) * 0x10;
                  iVar34 = *piVar69 + iVar55;
                  if (*(int *)(*param_1 + 0x30) != 0x1c) {
                    FUN_002c23b4(param_1[0x2a],iVar20,0);
                    iVar48 = piVar47[8];
                  }
                  iVar54 = (**(code **)(param_1[1] + 4))(0,iVar34,iVar55 + iVar54,iVar48,0x10);
                  iVar48 = (**(code **)(param_1[1] + 4))
                                     (0,iVar34,iVar34 + piVar47[8] * 0x10,piVar47[8],0x10);
                  local_154 = param_1[4];
                  piVar69 = (int *)param_1[0x29];
                  iVar64 = (iVar64 + iVar54) - iVar48;
                }
                else if ((*(uint *)(param_1[0x27] + iVar54 * 4) & 7) == 0) {
                  iVar64 = iVar64 + -1;
                }
                else {
                  iVar64 = iVar64 + 1;
                }
              }
            }
            iVar28 = iVar28 + 1;
          } while (iVar28 < (int)local_154);
          iVar28 = param_1[5];
        }
        iVar20 = iVar20 + 1;
      } while (iVar20 < iVar28 + -1);
      iVar20 = param_1[3];
      bVar80 = 0 < iVar64;
      if (0 < iVar20) goto LAB_000dc3e6;
      goto LAB_000da90c;
    }
LAB_000da914:
    if (*piVar69 == 0) goto LAB_000dc38c;
  }
LAB_000da91e:
  local_13c = param_1[5];
  if (local_13c < 1) {
    local_140 = param_1[4];
    if (*(int *)(param_1[0x21] + 0x58) != 3) goto LAB_000db1ae;
LAB_000dc4d6:
    local_154 = param_1[0xc];
    iVar20 = param_1[7];
  }
  else {
    iVar20 = param_1[4];
    iVar64 = 0;
    local_140 = iVar20;
    do {
      if (0 < iVar20) {
        iVar28 = 0;
        do {
          iVar45 = param_1[6] * iVar64 + iVar28;
          uVar21 = *(uint *)(param_1[0x27] + iVar45 * 4);
          if ((int *)param_1[0x29] == (int *)0x0) {
            iVar54 = 1;
            uVar22 = 2;
          }
          else if (*(int *)param_1[0x29] == 0) {
            iVar54 = 1;
            uVar22 = 2;
          }
          else {
            iVar54 = 0;
            uVar22 = 1;
          }
          if ((((uVar21 & 7) == 0) &&
              (uVar46 = (uint)*(byte *)(param_1[10] + iVar45), -1 < (int)(uVar46 << 0x1c))) &&
             ((int)(uVar46 << 0x1e) < 0)) {
            bVar80 = (uVar21 & 0x40) != 0;
            iVar20 = param_1[7];
            if (bVar80) {
              iVar48 = iVar64 * iVar20 + iVar28;
              iVar54 = param_1[iVar54 + 0x23];
              iVar34 = iVar48 * 2 + 1;
              iVar45 = iVar48 * 2 + iVar20;
              sVar10 = *(short *)(iVar54 + iVar48 * 8 + 2);
              sVar12 = *(short *)(iVar54 + iVar34 * 4);
              sVar13 = *(short *)(iVar54 + (iVar20 + iVar34) * 4);
              sVar14 = *(short *)(iVar54 + iVar45 * 4);
              sVar16 = *(short *)(iVar54 + iVar34 * 4 + 2);
              sVar11 = *(short *)(iVar54 + iVar45 * 4 + 2);
              sVar15 = *(short *)(iVar54 + iVar48 * 8);
              param_1[0x18] = (int)*(short *)(iVar54 + (iVar20 + iVar34) * 4 + 2);
              param_1[0x14] = (int)sVar16;
              param_1[0x16] = (int)sVar11;
              param_1[0x17] = (int)sVar13;
              param_1[0x12] = (int)sVar10;
              param_1[0x13] = (int)sVar12;
              param_1[0x15] = (int)sVar14;
              param_1[0x11] = (int)sVar15;
            }
            else {
              iVar20 = iVar20 * iVar64 + iVar28;
              sVar10 = *(short *)(param_1[iVar54 + 0x23] + iVar20 * 8 + 2);
              param_1[0x11] = (int)*(short *)(param_1[iVar54 + 0x23] + iVar20 * 8);
              param_1[0x12] = (int)sVar10;
            }
            (*(code *)param_1[0x41])(param_1[0x42],0,uVar22,bVar80,param_1 + 0x11,iVar28,iVar64,0,0)
            ;
            iVar20 = param_1[4];
          }
          iVar28 = iVar28 + 1;
        } while (iVar28 < iVar20);
        local_13c = param_1[5];
        local_140 = iVar20;
      }
      iVar64 = iVar64 + 1;
    } while (iVar64 < local_13c);
    if (*(int *)(param_1[0x21] + 0x58) == 3) {
      if (local_13c < 1) goto LAB_000dc4d6;
      iVar20 = param_1[7];
      iVar64 = 0;
      do {
        if (0 < local_140) {
          iVar28 = 0;
          do {
            while ((iVar45 = param_1[6] * iVar64 + iVar28,
                   (*(uint *)(param_1[0x27] + iVar45 * 4) & 7) == 0 &&
                   ((*(byte *)(param_1[10] + iVar45) & 10) == 10))) {
              uVar22 = 0;
              if ((int *)param_1[0x29] == (int *)0x0) {
                uVar70 = 2;
              }
              else if (*(int *)param_1[0x29] == 0) {
                uVar70 = 2;
              }
              else {
                uVar70 = 3;
                uVar22 = 1;
              }
              if ((int *)param_1[0x31] == (int *)0x0) {
                uVar70 = uVar22;
              }
              else if (*(int *)param_1[0x31] == 0) {
                uVar70 = uVar22;
              }
              uVar21 = (uint)*(ushort *)(param_1 + 0x3d);
              if (uVar21 == 0) {
                param_1[0x11] = 0;
                param_1[0x12] = 0;
                param_1[0x19] = 0;
                param_1[0x1a] = 0;
              }
              else {
                uVar46 = (uint)*(ushort *)((int)param_1 + 0xf6);
                if (*(int *)(*param_1 + 0x30) == 0x1c) {
                  av_log(0,0,"Assertion %s failed at %s:%d\n",
                         "s->avctx->codec_id != AV_CODEC_ID_H264","libavcodec/error_resilience.c",
                         0x493);
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                FUN_002c23b4(param_1[0x32],iVar64,0);
                iVar20 = iVar20 * iVar64 + iVar28;
                iVar54 = param_1[0x33];
                iVar48 = (int)*(short *)(iVar54 + iVar20 * 8);
                iVar45 = FUN_003e7d00(uVar46 * iVar48,uVar21);
                iVar54 = (int)*(short *)(iVar54 + iVar20 * 8 + 2);
                param_1[0x11] = iVar45;
                iVar20 = FUN_003e7d00(uVar46 * iVar54,uVar21);
                param_1[0x12] = iVar20;
                iVar20 = FUN_003e7d00((uVar46 - uVar21) * iVar48,uVar21);
                param_1[0x19] = iVar20;
                iVar20 = FUN_003e7d00((uVar46 - uVar21) * iVar54,uVar21);
                param_1[0x1a] = iVar20;
              }
              iVar45 = iVar28 + 1;
              (*(code *)param_1[0x41])(param_1[0x42],0,uVar70,0,param_1 + 0x11,iVar28,iVar64,0,0);
              local_140 = param_1[4];
              iVar20 = param_1[7];
              iVar28 = iVar45;
              if (local_140 <= iVar45) goto LAB_000dab06;
            }
            iVar28 = iVar28 + 1;
          } while (iVar28 < local_140);
LAB_000dab06:
          local_13c = param_1[5];
        }
        iVar64 = iVar64 + 1;
      } while (iVar64 < local_13c);
    }
    else {
LAB_000db1ae:
      iVar20 = param_1[0xb];
      iVar28 = *param_1;
      iVar64 = param_1[6];
      if (*(int *)(iVar28 + 0x30) == 0x1c) {
        if (param_1[0x3e] == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_000d9b60();
        }
        iVar45 = 4;
        local_f4 = local_140 << 2;
        local_fc = 4;
      }
      else {
        local_f4 = param_1[7];
        iVar45 = 2;
        local_fc = 2;
      }
      if (param_1[3] < 1) {
        iVar48 = 0;
        iVar54 = local_13c;
      }
      else {
        iVar48 = 0;
        iVar28 = 0;
        do {
          iVar54 = *(int *)(param_1[2] + iVar28 * 4);
          if (((*(uint *)(param_1[0x27] + iVar54 * 4) & 7) == 0) &&
             ((int)((uint)*(byte *)(param_1[10] + iVar54) << 0x1c) < 0)) {
            *(undefined1 *)(iVar20 + iVar54) = 0;
            if ((*(int *)param_1[0x29] != 0) && (iVar34 = param_1[0x2b], iVar34 != 0)) {
              uVar85 = FUN_003e7f94(iVar54,param_1[6]);
              iVar76 = param_1[0x23];
              iVar55 = param_1[0x2d];
              iVar65 = param_1[0x25];
              iVar74 = local_fc * (local_f4 * (int)uVar85 + (int)((ulonglong)uVar85 >> 0x20));
              *(undefined2 *)(iVar76 + iVar74 * 4) = *(undefined2 *)(iVar34 + iVar74 * 4);
              *(undefined2 *)(iVar74 * 4 + iVar76 + 2) = *(undefined2 *)(iVar34 + iVar74 * 4 + 2);
              *(undefined1 *)(iVar65 + iVar54 * 4) = *(undefined1 *)(iVar55 + iVar54 * 4);
            }
          }
          else {
            iVar48 = iVar48 + 1;
            *(undefined1 *)(iVar20 + iVar54) = 3;
          }
          iVar28 = iVar28 + 1;
        } while (iVar28 < param_1[3]);
        iVar28 = *param_1;
        iVar54 = param_1[5];
      }
      uVar21 = *(uint *)(iVar28 + 0x2ac) & 1;
      if ((uVar21 == 0) || (iVar48 <= local_140 / 2)) {
        if (iVar54 < 1) {
          local_140 = param_1[4];
          local_13c = iVar54;
          goto LAB_000dc4d6;
        }
        iVar20 = param_1[4];
        iVar64 = 0;
        local_140 = iVar20;
        do {
          if (0 < iVar20) {
            iVar28 = 0;
            do {
              iVar45 = param_1[6] * iVar64 + iVar28;
              if ((int *)param_1[0x29] == (int *)0x0) {
                uVar22 = 2;
              }
              else if (*(int *)param_1[0x29] == 0) {
                uVar22 = 2;
              }
              else {
                uVar22 = 1;
              }
              if (((*(uint *)(param_1[0x27] + iVar45 * 4) & 7) == 0) &&
                 ((int)((uint)*(byte *)(param_1[10] + iVar45) << 0x1c) < 0)) {
                param_1[0x11] = 0;
                param_1[0x12] = 0;
                (*(code *)param_1[0x41])(param_1[0x42],0,uVar22,0,param_1 + 0x11,iVar28,iVar64,0,0);
                iVar20 = param_1[4];
              }
              iVar28 = iVar28 + 1;
            } while (iVar28 < iVar20);
            iVar54 = param_1[5];
            local_140 = iVar20;
          }
          iVar64 = iVar64 + 1;
        } while (iVar64 < iVar54);
        iVar20 = param_1[7];
        local_13c = iVar54;
      }
      else {
        local_b0 = 0xfffe7961;
        iVar48 = local_f4 * 2;
        iVar28 = local_f4 * 3;
        local_ac = 99999;
LAB_000db2ba:
        local_ec = 0;
        uVar46 = uVar21;
        do {
          bVar80 = false;
          if (0 < iVar54) {
            iVar34 = param_1[4];
            local_d8 = 0;
            local_f8 = 0;
            local_134 = 1;
            local_154 = 0;
            do {
              if (0 < iVar34) {
                uVar81 = 0;
                uVar82 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                uVar83 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                uVar84 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                uVar73 = 0;
                iVar54 = local_154 + 1;
                do {
                  iVar55 = param_1[6];
                  local_58 = uVar81;
                  uStack_54 = uVar82;
                  local_48 = uVar81;
                  uStack_44 = uVar82;
                  local_40 = uVar81;
                  uStack_3c = uVar82;
                  local_88 = uVar81;
                  local_80 = uVar81;
                  uStack_7c = uVar82;
                  local_98[0] = uVar81;
                  local_98[2] = uVar83;
                  uStack_84 = uVar82;
                  local_78[0] = uVar81;
                  local_78[1] = uVar82;
                  local_68 = uVar81;
                  uStack_64 = uVar82;
                  local_50 = uVar81;
                  uStack_4c = uVar82;
                  if ((int)((uVar73 ^ local_154 ^ local_ec) << 0x1f) < 0) {
LAB_000db83c:
                    uVar73 = uVar73 + 1;
                  }
                  else {
                    iVar74 = local_154 * iVar55 + uVar73;
                    iVar65 = iVar20 + iVar74;
                    if (*(char *)(iVar20 + iVar74) == '\x03') goto LAB_000db83c;
                    uVar50 = 0;
                    if (uVar73 != 0) {
                      uVar50 = (uint)(*(char *)(iVar65 + -1) == '\x03');
                    }
                    uVar39 = uVar73 + 1;
                    if (((int)uVar39 < local_140) && (*(char *)(iVar65 + 1) == '\x03')) {
                      uVar50 = uVar21;
                    }
                    if ((((local_154 == 0) || (*(char *)(iVar20 + (iVar74 - iVar64)) != '\x03')) &&
                        ((local_13c <= local_134 || (*(char *)(iVar20 + iVar64 + iVar74) != '\x03'))
                        )) && (uVar50 == 0)) {
LAB_000db842:
                      uVar73 = uVar39;
                    }
                    else {
                      uVar50 = 0;
                      if (uVar73 != 0) {
                        uVar50 = (uint)(*(char *)(iVar65 + -1) == '\x02');
                      }
                      if (((int)uVar39 < local_140) && (*(char *)(iVar65 + 1) == '\x02')) {
                        uVar50 = uVar21;
                      }
                      if (((local_154 == 0) || (*(char *)(iVar20 + (iVar74 - iVar64)) != '\x02')) &&
                         ((local_13c <= local_134 || (*(char *)(iVar20 + iVar64 + iVar74) != '\x02')
                          ))) {
                        uVar50 = uVar50 ^ 1;
                        if ((int)local_ec < 2) {
                          uVar50 = 0;
                        }
                        if (uVar50 != 0) goto LAB_000db842;
                      }
                      iVar76 = local_fc * (uVar73 + local_f8);
                      uVar51 = uVar21;
                      uVar50 = uVar21;
                      uVar46 = local_154;
                      local_98[1] = uVar82;
                      local_98[3] = uVar84;
                      local_78[2] = uVar83;
                      local_78[3] = uVar84;
                      local_60 = uVar81;
                      uStack_5c = uVar82;
                      if (uVar73 == 0) {
                        uVar50 = 0;
                        if (1 < local_140) goto LAB_000dbe88;
                        if (local_154 != 0) {
                          if (*(char *)(iVar20 + (iVar74 - iVar64)) == '\0') {
                            if ((local_13c <= iVar54) ||
                               (*(char *)(iVar20 + iVar64 + iVar74) == '\0')) {
                              uVar46 = uVar50;
                              uVar73 = uVar21;
                              goto LAB_000db79e;
                            }
                            iVar23 = param_1[0x23];
                            local_130 = (uint *)param_1[0x25];
                            goto LAB_000db4b8;
                          }
LAB_000dc1e8:
                          iVar23 = param_1[0x23];
                          uVar51 = 0;
                          local_130 = (uint *)param_1[0x25];
                          uVar46 = uVar21;
                          goto LAB_000dbee8;
                        }
                        if ((local_13c < 2) || (*(char *)(iVar20 + iVar64 + iVar74) == '\0')) {
                          uVar73 = uVar21;
                          goto LAB_000db79e;
                        }
LAB_000dc198:
                        local_130 = (uint *)param_1[0x25];
                        iVar23 = param_1[0x23];
                        uVar46 = 0;
                        uVar50 = uVar21;
LAB_000db4c0:
                        iVar34 = iVar76 + iVar45 * local_f4;
                        sVar16 = *(short *)(iVar23 + iVar34 * 4);
                        sVar10 = *(short *)(iVar23 + iVar34 * 4 + 2);
                        local_98[uVar46] = (int)*(char *)((int)local_130 + (iVar55 + iVar74) * 4);
                        local_78[uVar46 * 2] = (int)sVar16;
                        local_78[uVar46 * 2 + 1] = (int)sVar10;
LAB_000db4ee:
                        if (uVar50 == 1) {
LAB_000db4f4:
                          iVar34 = 2;
                          local_128 = local_78[0];
                          local_118 = 3;
                          local_e4 = local_78[1];
                          local_11c = local_98[0];
                        }
                        else {
                          iVar34 = local_78[0] + local_78[2];
                          local_128 = local_78[0];
                          local_e4 = local_78[1];
                          local_11c = local_98[0];
                          local_124 = local_78[1] + local_78[3];
                          local_118 = local_98[0] + local_98[1];
                          if (local_98[0] == local_98[1]) {
                            if (uVar50 == 2) {
                              uVar51 = local_98[0] & (int)local_98[0] >> 0x1f;
                              local_68 = iVar34 / 2;
                              uStack_64 = local_124 / 2;
                              local_10c = local_78[0] & ~((int)local_78[0] >> 0x1f);
                              local_100 = local_78[1] & ~((int)local_78[1] >> 0x1f);
                              local_114 = local_98[0] & ~((int)local_98[0] >> 0x1f);
                              local_108 = local_78[0] & (int)local_78[0] >> 0x1f;
                              local_98[2] = local_118 / 2;
                              uVar46 = local_78[1] & (int)local_78[1] >> 0x1f;
                            }
                            else {
                              local_118 = local_118 + local_98[2];
                              iVar34 = iVar34 + local_68;
                              local_124 = local_124 + uStack_64;
                              if (local_98[2] != local_98[0]) goto LAB_000dc1de;
                              if (uVar50 == 4) {
                                iVar34 = iVar34 + local_60;
                                local_124 = local_124 + uStack_5c;
                                local_118 = local_118 + local_98[3];
                                if (local_98[3] != local_98[2]) goto LAB_000dc1de;
                                uVar22 = 4;
                              }
                              else {
                                uVar22 = 3;
                              }
                              uVar46 = FUN_003e7d00(iVar34,uVar22);
                              local_78[uVar50 * 2] = uVar46;
                              uVar46 = FUN_003e7d00(local_124,uVar22);
                              local_78[uVar50 * 2 + 1] = uVar46;
                              uVar51 = FUN_003e7d00(local_118,uVar22);
                              uVar78 = local_78[1];
                              uVar46 = local_78[0];
                              local_128 = local_78[0];
                              local_e4 = local_78[1];
                              local_98[uVar50] = uVar51;
                              local_114 = local_b0;
                              if (-99999 < (int)local_98[0]) {
                                local_114 = local_98[0];
                              }
                              uVar51 = local_ac;
                              if ((int)local_98[0] < 100000) {
                                uVar51 = local_98[0];
                              }
                              local_10c = local_b0;
                              if (-99999 < (int)uVar46) {
                                local_10c = uVar46;
                              }
                              local_108 = local_ac;
                              if ((int)uVar46 < 100000) {
                                local_108 = uVar46;
                              }
                              local_100 = local_b0;
                              if (-99999 < (int)uVar78) {
                                local_100 = uVar78;
                              }
                              uVar46 = local_ac;
                              if ((int)uVar78 < 100000) {
                                uVar46 = uVar78;
                              }
                            }
                            local_11c = local_98[0];
                            if ((int)local_10c < (int)local_78[2]) {
                              local_10c = local_78[2];
                            }
                            if ((int)local_100 < (int)local_78[3]) {
                              local_100 = local_78[3];
                            }
                            if ((int)local_114 < (int)local_98[1]) {
                              local_114 = local_98[1];
                            }
                            if ((int)local_78[2] <= (int)local_108) {
                              local_108 = local_78[2];
                            }
                            uVar78 = local_78[3];
                            if ((int)uVar46 <= (int)local_78[3]) {
                              uVar78 = uVar46;
                            }
                            if ((int)local_98[1] <= (int)uVar51) {
                              uVar51 = local_98[1];
                            }
                            if (uVar50 != 2) {
                              if ((int)local_10c < (int)local_68) {
                                local_10c = local_68;
                              }
                              if ((int)local_68 <= (int)local_108) {
                                local_108 = local_68;
                              }
                              if ((int)local_100 < (int)uStack_64) {
                                local_100 = uStack_64;
                              }
                              if ((int)uStack_64 <= (int)uVar78) {
                                uVar78 = uStack_64;
                              }
                              if ((int)local_114 < (int)local_98[2]) {
                                local_114 = local_98[2];
                              }
                              if ((int)local_98[2] <= (int)uVar51) {
                                uVar51 = local_98[2];
                              }
                              if (uVar50 == 4) {
                                if ((int)local_10c < (int)local_60) {
                                  local_10c = local_60;
                                }
                                if ((int)local_60 <= (int)local_108) {
                                  local_108 = local_60;
                                }
                                if ((int)local_100 < (int)uStack_5c) {
                                  local_100 = uStack_5c;
                                }
                                if ((int)uStack_5c <= (int)uVar78) {
                                  uVar78 = uStack_5c;
                                }
                                if ((int)local_114 < (int)local_98[3]) {
                                  local_114 = local_98[3];
                                }
                                if ((int)local_98[3] <= (int)uVar51) {
                                  uVar51 = local_98[3];
                                }
                              }
                            }
                            iVar55 = uVar50 + 1;
                            uVar51 = (local_118 - local_114) - uVar51;
                            local_78[iVar55 * 2] = (iVar34 - local_10c) - local_108;
                            local_78[iVar55 * 2 + 1] = (local_124 - local_100) - uVar78;
                            local_98[iVar55] = uVar51;
                            if (uVar50 == 4) {
                              uStack_84 = (int)uVar51 / 2;
                              local_50 = (int)local_50 / 2;
                              uStack_4c = (int)uStack_4c / 2;
                            }
                            local_118 = uVar50 + 4;
                            iVar34 = uVar50 + 3;
                          }
                          else {
LAB_000dc1de:
                            local_118 = uVar50 + 2;
                            iVar34 = uVar50 + 1;
                          }
                        }
                      }
                      else {
                        if (*(char *)(iVar65 + -1) == '\0') {
                          if (local_140 <= (int)uVar39) {
                            if (local_154 == 0) {
                              if (local_13c < 2) {
                                uVar73 = uVar39;
                              }
                              else {
                                if (*(char *)(iVar20 + iVar64 + iVar74) != '\0') goto LAB_000dc198;
                                uVar73 = uVar39;
                              }
                            }
                            else {
                              if (*(char *)(iVar20 + (iVar74 - iVar64)) != '\0') goto LAB_000dc1e8;
                              if (iVar54 < local_13c) {
                                if (*(char *)(iVar20 + iVar64 + iVar74) != '\0') {
                                  iVar23 = param_1[0x23];
                                  local_130 = (uint *)param_1[0x25];
                                  uVar50 = 0;
                                  goto LAB_000db4b8;
                                }
                                uVar46 = 0;
                                uVar73 = uVar39;
                              }
                              else {
                                uVar46 = 0;
                                uVar73 = uVar39;
                              }
                            }
                            goto LAB_000db79e;
                          }
                          uVar50 = 0;
LAB_000dbe88:
                          if (*(char *)(iVar65 + 1) != '\0') {
                            sVar10 = *(short *)(param_1[0x23] + (local_fc + iVar76) * 4 + 2);
                            cVar9 = *(char *)(param_1[0x25] + (iVar74 + 1) * 4);
                            local_78[uVar50 * 2] =
                                 (int)*(short *)(param_1[0x23] + (local_fc + iVar76) * 4);
                            local_78[uVar50 * 2 + 1] = (int)sVar10;
                            local_98[uVar50] = (int)cVar9;
                            uVar50 = uVar51;
                          }
                          if ((local_154 == 0) || (*(char *)(iVar20 + (iVar74 - iVar64)) == '\0')) {
                            if ((local_134 < local_13c) &&
                               (*(char *)(iVar20 + iVar64 + iVar74) != '\0')) {
                              iVar23 = param_1[0x23];
                              local_130 = (uint *)param_1[0x25];
LAB_000db4b8:
                              uVar46 = uVar50;
                              uVar50 = uVar50 + 1;
                              goto LAB_000db4c0;
                            }
                            uVar46 = 0;
                            if (uVar50 == 0) goto LAB_000db842;
                            iVar23 = param_1[0x23];
                            local_130 = (uint *)param_1[0x25];
                          }
                          else {
                            iVar23 = param_1[0x23];
                            local_130 = (uint *)param_1[0x25];
                            uVar46 = uVar50 + 1;
                            uVar51 = uVar50;
LAB_000dbee8:
                            uVar50 = uVar46;
                            iVar34 = iVar76 - iVar45 * local_f4;
                            cVar9 = *(char *)((int)local_130 + (iVar74 - iVar55) * 4);
                            sVar10 = *(short *)(iVar23 + iVar34 * 4 + 2);
                            local_78[uVar51 * 2] = (int)*(short *)(iVar23 + iVar34 * 4);
                            local_98[uVar51] = (int)cVar9;
                            local_78[uVar51 * 2 + 1] = (int)sVar10;
                            if (local_134 < local_13c) {
                              if (*(char *)(iVar20 + iVar64 + iVar74) != '\0') goto LAB_000db4b8;
                            }
                          }
                          goto LAB_000db4ee;
                        }
                        iVar23 = param_1[0x23];
                        local_130 = (uint *)param_1[0x25];
                        local_128 = (uint)*(short *)(iVar23 + (iVar76 - local_fc) * 4);
                        local_e4 = (uint)*(short *)(iVar23 + (iVar76 - local_fc) * 4 + 2);
                        local_11c = (uint)*(char *)((int)local_130 + (iVar74 + -1) * 4);
                        local_78[0] = local_128;
                        local_78[1] = local_e4;
                        local_98[0] = local_11c;
                        if ((int)uVar39 < local_140) {
                          uVar51 = 2;
                          goto LAB_000dbe88;
                        }
                        if (local_154 != 0) {
                          if (*(char *)(iVar20 + (iVar74 - iVar64)) != '\0') {
                            uVar46 = 2;
                            goto LAB_000dbee8;
                          }
                          if (local_13c <= iVar54) goto LAB_000dc1fc;
                          if (*(char *)(iVar20 + iVar64 + iVar74) != '\0') {
                            goto LAB_000db4b8;
                          }
                          goto LAB_000db4f4;
                        }
                        if ((1 < local_13c) && (*(char *)(iVar20 + iVar64 + iVar74) != '\0')) {
                          uVar46 = uVar21;
                          uVar50 = 2;
                          goto LAB_000db4c0;
                        }
LAB_000dc1fc:
                        iVar34 = 2;
                        local_118 = 3;
                      }
                      uVar46 = (uint)*(short *)(iVar23 + iVar76 * 4);
                      puVar25 = (undefined2 *)(iVar23 + iVar76 * 4);
                      sVar10 = puVar25[1];
                      local_98[iVar34] = (int)*(char *)((int)local_130 + iVar74 * 4);
                      iVar55 = 0;
                      local_100 = 0;
                      local_78[iVar34 * 2 + 1] = (int)sVar10;
                      local_78[iVar34 * 2] = uVar46;
                      local_124 = 0x40000000;
                      local_130 = local_78;
                      while( true ) {
                        iVar34 = local_124;
                        piVar69 = (int *)param_1[0x21];
                        iVar38 = *piVar69;
                        iVar66 = piVar69[8];
                        param_1[0x11] = local_128;
                        *puVar25 = (short)local_128;
                        param_1[0x12] = local_e4;
                        puVar25[1] = (short)local_e4;
                        if (-1 < (int)local_11c) {
                          iVar23 = uVar73 * 0x10 + local_154 * iVar66 * 0x10;
                          (*(code *)param_1[0x41])
                                    (param_1[0x42],local_11c,1,0,param_1 + 0x11,uVar73,local_154,0,0
                                    );
                          iVar56 = iVar38 + iVar23;
                          iVar66 = 0;
                          if ((uVar73 != 0) && (iVar66 = 0, *(char *)(iVar65 + -1) != '\0')) {
                            iVar52 = piVar69[8];
                            iVar66 = iVar56 + iVar52;
                            iVar32 = (uint)*(byte *)(iVar56 + -1) - (uint)*(byte *)(iVar38 + iVar23)
                            ;
                            if (iVar32 < 0) {
                              iVar32 = -iVar32;
                            }
                            iVar61 = (uint)*(byte *)(iVar66 + -1) - (uint)*(byte *)(iVar56 + iVar52)
                            ;
                            if (iVar61 < 0) {
                              iVar61 = -iVar61;
                            }
                            iVar67 = (uint)*(byte *)(iVar56 + iVar52 * 2 + -1) -
                                     (uint)*(byte *)(iVar56 + iVar52 * 2);
                            if (iVar67 < 0) {
                              iVar67 = -iVar67;
                            }
                            iVar26 = iVar66 + iVar52 + iVar52;
                            iVar57 = (uint)*(byte *)(iVar56 + iVar52 * 4 + -1) -
                                     (uint)*(byte *)(iVar66 + iVar52 + iVar52 * 2);
                            iVar40 = (uint)*(byte *)(iVar52 * 3 + iVar56 + -1) -
                                     (uint)*(byte *)(iVar66 + iVar52 * 2);
                            iVar66 = iVar26 + iVar52;
                            iVar26 = (uint)*(byte *)(iVar52 * 5 + iVar56 + -1) -
                                     (uint)*(byte *)(iVar26 + iVar52 * 2);
                            if (iVar40 < 0) {
                              iVar40 = -iVar40;
                            }
                            if (iVar57 < 0) {
                              iVar57 = -iVar57;
                            }
                            if (iVar26 < 0) {
                              iVar26 = -iVar26;
                            }
                            iVar68 = iVar66 + iVar52;
                            iVar41 = iVar68 + iVar52;
                            iVar62 = (uint)*(byte *)(iVar52 * 6 + iVar56 + -1) -
                                     (uint)*(byte *)(iVar66 + iVar52 * 2);
                            iVar68 = (uint)*(byte *)(iVar52 * 7 + iVar56 + -1) -
                                     (uint)*(byte *)(iVar68 + iVar52 * 2);
                            if (iVar62 < 0) {
                              iVar62 = -iVar62;
                            }
                            if (iVar68 < 0) {
                              iVar68 = -iVar68;
                            }
                            iVar66 = iVar41 + iVar52;
                            iVar41 = (uint)*(byte *)(iVar56 + iVar52 * 8 + -1) -
                                     (uint)*(byte *)(iVar41 + iVar52 * 2);
                            if (iVar41 < 0) {
                              iVar41 = -iVar41;
                            }
                            iVar27 = iVar66 + iVar52;
                            iVar63 = iVar27 + iVar52;
                            iVar58 = (uint)*(byte *)(iVar52 * 9 + iVar56 + -1) -
                                     (uint)*(byte *)(iVar66 + iVar52 * 2);
                            if (iVar58 < 0) {
                              iVar58 = -iVar58;
                            }
                            iVar27 = (uint)*(byte *)(iVar52 * 10 + iVar56 + -1) -
                                     (uint)*(byte *)(iVar27 + iVar52 * 2);
                            iVar66 = iVar63 + iVar52;
                            if (iVar27 < 0) {
                              iVar27 = -iVar27;
                            }
                            uVar51 = (uint)*(byte *)(iVar52 * 0xb + iVar56 + -1) -
                                     (uint)*(byte *)(iVar63 + iVar52 * 2);
                            iVar53 = iVar66 + iVar52;
                            uVar50 = (int)uVar51 >> 0x1f;
                            iVar63 = (uint)*(byte *)(iVar52 * 0xc + iVar56 + -1) -
                                     (uint)*(byte *)(iVar66 + iVar52 * 2);
                            iVar77 = iVar53 + iVar52;
                            if (iVar63 < 0) {
                              iVar63 = -iVar63;
                            }
                            iVar53 = (uint)*(byte *)(iVar52 * 0xd + iVar56 + -1) -
                                     (uint)*(byte *)(iVar53 + iVar52 * 2);
                            if (iVar53 < 0) {
                              iVar53 = -iVar53;
                            }
                            iVar66 = (uint)*(byte *)(iVar52 * 0xf + iVar56 + -1) -
                                     (uint)*(byte *)(iVar77 + iVar52 * 3);
                            iVar52 = (uint)*(byte *)(iVar52 * 0xe + iVar56 + -1) -
                                     (uint)*(byte *)(iVar77 + iVar52 * 2);
                            if (iVar52 < 0) {
                              iVar52 = -iVar52;
                            }
                            if (iVar66 < 0) {
                              iVar66 = -iVar66;
                            }
                            iVar66 = iVar66 + iVar52 + iVar53 + iVar63 + iVar58 + iVar68 + iVar26 +
                                                  iVar67 + iVar32 + iVar61 + iVar40 + iVar57 +
                                                  iVar62 + iVar41 + iVar27 +
                                                  ((uVar51 ^ uVar50) - uVar50);
                          }
                          if (((int)uVar39 < local_140) && (*(char *)(iVar65 + 1) != '\0')) {
                            iVar61 = piVar69[8];
                            iVar32 = (uint)*(byte *)(iVar56 + 0xf) - (uint)*(byte *)(iVar56 + 0x10);
                            iVar52 = (uint)*(byte *)(iVar56 + iVar61 + 0xf) -
                                     (uint)*(byte *)(iVar56 + iVar61 + 0x10);
                            if (iVar32 < 0) {
                              iVar32 = -iVar32;
                            }
                            iVar67 = iVar56 + iVar61 * 2;
                            if (iVar52 < 0) {
                              iVar52 = -iVar52;
                            }
                            iVar40 = iVar61 * 3 + iVar56;
                            iVar57 = iVar56 + iVar61 * 4;
                            iVar67 = (uint)*(byte *)(iVar67 + 0xf) - (uint)*(byte *)(iVar67 + 0x10);
                            if (iVar67 < 0) {
                              iVar67 = -iVar67;
                            }
                            iVar62 = iVar61 * 5 + iVar56;
                            iVar40 = (uint)*(byte *)(iVar40 + 0xf) - (uint)*(byte *)(iVar40 + 0x10);
                            iVar26 = iVar61 * 10 + iVar56;
                            if (iVar40 < 0) {
                              iVar40 = -iVar40;
                            }
                            iVar68 = iVar61 * 6 + iVar56;
                            iVar57 = (uint)*(byte *)(iVar57 + 0xf) - (uint)*(byte *)(iVar57 + 0x10);
                            if (iVar57 < 0) {
                              iVar57 = -iVar57;
                            }
                            iVar58 = iVar61 * 0xb + iVar56;
                            iVar41 = iVar61 * 7 + iVar56;
                            iVar62 = (uint)*(byte *)(iVar62 + 0xf) - (uint)*(byte *)(iVar62 + 0x10);
                            iVar27 = iVar56 + iVar61 * 8;
                            if (iVar62 < 0) {
                              iVar62 = -iVar62;
                            }
                            iVar53 = iVar61 * 0xc + iVar56;
                            iVar63 = iVar61 * 9 + iVar56;
                            iVar68 = (uint)*(byte *)(iVar68 + 0xf) - (uint)*(byte *)(iVar68 + 0x10);
                            if (iVar68 < 0) {
                              iVar68 = -iVar68;
                            }
                            iVar77 = iVar61 * 0xd + iVar56;
                            iVar41 = (uint)*(byte *)(iVar41 + 0xf) - (uint)*(byte *)(iVar41 + 0x10);
                            if (iVar41 < 0) {
                              iVar41 = -iVar41;
                            }
                            iVar72 = iVar61 * 0xe + iVar56;
                            iVar75 = iVar56 + iVar61 * 0xf;
                            iVar61 = (uint)*(byte *)(iVar27 + 0xf) - (uint)*(byte *)(iVar27 + 0x10);
                            if (iVar61 < 0) {
                              iVar61 = -iVar61;
                            }
                            iVar27 = (uint)*(byte *)(iVar63 + 0xf) - (uint)*(byte *)(iVar63 + 0x10);
                            if (iVar27 < 0) {
                              iVar27 = -iVar27;
                            }
                            iVar26 = (uint)*(byte *)(iVar26 + 0xf) - (uint)*(byte *)(iVar26 + 0x10);
                            if (iVar26 < 0) {
                              iVar26 = -iVar26;
                            }
                            iVar58 = (uint)*(byte *)(iVar58 + 0xf) - (uint)*(byte *)(iVar58 + 0x10);
                            if (iVar58 < 0) {
                              iVar58 = -iVar58;
                            }
                            iVar63 = (uint)*(byte *)(iVar53 + 0xf) - (uint)*(byte *)(iVar53 + 0x10);
                            iVar53 = (uint)*(byte *)(iVar77 + 0xf) - (uint)*(byte *)(iVar77 + 0x10);
                            if (iVar63 < 0) {
                              iVar63 = -iVar63;
                            }
                            uVar50 = (uint)*(byte *)(iVar72 + 0xf) - (uint)*(byte *)(iVar72 + 0x10);
                            if (iVar53 < 0) {
                              iVar53 = -iVar53;
                            }
                            uVar51 = (int)uVar50 >> 0x1f;
                            iVar77 = (uint)*(byte *)(iVar75 + 0xf) - (uint)*(byte *)(iVar75 + 0x10);
                            if (iVar77 < 0) {
                              iVar77 = -iVar77;
                            }
                            iVar66 = iVar77 + ((uVar50 ^ uVar51) - uVar51) +
                                              iVar53 + iVar27 + iVar61 + iVar41 + iVar68 + iVar62 +
                                                  iVar57 + iVar40 + iVar52 + iVar66 + iVar32 +
                                                                    iVar67 + iVar26 + iVar58 +
                                                  iVar63;
                          }
                          if ((local_154 != 0) && (*(char *)(iVar20 + (iVar74 - iVar64)) != '\0')) {
                            iVar32 = piVar69[8];
                            iVar23 = (uint)*(byte *)(iVar56 - iVar32) -
                                     (uint)*(byte *)(iVar38 + iVar23);
                            if (iVar23 < 0) {
                              iVar23 = -iVar23;
                            }
                            iVar38 = (uint)*(byte *)(iVar56 + (1 - iVar32)) -
                                     (uint)*(byte *)(iVar56 + 1);
                            if (iVar38 < 0) {
                              iVar38 = -iVar38;
                            }
                            iVar52 = (uint)*(byte *)(iVar56 + (2 - iVar32)) -
                                     (uint)*(byte *)(iVar56 + 2);
                            iVar61 = (uint)*(byte *)(iVar56 + (3 - iVar32)) -
                                     (uint)*(byte *)(iVar56 + 3);
                            if (iVar52 < 0) {
                              iVar52 = -iVar52;
                            }
                            if (iVar61 < 0) {
                              iVar61 = -iVar61;
                            }
                            iVar67 = (uint)*(byte *)(iVar56 + (4 - iVar32)) -
                                     (uint)*(byte *)(iVar56 + 4);
                            iVar40 = (uint)*(byte *)(iVar56 + (5 - iVar32)) -
                                     (uint)*(byte *)(iVar56 + 5);
                            if (iVar67 < 0) {
                              iVar67 = -iVar67;
                            }
                            if (iVar40 < 0) {
                              iVar40 = -iVar40;
                            }
                            iVar57 = (uint)*(byte *)(iVar56 + (6 - iVar32)) -
                                     (uint)*(byte *)(iVar56 + 6);
                            iVar26 = (uint)*(byte *)(iVar56 + (7 - iVar32)) -
                                     (uint)*(byte *)(iVar56 + 7);
                            if (iVar57 < 0) {
                              iVar57 = -iVar57;
                            }
                            if (iVar26 < 0) {
                              iVar26 = -iVar26;
                            }
                            iVar62 = (uint)*(byte *)(iVar56 + (8 - iVar32)) -
                                     (uint)*(byte *)(iVar56 + 8);
                            iVar68 = (uint)*(byte *)(iVar56 + (9 - iVar32)) -
                                     (uint)*(byte *)(iVar56 + 9);
                            if (iVar62 < 0) {
                              iVar62 = -iVar62;
                            }
                            if (iVar68 < 0) {
                              iVar68 = -iVar68;
                            }
                            iVar41 = (uint)*(byte *)(iVar56 + (10 - iVar32)) -
                                     (uint)*(byte *)(iVar56 + 10);
                            iVar58 = (uint)*(byte *)(iVar56 + (0xb - iVar32)) -
                                     (uint)*(byte *)(iVar56 + 0xb);
                            if (iVar41 < 0) {
                              iVar41 = -iVar41;
                            }
                            if (iVar58 < 0) {
                              iVar58 = -iVar58;
                            }
                            iVar27 = (uint)*(byte *)(iVar56 + (0xc - iVar32)) -
                                     (uint)*(byte *)(iVar56 + 0xc);
                            uVar50 = (uint)*(byte *)(iVar56 + (0xd - iVar32)) -
                                     (uint)*(byte *)(iVar56 + 0xd);
                            if (iVar27 < 0) {
                              iVar27 = -iVar27;
                            }
                            uVar51 = (int)uVar50 >> 0x1f;
                            iVar63 = (uint)*(byte *)(iVar56 + (0xe - iVar32)) -
                                     (uint)*(byte *)(iVar56 + 0xe);
                            iVar32 = (uint)*(byte *)(iVar56 + (0xf - iVar32)) -
                                     (uint)*(byte *)(iVar56 + 0xf);
                            if (iVar63 < 0) {
                              iVar63 = -iVar63;
                            }
                            if (iVar32 < 0) {
                              iVar32 = -iVar32;
                            }
                            iVar66 = iVar32 + iVar63 + iVar58 + iVar41 + iVar68 + iVar62 + iVar26 +
                                                  iVar57 + iVar40 + iVar67 + iVar61 + iVar52 +
                                                  iVar38 + iVar66 + iVar23 + iVar27 +
                                                  ((uVar50 ^ uVar51) - uVar51);
                          }
                          if ((local_134 < local_13c) &&
                             (*(char *)(iVar20 + iVar64 + iVar74) != '\0')) {
                            iVar23 = piVar69[8];
                            iVar52 = iVar23 * 0x10 + iVar56;
                            iVar32 = iVar56 + iVar23 * 0xf;
                            iVar23 = (uint)*(byte *)(iVar56 + iVar23 * 0xf) -
                                     (uint)*(byte *)(iVar32 + iVar23);
                            iVar38 = (uint)*(byte *)(iVar32 + 1) - (uint)*(byte *)(iVar52 + 1);
                            if (iVar23 < 0) {
                              iVar23 = -iVar23;
                            }
                            iVar56 = (uint)*(byte *)(iVar32 + 2) - (uint)*(byte *)(iVar52 + 2);
                            if (iVar38 < 0) {
                              iVar38 = -iVar38;
                            }
                            iVar61 = (uint)*(byte *)(iVar32 + 3) - (uint)*(byte *)(iVar52 + 3);
                            if (iVar56 < 0) {
                              iVar56 = -iVar56;
                            }
                            iVar67 = (uint)*(byte *)(iVar32 + 4) - (uint)*(byte *)(iVar52 + 4);
                            if (iVar61 < 0) {
                              iVar61 = -iVar61;
                            }
                            iVar40 = (uint)*(byte *)(iVar32 + 5) - (uint)*(byte *)(iVar52 + 5);
                            if (iVar67 < 0) {
                              iVar67 = -iVar67;
                            }
                            iVar57 = (uint)*(byte *)(iVar32 + 6) - (uint)*(byte *)(iVar52 + 6);
                            if (iVar40 < 0) {
                              iVar40 = -iVar40;
                            }
                            iVar26 = (uint)*(byte *)(iVar32 + 7) - (uint)*(byte *)(iVar52 + 7);
                            if (iVar57 < 0) {
                              iVar57 = -iVar57;
                            }
                            iVar62 = (uint)*(byte *)(iVar32 + 8) - (uint)*(byte *)(iVar52 + 8);
                            if (iVar26 < 0) {
                              iVar26 = -iVar26;
                            }
                            iVar68 = (uint)*(byte *)(iVar32 + 9) - (uint)*(byte *)(iVar52 + 9);
                            if (iVar62 < 0) {
                              iVar62 = -iVar62;
                            }
                            iVar41 = (uint)*(byte *)(iVar32 + 10) - (uint)*(byte *)(iVar52 + 10);
                            if (iVar68 < 0) {
                              iVar68 = -iVar68;
                            }
                            iVar58 = (uint)*(byte *)(iVar32 + 0xb) - (uint)*(byte *)(iVar52 + 0xb);
                            if (iVar41 < 0) {
                              iVar41 = -iVar41;
                            }
                            iVar27 = (uint)*(byte *)(iVar32 + 0xc) - (uint)*(byte *)(iVar52 + 0xc);
                            if (iVar58 < 0) {
                              iVar58 = -iVar58;
                            }
                            if (iVar27 < 0) {
                              iVar27 = -iVar27;
                            }
                            iVar63 = (uint)*(byte *)(iVar32 + 0xd) - (uint)*(byte *)(iVar52 + 0xd);
                            iVar53 = (uint)*(byte *)(iVar32 + 0xe) - (uint)*(byte *)(iVar52 + 0xe);
                            if (iVar63 < 0) {
                              iVar63 = -iVar63;
                            }
                            iVar32 = (uint)*(byte *)(iVar32 + 0xf) - (uint)*(byte *)(iVar52 + 0xf);
                            if (iVar53 < 0) {
                              iVar53 = -iVar53;
                            }
                            if (iVar32 < 0) {
                              iVar32 = -iVar32;
                            }
                            iVar66 = iVar32 + iVar53 + iVar27 + iVar58 + iVar41 + iVar68 + iVar62 +
                                                  iVar26 + iVar57 + iVar40 + iVar67 + iVar61 +
                                                  iVar56 + iVar38 + iVar66 + iVar23 + iVar63;
                          }
                          iVar23 = param_1[0x23];
                          if (iVar66 <= local_124) {
                            local_124 = iVar66;
                          }
                          puVar25 = (undefined2 *)(iVar23 + iVar76 * 4);
                          if (iVar66 <= iVar34) {
                            local_100 = iVar55;
                          }
                        }
                        iVar55 = iVar55 + 1;
                        if (iVar55 == local_118) break;
                        local_128 = local_130[2];
                        local_e4 = local_130[3];
                        local_11c = local_98[iVar55];
                        local_130 = local_130 + 2;
                      }
                      uVar50 = local_78[local_100 * 2];
                      uVar51 = local_78[local_100 * 2 + 1];
                      param_1[0x11] = uVar50;
                      uVar18 = (undefined2)uVar50;
                      param_1[0x12] = uVar51;
                      uVar19 = (undefined2)uVar51;
                      *puVar25 = uVar18;
                      puVar25[1] = uVar19;
                      *(undefined2 *)(iVar23 + (local_f4 + iVar76) * 4) = uVar18;
                      *(undefined2 *)(iVar23 + (local_f4 + iVar76) * 4 + 2) = uVar19;
                      if (local_fc == 2) {
                        iVar76 = iVar76 + 1;
                        *(undefined2 *)(iVar23 + iVar76 * 4) = uVar18;
                        *(undefined2 *)(iVar23 + iVar76 * 4 + 2) = uVar19;
                        *(undefined2 *)(iVar23 + (local_f4 + iVar76) * 4) = uVar18;
                        *(undefined2 *)(iVar23 + (local_f4 + iVar76) * 4 + 2) = uVar19;
                      }
                      else {
                        *(undefined2 *)(iVar23 + (iVar48 + iVar76) * 4) = uVar18;
                        *(undefined2 *)(iVar23 + (iVar48 + iVar76) * 4 + 2) = uVar19;
                        if (local_fc == 4) {
                          *(undefined2 *)(iVar23 + (iVar76 + iVar28) * 4) = uVar18;
                          *(undefined2 *)(iVar23 + (iVar76 + iVar28) * 4 + 2) = uVar19;
                        }
                        iVar34 = iVar76 + 1;
                        iVar55 = iVar34 * 4;
                        *(undefined2 *)(iVar23 + iVar34 * 4) = uVar18;
                        *(undefined2 *)(iVar23 + iVar55 + 2) = uVar19;
                        *(undefined2 *)(iVar23 + (local_f4 + iVar34) * 4) = uVar18;
                        *(undefined2 *)(iVar23 + (local_f4 + iVar34) * 4 + 2) = uVar19;
                        *(undefined2 *)(iVar23 + (iVar34 + iVar48) * 4) = uVar18;
                        *(undefined2 *)(iVar23 + (iVar34 + iVar48) * 4 + 2) = uVar19;
                        if (local_fc == 4) {
                          *(undefined2 *)(iVar23 + (iVar34 + iVar28) * 4) = uVar18;
                          *(undefined2 *)(iVar23 + (iVar34 + iVar28) * 4 + 2) = uVar19;
                        }
                        iVar34 = iVar76 + 2;
                        *(undefined2 *)(iVar23 + iVar55 + 4) = uVar18;
                        *(undefined2 *)(iVar55 + 4 + iVar23 + 2) = uVar19;
                        *(undefined2 *)(iVar23 + (local_f4 + iVar34) * 4) = uVar18;
                        *(undefined2 *)(iVar23 + (local_f4 + iVar34) * 4 + 2) = uVar19;
                        *(undefined2 *)(iVar23 + (iVar34 + iVar48) * 4) = uVar18;
                        *(undefined2 *)(iVar23 + (iVar34 + iVar48) * 4 + 2) = uVar19;
                        if (local_fc == 4) {
                          iVar76 = iVar76 + 3;
                          *(undefined2 *)(iVar23 + (iVar34 + iVar28) * 4) = uVar18;
                          *(undefined2 *)(iVar23 + (iVar34 + iVar28) * 4 + 2) = uVar19;
                          *(undefined2 *)(iVar23 + iVar55 + 8) = uVar18;
                          *(undefined2 *)(iVar23 + iVar55 + 8 + 2) = uVar19;
                          *(undefined2 *)(iVar23 + (local_f4 + iVar76) * 4) = uVar18;
                          *(undefined2 *)(iVar23 + (local_f4 + iVar76) * 4 + 2) = uVar19;
                          *(undefined2 *)(iVar23 + (iVar48 + iVar76) * 4) = uVar18;
                          *(undefined2 *)(iVar23 + (iVar48 + iVar76) * 4 + 2) = uVar19;
                          *(undefined2 *)(iVar23 + (iVar76 + iVar28) * 4) = uVar18;
                          *(undefined2 *)(iVar23 + (iVar76 + iVar28) * 4 + 2) = uVar19;
                        }
                      }
                      (*(code *)param_1[0x41])
                                (param_1[0x42],local_98[local_100],1,0,param_1 + 0x11,uVar73,
                                 local_154,0,0);
                      if ((uVar46 == param_1[0x11]) && ((int)sVar10 == param_1[0x12])) {
                        uVar43 = 1;
                      }
                      else {
                        local_d8 = local_d8 + 1;
                        uVar43 = 2;
                      }
                      *(undefined1 *)(iVar20 + iVar74) = uVar43;
                      iVar34 = param_1[4];
                      uVar46 = 0;
                      uVar73 = uVar39;
                    }
                  }
LAB_000db79e:
                } while ((int)uVar73 < iVar34);
                iVar54 = param_1[5];
              }
              local_e0 = local_154 + 1;
              local_134 = local_134 + 1;
              local_f8 = local_f8 + local_f4;
              local_154 = local_e0;
            } while ((int)local_e0 < iVar54);
            bVar80 = false;
            if (local_d8 != 0) {
              bVar80 = true;
            }
          }
          local_ec = local_ec + 1;
          if ((int)local_ec < 2) {
            bVar80 = true;
          }
          if (local_ec == 10) {
            bVar80 = false;
          }
        } while (bVar80);
        if (uVar46 == 0) {
          iVar34 = param_1[3];
          if (0 < iVar34) {
            iVar54 = param_1[2];
            iVar55 = 0;
            do {
              iVar65 = *(int *)(iVar54 + iVar55 * 4);
              cVar9 = *(char *)(iVar20 + iVar65);
              while (cVar9 != '\0') {
                *(undefined1 *)(iVar20 + iVar65) = 3;
                iVar55 = iVar55 + 1;
                iVar34 = param_1[3];
                if (iVar34 <= iVar55) goto LAB_000db836;
                iVar54 = param_1[2];
                iVar65 = *(int *)(iVar54 + iVar55 * 4);
                cVar9 = *(char *)(iVar20 + iVar65);
              }
              iVar55 = iVar55 + 1;
            } while (iVar55 < iVar34);
LAB_000db836:
            iVar54 = param_1[5];
          }
          goto LAB_000db2ba;
        }
        local_140 = param_1[4];
        iVar20 = param_1[7];
        local_13c = iVar54;
      }
    }
    local_154 = param_1[0xc];
    if ((0 < local_13c) && (0 < local_140)) {
      iVar64 = param_1[0x27];
      iVar28 = param_1[6];
      local_148 = 0;
      local_124 = 0;
      do {
        iVar54 = 0;
        iVar45 = local_148 * iVar28;
        local_150 = (uint *)(iVar64 + iVar45 * 4);
        do {
          while ((puVar37 = local_150 + 1, (*local_150 & 7) == 0 || (param_1[0x3f] == 0))) {
            uVar21 = 0;
            iVar55 = *(int *)(iVar44 + 0x20);
            iVar74 = *(int *)(iVar44 + 0x24);
            iVar76 = *(int *)(iVar44 + 0x28);
            piVar69 = (int *)param_1[0x21];
            iVar48 = piVar69[1];
            iVar65 = *piVar69;
            iVar34 = piVar69[2];
            do {
              uVar46 = uVar21 & 1;
              iVar66 = (int)uVar21 >> 1;
              iVar38 = 0;
              iVar23 = 8;
              pbVar31 = (byte *)((local_148 * iVar55 + iVar54) * 0x10 +
                                 (iVar66 * iVar55 + uVar46) * 8 + iVar65);
              do {
                bVar33 = *pbVar31;
                iVar23 = iVar23 + -1;
                pbVar3 = pbVar31 + 1;
                pbVar49 = pbVar31 + 2;
                pbVar4 = pbVar31 + 3;
                pbVar5 = pbVar31 + 4;
                pbVar1 = pbVar31 + 5;
                pbVar6 = pbVar31 + 6;
                pbVar7 = pbVar31 + 7;
                pbVar31 = pbVar31 + iVar55;
                iVar38 = (uint)*pbVar7 +
                         (uint)*pbVar6 +
                         (uint)*pbVar1 +
                         (uint)*pbVar5 +
                         (uint)*pbVar4 + (uint)*pbVar49 + iVar38 + (uint)bVar33 + (uint)*pbVar3;
              } while (iVar23 != 0);
              uVar21 = uVar21 + 1;
              *(short *)((int)puVar37 +
                        local_154 + (iVar20 * iVar66 + uVar46) * 2 +
                        (local_124 - iVar64) + iVar45 * -4 + -4) = (short)(iVar38 + 4 >> 3);
            } while (uVar21 != 4);
            iVar55 = 8;
            pbVar31 = (byte *)(iVar48 + iVar54 * 8 + local_148 * iVar74 * 8);
            pbVar49 = (byte *)(iVar34 + iVar54 * 8 + local_148 * iVar76 * 8);
            iVar48 = 0;
            iVar34 = 0;
            do {
              iVar55 = iVar55 + -1;
              iVar34 = (uint)pbVar31[7] +
                       (uint)pbVar31[5] +
                       (uint)pbVar31[3] +
                       (uint)pbVar31[1] + iVar34 + (uint)*pbVar31 + (uint)pbVar31[2] +
                       (uint)pbVar31[4] + (uint)pbVar31[6];
              pbVar31 = pbVar31 + iVar74;
              iVar48 = (uint)pbVar49[7] +
                       (uint)pbVar49[5] +
                       (uint)pbVar49[3] +
                       (uint)pbVar49[1] + iVar48 + (uint)*pbVar49 + (uint)pbVar49[2] +
                       (uint)pbVar49[4] + (uint)pbVar49[6];
              pbVar49 = pbVar49 + iVar76;
            } while (iVar55 != 0);
            iVar55 = iVar45 + iVar54;
            iVar65 = param_1[0xe];
            iVar54 = iVar54 + 1;
            *(short *)(param_1[0xd] + iVar55 * 2) = (short)(iVar34 + 4 >> 3);
            *(short *)(iVar65 + iVar55 * 2) = (short)(iVar48 + 4 >> 3);
            local_150 = puVar37;
            if (iVar54 == local_140) goto LAB_000dacd6;
          }
          iVar54 = iVar54 + 1;
          local_150 = puVar37;
        } while (iVar54 != local_140);
LAB_000dacd6:
        local_124 = local_124 + iVar20 * 4;
        local_148 = local_148 + 1;
      } while (local_148 != local_13c);
    }
  }
  FUN_000d9630(param_1,local_154,local_140 << 1,local_13c << 1,iVar20,1);
  FUN_000d9630(param_1,param_1[0xd],param_1[4],param_1[5],param_1[6],0);
  FUN_000d9630(param_1,param_1[0xe],param_1[4],param_1[5],param_1[6],0);
  iVar20 = param_1[4];
  iVar28 = param_1[5];
  iVar64 = param_1[0xc];
  iVar45 = param_1[7];
  if ((2 < iVar28 * 2) && (iVar54 = iVar20 * 2 + -1, 1 < iVar54)) {
    iVar48 = iVar28 * 2 + -1;
    psVar60 = (short *)(iVar64 + -2 + (iVar20 * 2 + iVar45) * 2);
    psVar71 = (short *)(iVar45 * 2 + 2 + iVar64);
    local_154 = 1;
    do {
      psVar24 = psVar71;
      iVar34 = (int)psVar71[-1];
      do {
        sVar10 = *psVar24;
        psVar2 = psVar24 + 1;
        *psVar24 = (short)((uint)(((sVar10 * 8 - iVar34) - (int)*psVar2) * 0x2aab + 0x8000) >> 0x10)
        ;
        psVar24 = psVar2;
        iVar34 = (int)sVar10;
      } while (psVar60 != psVar2);
      psVar71 = psVar71 + iVar45;
      psVar60 = psVar60 + iVar45;
      local_154 = local_154 + 1;
    } while (local_154 != iVar48);
    psVar60 = (short *)(iVar64 + 2);
    do {
      psVar24 = psVar60 + 1;
      iVar55 = 1;
      psVar71 = psVar24 + iVar45 + -1;
      iVar34 = (int)*psVar60;
      do {
        sVar10 = *psVar71;
        iVar55 = iVar55 + 1;
        *psVar71 = (short)((uint)(((sVar10 * 8 - iVar34) - (int)psVar71[iVar45]) * 0x2aab + 0x8000)
                          >> 0x10);
        psVar71 = psVar71 + iVar45;
        iVar34 = (int)sVar10;
      } while (iVar55 != iVar48);
      psVar60 = psVar24;
    } while ((short *)(iVar64 + iVar54 * 2) != psVar24);
  }
  if (0 < iVar28) {
    local_148 = 0;
    do {
      if (0 < iVar20) {
        local_150 = (uint *)0x0;
        do {
          iVar64 = param_1[6] * local_148 + (int)local_150;
          if (((*(uint *)(param_1[0x27] + iVar64 * 4) & 0x78) == 0) &&
             ((int)((uint)*(byte *)(param_1[10] + iVar64) << 0x1e) < 0)) {
            piVar69 = (int *)param_1[0x21];
            iVar28 = piVar69[1] + (int)local_150 * 8 + *(int *)(iVar44 + 0x24) * local_148 * 8;
            iVar20 = *piVar69 + (*(int *)(iVar44 + 0x20) * local_148 + (int)local_150) * 0x10;
            iVar64 = piVar69[2] + (int)local_150 * 8 + *(int *)(iVar44 + 0x28) * local_148 * 8;
            local_154 = 0;
            do {
              iVar45 = (local_154 & 1) * 8;
              iVar54 = ((int)local_154 >> 1) * 8;
              uVar21 = (uint)*(short *)(param_1[0xc] +
                                       (param_1[7] * (local_148 * 2 + ((int)local_154 >> 1)) +
                                       (int)local_150 * 2 + (local_154 & 1)) * 2);
              if (0x7f7 < (int)uVar21) {
                uVar21 = 0x7f8;
              }
              iVar48 = iVar54 + 8;
              do {
                uVar43 = (undefined1)((uVar21 & ~((int)uVar21 >> 0x1f) & 0x7ff) >> 3);
                *(undefined1 *)(iVar45 + iVar20 + piVar69[8] * iVar54) = uVar43;
                *(undefined1 *)(iVar45 + 1 + iVar20 + piVar69[8] * iVar54) = uVar43;
                *(undefined1 *)(iVar45 + 2 + iVar20 + piVar69[8] * iVar54) = uVar43;
                *(undefined1 *)(iVar45 + 3 + iVar20 + piVar69[8] * iVar54) = uVar43;
                *(undefined1 *)(iVar45 + 4 + iVar20 + piVar69[8] * iVar54) = uVar43;
                *(undefined1 *)(iVar45 + 5 + iVar20 + piVar69[8] * iVar54) = uVar43;
                *(undefined1 *)(iVar45 + 6 + iVar20 + piVar69[8] * iVar54) = uVar43;
                iVar34 = piVar69[8] * iVar54;
                iVar54 = iVar54 + 1;
                *(undefined1 *)(iVar45 + 7 + iVar20 + iVar34) = uVar43;
              } while (iVar48 != iVar54);
              local_154 = local_154 + 1;
            } while (local_154 != 4);
            iVar20 = param_1[6] * local_148 + (int)local_150;
            uVar21 = (uint)*(short *)(param_1[0xd] + iVar20 * 2);
            uVar46 = (uint)*(short *)(param_1[0xe] + iVar20 * 2);
            if (0x7f7 < (int)uVar21) {
              uVar21 = 0x7f8;
            }
            if (0x7f7 < (int)uVar46) {
              uVar46 = 0x7f8;
            }
            iVar20 = 0;
            do {
              uVar17 = (undefined1)((uVar21 & ~((int)uVar21 >> 0x1f) & 0x7ff) >> 3);
              *(undefined1 *)(iVar28 + piVar69[9] * iVar20) = uVar17;
              uVar43 = (undefined1)((uVar46 & ~((int)uVar46 >> 0x1f) & 0x7ff) >> 3);
              *(undefined1 *)(iVar64 + piVar69[10] * iVar20) = uVar43;
              *(undefined1 *)(piVar69[9] * iVar20 + iVar28 + 1) = uVar17;
              *(undefined1 *)(piVar69[10] * iVar20 + iVar64 + 1) = uVar43;
              *(undefined1 *)(piVar69[9] * iVar20 + iVar28 + 2) = uVar17;
              *(undefined1 *)(piVar69[10] * iVar20 + iVar64 + 2) = uVar43;
              *(undefined1 *)(piVar69[9] * iVar20 + iVar28 + 3) = uVar17;
              *(undefined1 *)(piVar69[10] * iVar20 + iVar64 + 3) = uVar43;
              *(undefined1 *)(piVar69[9] * iVar20 + iVar28 + 4) = uVar17;
              *(undefined1 *)(piVar69[10] * iVar20 + iVar64 + 4) = uVar43;
              *(undefined1 *)(piVar69[9] * iVar20 + iVar28 + 5) = uVar17;
              *(undefined1 *)(piVar69[10] * iVar20 + iVar64 + 5) = uVar43;
              *(undefined1 *)(piVar69[9] * iVar20 + iVar28 + 6) = uVar17;
              *(undefined1 *)(piVar69[10] * iVar20 + iVar64 + 6) = uVar43;
              *(undefined1 *)(piVar69[9] * iVar20 + iVar28 + 7) = uVar17;
              iVar45 = piVar69[10] * iVar20;
              iVar20 = iVar20 + 1;
              *(undefined1 *)(iVar45 + iVar64 + 7) = uVar43;
            } while (iVar20 != 8);
            iVar20 = param_1[4];
          }
          local_150 = (uint *)((int)local_150 + 1);
        } while ((int)local_150 < iVar20);
        iVar28 = param_1[5];
      }
      local_148 = local_148 + 1;
    } while (local_148 < iVar28);
  }
  if (*(int *)(*param_1 + 0x2ac) << 0x1e < 0) {
    FUN_000d9b90(param_1,*(undefined4 *)param_1[0x21],iVar20 << 1,iVar28 << 1,
                 *(undefined4 *)(iVar44 + 0x20),1);
    FUN_000d9b90(param_1,*(undefined4 *)(param_1[0x21] + 4),param_1[4],param_1[5],
                 *(undefined4 *)(iVar44 + 0x24),0);
    FUN_000d9b90(param_1,*(undefined4 *)(param_1[0x21] + 8),param_1[4],param_1[5],
                 *(undefined4 *)(iVar44 + 0x28),0);
    FUN_000d9df4(param_1,*(undefined4 *)param_1[0x21],param_1[4] << 1,param_1[5] << 1,
                 *(undefined4 *)(iVar44 + 0x20),1);
    FUN_000d9df4(param_1,*(undefined4 *)(param_1[0x21] + 4),param_1[4],param_1[5],
                 *(undefined4 *)(iVar44 + 0x24),0);
    FUN_000d9df4(param_1,*(undefined4 *)(param_1[0x21] + 8),param_1[4],param_1[5],
                 *(undefined4 *)(iVar44 + 0x28),0);
  }
  if (0 < param_1[3]) {
    iVar20 = 0;
    do {
      iVar64 = *(int *)(param_1[2] + iVar20 * 4);
      if (*(int *)(param_1[0x21] + 0x58) != 3) {
        uVar21 = (uint)*(byte *)(param_1[10] + iVar64);
        bVar80 = (*(byte *)(param_1[10] + iVar64) & 0xe) != 0;
        if (bVar80) {
          uVar21 = param_1[0xf];
        }
        if (bVar80) {
          *(undefined1 *)(uVar21 + iVar64) = 0;
        }
      }
      iVar20 = iVar20 + 1;
      *(undefined1 *)(param_1[0x10] + iVar64) = 1;
    } while (iVar20 < param_1[3]);
  }
  av_buffer_unref(param_1 + 0x39);
  av_buffer_unref(param_1 + 0x3b);
  param_1[0x25] = 0;
  param_1[0x23] = 0;
  av_buffer_unref(param_1 + 0x3a);
  av_buffer_unref(param_1 + 0x3c);
  iVar20 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar64 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x21] = 0;
  param_1[0x22] = iVar20;
  param_1[0x23] = iVar64;
  param_1[0x24] = iVar44;
  param_1[0x25] = 0;
  param_1[0x26] = iVar20;
  param_1[0x27] = iVar64;
  param_1[0x28] = iVar44;
  param_1[0x29] = 0;
  param_1[0x2a] = iVar20;
  param_1[0x2b] = iVar64;
  param_1[0x2c] = iVar44;
  param_1[0x2d] = 0;
  param_1[0x2e] = iVar20;
  param_1[0x2f] = iVar64;
  param_1[0x30] = iVar44;
  param_1[0x31] = 0;
  param_1[0x32] = iVar20;
  param_1[0x33] = iVar64;
  param_1[0x34] = iVar44;
  param_1[0x35] = 0;
  param_1[0x36] = iVar20;
  param_1[0x37] = iVar64;
  param_1[0x38] = iVar44;
  return;
}
