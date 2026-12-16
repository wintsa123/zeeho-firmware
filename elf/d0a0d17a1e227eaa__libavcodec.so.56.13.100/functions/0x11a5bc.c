// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、d、LZCOUNT、SBORROW4，使用字符串 "corrupted macroblock %d %d (total_coeff=%d) "，并访问全局量 DAT_006bfc0c，根据条件分支处理。
// 名称：FUN_0011a5bc
// 地址：0x11a5bc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_0011a5bc(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,uint param_7)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined *puVar7;
  undefined *puVar8;
  byte *pbVar9;
  int iVar10;
  undefined **ppuVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  bool bVar18;
  bool bVar19;
  int local_74;
  uint local_70;
  undefined *local_6c;
  int local_68 [17];

  if ((int)param_7 < 9) {
    uVar4 = param_2[2];
    if (param_7 == 4) {
      uVar6 = *(uint *)(*param_2 + (uVar4 >> 3));
      uVar6 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
               uVar6 >> 0x18) << (uVar4 & 7)) >> 0x18;
      sVar3 = *(short *)(DAT_006bfc0c + uVar6 * 4);
      sVar2 = *(short *)(DAT_006bfc0c + uVar6 * 4 + 2);
    }
    else {
      uVar6 = *(uint *)(*param_2 + (uVar4 >> 3));
      uVar6 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
               uVar6 >> 0x18) << (uVar4 & 7)) >> 0x13;
      sVar3 = *(short *)(DAT_006bfc1c + uVar6 * 4);
      sVar2 = *(short *)(DAT_006bfc1c + uVar6 * 4 + 2);
    }
    uVar6 = (uint)sVar3;
    param_2[2] = (int)sVar2 + uVar4;
LAB_0011a608:
    uVar4 = (int)uVar6 >> 2;
    *(char *)((uint)(byte)(&DAT_004441ec)[param_4] + param_1 + 0x1040) = (char)uVar4;
  }
  else {
    if (0x2f < param_4) {
      uVar12 = (uint)*(byte *)((uint)(byte)(&DAT_004441ec)[(param_4 + -0x30) * 0x10] + param_1 +
                              0x103f) +
               (uint)*(byte *)((uint)(byte)(&DAT_004441ec)[(param_4 + -0x30) * 0x10] + param_1 +
                              0x1038);
      uVar4 = param_2[2];
      uVar6 = uVar12;
      if (uVar12 < 0x40) {
        uVar6 = uVar12 + 1;
      }
      uVar13 = uVar4 & 7;
      if (uVar12 < 0x40) {
        uVar6 = (int)uVar6 >> 1;
      }
      uVar12 = *(uint *)(*param_2 + (uVar4 >> 3));
      uVar12 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                uVar12 >> 0x18) << uVar13) >> 0x18;
      iVar16 = (&DAT_006bfc2c)[*(int *)(&DAT_00444220 + (uVar6 & 0x1f) * 4) * 4];
      uVar6 = (uint)*(short *)(iVar16 + uVar12 * 4);
      iVar5 = (int)*(short *)(iVar16 + uVar12 * 4 + 2);
      if (iVar5 < 0) {
        uVar4 = uVar4 + 8;
        uVar12 = *(uint *)(*param_2 + (uVar4 >> 3));
        iVar5 = uVar6 + (((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                           (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << uVar13) >>
                        (iVar5 + 0x20U & 0xff));
        uVar6 = (uint)*(short *)(iVar16 + iVar5 * 4);
        iVar5 = (int)*(short *)(iVar16 + iVar5 * 4 + 2);
      }
      param_2[2] = uVar4 + iVar5;
      goto LAB_0011a608;
    }
    uVar12 = param_2[2];
    uVar4 = uVar12 & 7;
    iVar5 = (uint)(byte)(&DAT_004441ec)[param_4] + param_1;
    uVar6 = (uint)*(byte *)(iVar5 + 0x103f) + (uint)*(byte *)(iVar5 + 0x1038);
    if (uVar6 < 0x40) {
      uVar6 = (int)(uVar6 + 1) >> 1;
    }
    uVar13 = *(uint *)(*param_2 + (uVar12 >> 3));
    uVar13 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
              uVar13 >> 0x18) << uVar4) >> 0x18;
    iVar16 = (&DAT_006bfc2c)[*(int *)(&DAT_00444220 + (uVar6 & 0x1f) * 4) * 4];
    uVar6 = (uint)*(short *)(iVar16 + uVar13 * 4);
    iVar10 = (int)*(short *)(iVar16 + uVar13 * 4 + 2);
    if (iVar10 < 0) {
      uVar12 = uVar12 + 8;
      uVar13 = *(uint *)(*param_2 + (uVar12 >> 3));
      iVar10 = uVar6 + (((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                          (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18) << uVar4) >>
                       (iVar10 + 0x20U & 0xff));
      uVar6 = (uint)*(short *)(iVar16 + iVar10 * 4);
      iVar10 = (int)*(short *)(iVar16 + iVar10 * 4 + 2);
    }
    uVar4 = (int)uVar6 >> 2;
    param_2[2] = iVar10 + uVar12;
    *(char *)(iVar5 + 0x1040) = (char)uVar4;
  }
  if (uVar4 == 0) {
    return 0;
  }
  if (param_7 < uVar4) {
    av_log(*(undefined4 *)(param_1 + 4),0x10,"corrupted macroblock %d %d (total_coeff=%d)\n",
           *(undefined4 *)(param_1 + 0x66c70),*(undefined4 *)(param_1 + 0x66c74),uVar4);
    return 0xffffffff;
  }
  uVar12 = param_2[2];
  uVar6 = uVar6 & 3;
  iVar5 = *param_2;
  uVar14 = uVar6 + uVar12;
  uVar13 = *(uint *)(iVar5 + (uVar12 >> 3));
  param_2[2] = uVar14;
  uVar12 = (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
           uVar13 >> 0x18) << (uVar12 & 7);
  uVar13 = uVar12 >> 0x1d;
  local_68[0] = 1 - (uVar12 >> 0x1e & 2);
  local_68[1] = 1 - (uVar13 & 2);
  local_68[2] = (uVar13 & 1) * -2 + 1;
  if ((int)uVar4 <= (int)uVar6) goto LAB_0011a924;
  uVar12 = *(uint *)(iVar5 + (uVar14 >> 3));
  if ((int)uVar4 < 0xb) {
    uVar13 = 0;
  }
  else {
    uVar13 = (uint)(uVar6 < 3);
  }
  iVar16 = (uVar13 * 0x100 +
           (((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
             uVar12 >> 0x18) << (uVar14 & 7)) >> 0x18)) * 2;
  iVar10 = (int)(char)(&DAT_006bfc68)[iVar16];
  uVar14 = uVar14 + (int)(char)(&DAT_006bfc69)[iVar16];
  param_2[2] = uVar14;
  if (iVar10 < 100) {
    iVar10 = iVar10 + (-(uint)(uVar6 < 3) & (iVar10 >> 0x1f | 1U));
    local_68[uVar6] = iVar10;
    if (iVar10 + 3U < 7) {
      uVar13 = 1;
    }
    else {
      uVar13 = 2;
    }
  }
  else {
    uVar12 = iVar10 - 100;
    if (iVar10 == 0x6c) {
      uVar12 = *(uint *)(iVar5 + (uVar14 >> 3));
      iVar16 = LZCOUNT((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8
                       | uVar12 >> 0x18) << (uVar14 & 7) | 1);
      uVar12 = iVar16 + 8;
      uVar14 = uVar14 + iVar16 + 1;
      param_2[2] = uVar14;
    }
    if ((int)uVar12 < 0xe) {
      if (uVar13 == 0) goto LAB_0011abb4;
      bVar1 = *(byte *)(iVar5 + (uVar14 >> 3));
      param_2[2] = uVar14 + 1;
      uVar12 = uVar12 * 2 - ((int)(((uint)bVar1 << (uVar14 & 7)) << 0x18) >> 0x1f);
LAB_0011b71e:
      uVar12 = uVar12 + 2;
    }
    else {
      if (uVar12 == 0xe) {
        if (uVar13 != 0) {
          bVar1 = *(byte *)(iVar5 + (uVar14 >> 3));
          param_2[2] = uVar14 + 1;
          uVar12 = 0x1c - ((int)(((uint)bVar1 << (uVar14 & 7)) << 0x18) >> 0x1f);
          goto LAB_0011b71e;
        }
        uVar12 = *(uint *)(iVar5 + (uVar14 >> 3));
        param_2[2] = uVar14 + 4;
        uVar12 = (((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                   uVar12 >> 0x18) << (uVar14 & 7)) >> 0x1c) + 0xe;
      }
      else {
        if (uVar12 == 0xf) {
          iVar16 = 0x1e;
          uVar12 = 0xc;
        }
        else {
          if (0x1c < (int)uVar12) {
            av_log(*(undefined4 *)(param_1 + 4),0x10,"Invalid level prefix\n");
            return 0xffffffff;
          }
          uVar12 = uVar12 - 3;
          iVar16 = (1 << (uVar12 & 0xff)) + -0xfe2;
        }
        uVar13 = *(uint *)(iVar5 + (uVar14 >> 3));
        param_2[2] = uVar14 + uVar12;
        uVar12 = (((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                   uVar13 >> 0x18) << (uVar14 & 7)) >> (0x20 - uVar12 & 0xff)) + iVar16;
      }
LAB_0011abb4:
      if (uVar6 != 3) goto LAB_0011b71e;
    }
    uVar13 = 2;
    local_68[uVar6] = (uVar12 & 1) + ((int)(uVar12 << 0x1f) >> 0x1f ^ (int)(uVar12 + 2) >> 1);
  }
  if ((int)(uVar6 + 1) < (int)uVar4) {
    ppuVar11 = &local_6c + uVar6 + 1;
    do {
      uVar6 = param_2[2];
      uVar12 = *(uint *)(iVar5 + (uVar6 >> 3));
      iVar16 = (uVar13 * 0x100 +
               (((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                 uVar12 >> 0x18) << (uVar6 & 7)) >> 0x18)) * 2;
      puVar7 = (undefined *)(int)(char)(&DAT_006bfc68)[iVar16];
      uVar6 = (int)(char)(&DAT_006bfc69)[iVar16] + uVar6;
      param_2[2] = uVar6;
      if (99 < (int)puVar7) {
        puVar8 = puVar7 + -100;
        if (puVar7 == (undefined *)0x6c) {
          uVar12 = *(uint *)(iVar5 + (uVar6 >> 3));
          iVar16 = LZCOUNT((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                            (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar6 & 7) | 1);
          puVar8 = (undefined *)(iVar16 + 8);
          uVar6 = uVar6 + iVar16 + 1;
          param_2[2] = uVar6;
        }
        if ((int)puVar8 < 0xf) {
          uVar12 = *(uint *)(iVar5 + (uVar6 >> 3));
          param_2[2] = uVar13 + uVar6;
          uVar6 = (((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                    uVar12 >> 0x18) << (uVar6 & 7)) >> (0x20 - uVar13 & 0xff)) +
                  ((int)puVar8 << (uVar13 & 0xff));
        }
        else {
          iVar16 = 0xf << (uVar13 & 0xff);
          if (puVar8 == (undefined *)0xf) {
            puVar8 = (undefined *)0xc;
          }
          else {
            if (0x1c < (int)puVar8) {
              av_log(*(undefined4 *)(param_1 + 4),0x10,"Invalid level prefix\n");
              return 0xbebbb1b7;
            }
            puVar8 = puVar8 + -3;
            iVar16 = iVar16 + (1 << ((uint)puVar8 & 0xff)) + -0x1000;
          }
          uVar12 = *(uint *)(iVar5 + (uVar6 >> 3));
          param_2[2] = (int)(puVar8 + uVar6);
          uVar6 = (((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                    uVar12 >> 0x18) << (uVar6 & 7)) >> (0x20U - (int)puVar8 & 0xff)) + iVar16;
        }
        puVar7 = (undefined *)(((int)(uVar6 << 0x1f) >> 0x1f ^ (int)(uVar6 + 2) >> 1) + (uVar6 & 1))
        ;
      }
      ppuVar11 = ppuVar11 + 1;
      *ppuVar11 = puVar7;
      if ((undefined *)(*(int *)(&UNK_00444264 + uVar13 * 4) << 1) <
          puVar7 + *(int *)(&UNK_00444264 + uVar13 * 4)) {
        uVar13 = uVar13 + 1;
      }
    } while (&local_6c + uVar4 != ppuVar11);
  }
LAB_0011a924:
  if (uVar4 == param_7) {
    iVar16 = 0;
    local_74 = 0;
    local_70 = uVar4;
  }
  else {
    uVar6 = param_2[2];
    if ((int)param_7 < 9) {
      if (param_7 == 4) {
        uVar12 = *(uint *)(iVar5 + (uVar6 >> 3));
        iVar10 = *(int *)(&DAT_006c0a5c + uVar4 * 0x10);
        uVar12 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                  uVar12 >> 0x18) << (uVar6 & 7)) >> 0x1d;
      }
      else {
        uVar12 = *(uint *)(iVar5 + (uVar6 >> 3));
        iVar10 = *(int *)(&DAT_006c0a8c + uVar4 * 0x10);
        uVar12 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                  uVar12 >> 0x18) << (uVar6 & 7)) >> 0x1b;
      }
    }
    else {
      uVar12 = *(uint *)(iVar5 + (uVar6 >> 3));
      iVar10 = *(int *)(&DAT_006c0afc + uVar4 * 0x10);
      uVar12 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                uVar12 >> 0x18) << (uVar6 & 7)) >> 0x17;
    }
    local_74 = (int)*(short *)(iVar10 + uVar12 * 4);
    bVar19 = uVar4 == 1;
    iVar15 = uVar4 - 1;
    if ((int)uVar4 >= 2) {
      bVar19 = local_74 == 0;
      iVar15 = local_74;
    }
    bVar18 = (int)uVar4 < 2 && SBORROW4(uVar4,1);
    iVar16 = local_74;
    if (!bVar19 && iVar15 < 0 == bVar18) {
      iVar16 = 1;
    }
    if (bVar19 || iVar15 < 0 != bVar18) {
      iVar16 = 0;
    }
    param_2[2] = uVar6 + (int)*(short *)(iVar10 + uVar12 * 4 + 2);
    local_70 = local_74 + uVar4;
  }
  if (*(int *)(param_1 + 0xe88) == 0) {
    iVar10 = local_70 - 1;
    pbVar9 = (byte *)(param_5 + iVar10);
    if (param_4 < 0x30) {
      *(short *)(param_3 + (uint)*(byte *)(param_5 + iVar10) * 2) =
           (short)(*(int *)(param_6 + (uint)*(byte *)(param_5 + iVar10) * 4) * local_68[0] + 0x20 >>
                  6);
      iVar10 = DAT_006c0bfc;
      if (iVar16 == 0) {
        uVar6 = 1;
      }
      else {
        piVar17 = local_68;
        uVar6 = 1;
        uVar12 = param_2[2];
        local_6c = &DAT_006c0d00;
        do {
          piVar17 = piVar17 + 1;
          if (local_74 < 7) {
            uVar13 = *(uint *)(iVar5 + (uVar12 >> 3));
            uVar13 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8
                      | uVar13 >> 0x18) << (uVar12 & 7)) >> 0x1d;
            iVar16 = (int)*(short *)((&DAT_006c0c0c)[(local_74 + 0xfffffff) * 4] + uVar13 * 4);
            uVar12 = uVar12 + (int)*(short *)((&DAT_006c0c0c)[(local_74 + 0xfffffff) * 4] +
                                              uVar13 * 4 + 2);
            param_2[2] = uVar12;
          }
          else {
            uVar13 = *(uint *)(iVar5 + (uVar12 >> 3));
            uVar13 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8
                      | uVar13 >> 0x18) << (uVar12 & 7)) >> 0x1a;
            iVar16 = (int)*(short *)(iVar10 + uVar13 * 4);
            iVar15 = (int)*(short *)(iVar10 + uVar13 * 4 + 2);
            if (iVar15 < 0) {
              uVar12 = uVar12 + 6;
              uVar13 = *(uint *)(iVar5 + (uVar12 >> 3));
              iVar15 = iVar16 + (((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                                   (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18) << (uVar12 & 7))
                                >> (iVar15 + 0x20U & 0xff));
              iVar16 = (int)*(short *)(iVar10 + iVar15 * 4);
              iVar15 = (int)*(short *)(iVar10 + iVar15 * 4 + 2);
            }
            uVar12 = iVar15 + uVar12;
            param_2[2] = uVar12;
          }
          local_74 = local_74 - iVar16;
          pbVar9 = pbVar9 + -(iVar16 + 1);
          uVar6 = uVar6 + 1;
          *(short *)(param_3 + (uint)*pbVar9 * 2) =
               (short)(*(int *)(param_6 + (uint)*pbVar9 * 4) * *piVar17 + 0x20 >> 6);
          bVar19 = uVar4 == uVar6;
          iVar16 = uVar4 - uVar6;
          if ((int)uVar4 > (int)uVar6) {
            bVar19 = local_74 == 0;
            iVar16 = local_74;
          }
        } while (!bVar19 && iVar16 < 0 == ((int)uVar4 <= (int)uVar6 && SBORROW4(uVar4,uVar6)));
      }
      if ((int)uVar6 < (int)uVar4) {
        *(short *)(param_3 + (uint)pbVar9[-1] * 2) =
             (short)(local_68[uVar6] * *(int *)(param_6 + (uint)pbVar9[-1] * 4) + 0x20 >> 6);
        if ((int)(uVar6 + 1) < (int)uVar4) {
          *(short *)(param_3 + (uint)pbVar9[-2] * 2) =
               (short)(local_68[uVar6 + 1] * *(int *)(param_6 + (uint)pbVar9[-2] * 4) + 0x20 >> 6);
          if ((int)(uVar6 + 2) < (int)uVar4) {
            *(short *)(param_3 + (uint)pbVar9[-3] * 2) =
                 (short)(local_68[uVar6 + 2] * *(int *)(param_6 + (uint)pbVar9[-3] * 4) + 0x20 >> 6)
            ;
            if ((int)(uVar6 + 3) < (int)uVar4) {
              *(short *)(param_3 + (uint)pbVar9[-4] * 2) =
                   (short)(local_68[uVar6 + 3] * *(int *)(param_6 + (uint)pbVar9[-4] * 4) + 0x20 >>
                          6);
              if ((int)(uVar6 + 4) < (int)uVar4) {
                *(short *)(param_3 + (uint)pbVar9[-5] * 2) =
                     (short)(local_68[uVar6 + 4] * *(int *)(param_6 + (uint)pbVar9[-5] * 4) + 0x20
                            >> 6);
                if ((int)(uVar6 + 5) < (int)uVar4) {
                  *(short *)(param_3 + (uint)pbVar9[-6] * 2) =
                       (short)(local_68[uVar6 + 5] * *(int *)(param_6 + (uint)pbVar9[-6] * 4) + 0x20
                              >> 6);
                  if ((int)(uVar6 + 6) < (int)uVar4) {
                    *(short *)(param_3 + (uint)pbVar9[-7] * 2) =
                         (short)(local_68[uVar6 + 6] * *(int *)(param_6 + (uint)pbVar9[-7] * 4) +
                                 0x20 >> 6);
                    if ((int)(uVar6 + 7) < (int)uVar4) {
                      *(short *)(param_3 + (uint)pbVar9[-8] * 2) =
                           (short)(local_68[uVar6 + 7] * *(int *)(param_6 + (uint)pbVar9[-8] * 4) +
                                   0x20 >> 6);
                      if ((int)(uVar6 + 8) < (int)uVar4) {
                        *(short *)(param_3 + (uint)pbVar9[-9] * 2) =
                             (short)(local_68[uVar6 + 8] * *(int *)(param_6 + (uint)pbVar9[-9] * 4)
                                     + 0x20 >> 6);
                        if ((int)(uVar6 + 9) < (int)uVar4) {
                          *(short *)(param_3 + (uint)pbVar9[-10] * 2) =
                               (short)(local_68[uVar6 + 9] *
                                       *(int *)(param_6 + (uint)pbVar9[-10] * 4) + 0x20 >> 6);
                          if ((int)(uVar6 + 10) < (int)uVar4) {
                            *(short *)(param_3 + (uint)pbVar9[-0xb] * 2) =
                                 (short)(local_68[uVar6 + 10] *
                                         *(int *)(param_6 + (uint)pbVar9[-0xb] * 4) + 0x20 >> 6);
                            if ((int)(uVar6 + 0xb) < (int)uVar4) {
                              *(short *)(param_3 + (uint)pbVar9[-0xc] * 2) =
                                   (short)(local_68[uVar6 + 0xb] *
                                           *(int *)(param_6 + (uint)pbVar9[-0xc] * 4) + 0x20 >> 6);
                              if ((int)(uVar6 + 0xc) < (int)uVar4) {
                                *(short *)(param_3 + (uint)pbVar9[-0xd] * 2) =
                                     (short)(local_68[uVar6 + 0xc] *
                                             *(int *)(param_6 + (uint)pbVar9[-0xd] * 4) + 0x20 >> 6)
                                ;
                                if ((int)(uVar6 + 0xd) < (int)uVar4) {
                                  *(short *)(param_3 + (uint)pbVar9[-0xe] * 2) =
                                       (short)(local_68[uVar6 + 0xd] *
                                               *(int *)(param_6 + (uint)pbVar9[-0xe] * 4) + 0x20 >>
                                              6);
                                  if ((int)(uVar6 + 0xe) < (int)uVar4) {
                                    *(short *)(param_3 + (uint)pbVar9[-0xf] * 2) =
                                         (short)(local_68[uVar6 + 0xe] *
                                                 *(int *)(param_6 + (uint)pbVar9[-0xf] * 4) + 0x20
                                                >> 6);
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      *(short *)(param_3 + (uint)*(byte *)(param_5 + iVar10) * 2) = (short)local_68[0];
      iVar10 = DAT_006c0bfc;
      if (iVar16 == 0) {
        uVar6 = 1;
      }
      else {
        piVar17 = local_68;
        uVar6 = 1;
        uVar12 = param_2[2];
        do {
          piVar17 = piVar17 + 1;
          if (local_74 < 7) {
            uVar13 = *(uint *)(iVar5 + (uVar12 >> 3));
            uVar13 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8
                      | uVar13 >> 0x18) << (uVar12 & 7)) >> 0x1d;
            iVar16 = (int)*(short *)((&DAT_006c0c0c)[(local_74 + 0xfffffff) * 4] + uVar13 * 4);
            uVar12 = uVar12 + (int)*(short *)((&DAT_006c0c0c)[(local_74 + 0xfffffff) * 4] +
                                              uVar13 * 4 + 2);
            param_2[2] = uVar12;
          }
          else {
            uVar13 = *(uint *)(iVar5 + (uVar12 >> 3));
            uVar13 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8
                      | uVar13 >> 0x18) << (uVar12 & 7)) >> 0x1a;
            iVar16 = (int)*(short *)(iVar10 + uVar13 * 4);
            iVar15 = (int)*(short *)(iVar10 + uVar13 * 4 + 2);
            if (iVar15 < 0) {
              uVar12 = uVar12 + 6;
              uVar13 = *(uint *)(iVar5 + (uVar12 >> 3));
              iVar15 = iVar16 + (((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                                   (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18) << (uVar12 & 7))
                                >> (iVar15 + 0x20U & 0xff));
              iVar16 = (int)*(short *)(iVar10 + iVar15 * 4);
              iVar15 = (int)*(short *)(iVar10 + iVar15 * 4 + 2);
            }
            uVar12 = iVar15 + uVar12;
            param_2[2] = uVar12;
          }
          pbVar9 = pbVar9 + -(iVar16 + 1);
          local_74 = local_74 - iVar16;
          uVar6 = uVar6 + 1;
          *(short *)(param_3 + (uint)*pbVar9 * 2) = (short)*piVar17;
          bVar19 = uVar4 == uVar6;
          iVar16 = uVar4 - uVar6;
          if ((int)uVar4 > (int)uVar6) {
            bVar19 = local_74 == 0;
            iVar16 = local_74;
          }
        } while (!bVar19 && iVar16 < 0 == ((int)uVar4 <= (int)uVar6 && SBORROW4(uVar4,uVar6)));
      }
      if ((int)uVar6 < (int)uVar4) {
        *(short *)(param_3 + (uint)pbVar9[-1] * 2) = (short)local_68[uVar6];
        if ((int)(uVar6 + 1) < (int)uVar4) {
          *(short *)(param_3 + (uint)pbVar9[-2] * 2) = (short)local_68[uVar6 + 1];
          if ((int)(uVar6 + 2) < (int)uVar4) {
            *(short *)(param_3 + (uint)pbVar9[-3] * 2) = (short)local_68[uVar6 + 2];
            if ((int)(uVar6 + 3) < (int)uVar4) {
              *(short *)(param_3 + (uint)pbVar9[-4] * 2) = (short)local_68[uVar6 + 3];
              if ((int)(uVar6 + 4) < (int)uVar4) {
                *(short *)(param_3 + (uint)pbVar9[-5] * 2) = (short)local_68[uVar6 + 4];
                if ((int)(uVar6 + 5) < (int)uVar4) {
                  *(short *)(param_3 + (uint)pbVar9[-6] * 2) = (short)local_68[uVar6 + 5];
                  if ((int)(uVar6 + 6) < (int)uVar4) {
                    *(short *)(param_3 + (uint)pbVar9[-7] * 2) = (short)local_68[uVar6 + 6];
                    if ((int)(uVar6 + 7) < (int)uVar4) {
                      *(short *)(param_3 + (uint)pbVar9[-8] * 2) = (short)local_68[uVar6 + 7];
                      if ((int)(uVar6 + 8) < (int)uVar4) {
                        *(short *)(param_3 + (uint)pbVar9[-9] * 2) = (short)local_68[uVar6 + 8];
                        if ((int)(uVar6 + 9) < (int)uVar4) {
                          *(short *)(param_3 + (uint)pbVar9[-10] * 2) = (short)local_68[uVar6 + 9];
                          if ((int)(uVar6 + 10) < (int)uVar4) {
                            *(short *)(param_3 + (uint)pbVar9[-0xb] * 2) =
                                 (short)local_68[uVar6 + 10];
                            if ((int)(uVar6 + 0xb) < (int)uVar4) {
                              *(short *)(param_3 + (uint)pbVar9[-0xc] * 2) =
                                   (short)local_68[uVar6 + 0xb];
                              if ((int)(uVar6 + 0xc) < (int)uVar4) {
                                *(short *)(param_3 + (uint)pbVar9[-0xd] * 2) =
                                     (short)local_68[uVar6 + 0xc];
                                if ((int)(uVar6 + 0xd) < (int)uVar4) {
                                  *(short *)(param_3 + (uint)pbVar9[-0xe] * 2) =
                                       (short)local_68[uVar6 + 0xd];
                                  if ((int)(uVar6 + 0xe) < (int)uVar4) {
                                    *(short *)(param_3 + (uint)pbVar9[-0xf] * 2) =
                                         (short)local_68[uVar6 + 0xe];
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    iVar10 = local_70 - 1;
    pbVar9 = (byte *)(param_5 + iVar10);
    if (param_4 < 0x30) {
      *(int *)(param_3 + (uint)*(byte *)(param_5 + iVar10) * 4) =
           *(int *)(param_6 + (uint)*(byte *)(param_5 + iVar10) * 4) * local_68[0] + 0x20 >> 6;
      iVar10 = DAT_006c0bfc;
      if (iVar16 == 0) {
        uVar6 = 1;
      }
      else {
        piVar17 = local_68;
        uVar6 = 1;
        do {
          piVar17 = piVar17 + 1;
          uVar12 = param_2[2];
          if (local_74 < 7) {
            uVar13 = *(uint *)(iVar5 + (uVar12 >> 3));
            uVar13 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8
                      | uVar13 >> 0x18) << (uVar12 & 7)) >> 0x1d;
            iVar16 = (int)*(short *)((&DAT_006c0c0c)[(local_74 + 0xfffffff) * 4] + uVar13 * 4);
            param_2[2] = uVar12 + (int)*(short *)((&DAT_006c0c0c)[(local_74 + 0xfffffff) * 4] +
                                                  uVar13 * 4 + 2);
          }
          else {
            uVar13 = *(uint *)(iVar5 + (uVar12 >> 3));
            uVar13 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8
                      | uVar13 >> 0x18) << (uVar12 & 7)) >> 0x1a;
            iVar16 = (int)*(short *)(iVar10 + uVar13 * 4);
            iVar15 = (int)*(short *)(iVar10 + uVar13 * 4 + 2);
            if (iVar15 < 0) {
              uVar12 = uVar12 + 6;
              uVar13 = *(uint *)(iVar5 + (uVar12 >> 3));
              iVar15 = iVar16 + (((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                                   (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18) << (uVar12 & 7))
                                >> (iVar15 + 0x20U & 0xff));
              iVar16 = (int)*(short *)(iVar10 + iVar15 * 4);
              iVar15 = (int)*(short *)(iVar10 + iVar15 * 4 + 2);
            }
            param_2[2] = iVar15 + uVar12;
          }
          local_74 = local_74 - iVar16;
          pbVar9 = pbVar9 + -(iVar16 + 1);
          uVar6 = uVar6 + 1;
          bVar19 = uVar4 == uVar6;
          iVar16 = uVar4 - uVar6;
          if ((int)uVar4 > (int)uVar6) {
            bVar19 = local_74 == 0;
            iVar16 = local_74;
          }
          *(int *)(param_3 + (uint)*pbVar9 * 4) =
               *(int *)(param_6 + (uint)*pbVar9 * 4) * *piVar17 + 0x20 >> 6;
        } while (!bVar19 && iVar16 < 0 == ((int)uVar4 <= (int)uVar6 && SBORROW4(uVar4,uVar6)));
      }
      if ((int)uVar6 < (int)uVar4) {
        *(int *)(param_3 + (uint)pbVar9[-1] * 4) =
             local_68[uVar6] * *(int *)(param_6 + (uint)pbVar9[-1] * 4) + 0x20 >> 6;
        if ((int)(uVar6 + 1) < (int)uVar4) {
          *(int *)(param_3 + (uint)pbVar9[-2] * 4) =
               local_68[uVar6 + 1] * *(int *)(param_6 + (uint)pbVar9[-2] * 4) + 0x20 >> 6;
          if ((int)(uVar6 + 2) < (int)uVar4) {
            *(int *)(param_3 + (uint)pbVar9[-3] * 4) =
                 local_68[uVar6 + 2] * *(int *)(param_6 + (uint)pbVar9[-3] * 4) + 0x20 >> 6;
            if ((int)(uVar6 + 3) < (int)uVar4) {
              *(int *)(param_3 + (uint)pbVar9[-4] * 4) =
                   local_68[uVar6 + 3] * *(int *)(param_6 + (uint)pbVar9[-4] * 4) + 0x20 >> 6;
              if ((int)(uVar6 + 4) < (int)uVar4) {
                *(int *)(param_3 + (uint)pbVar9[-5] * 4) =
                     local_68[uVar6 + 4] * *(int *)(param_6 + (uint)pbVar9[-5] * 4) + 0x20 >> 6;
                if ((int)(uVar6 + 5) < (int)uVar4) {
                  *(int *)(param_3 + (uint)pbVar9[-6] * 4) =
                       local_68[uVar6 + 5] * *(int *)(param_6 + (uint)pbVar9[-6] * 4) + 0x20 >> 6;
                  if ((int)(uVar6 + 6) < (int)uVar4) {
                    *(int *)(param_3 + (uint)pbVar9[-7] * 4) =
                         local_68[uVar6 + 6] * *(int *)(param_6 + (uint)pbVar9[-7] * 4) + 0x20 >> 6;
                    if ((int)(uVar6 + 7) < (int)uVar4) {
                      *(int *)(param_3 + (uint)pbVar9[-8] * 4) =
                           local_68[uVar6 + 7] * *(int *)(param_6 + (uint)pbVar9[-8] * 4) + 0x20 >>
                           6;
                      if ((int)(uVar6 + 8) < (int)uVar4) {
                        *(int *)(param_3 + (uint)pbVar9[-9] * 4) =
                             local_68[uVar6 + 8] * *(int *)(param_6 + (uint)pbVar9[-9] * 4) + 0x20
                             >> 6;
                        if ((int)(uVar6 + 9) < (int)uVar4) {
                          *(int *)(param_3 + (uint)pbVar9[-10] * 4) =
                               local_68[uVar6 + 9] * *(int *)(param_6 + (uint)pbVar9[-10] * 4) +
                               0x20 >> 6;
                          if ((int)(uVar6 + 10) < (int)uVar4) {
                            *(int *)(param_3 + (uint)pbVar9[-0xb] * 4) =
                                 local_68[uVar6 + 10] * *(int *)(param_6 + (uint)pbVar9[-0xb] * 4) +
                                 0x20 >> 6;
                            if ((int)(uVar6 + 0xb) < (int)uVar4) {
                              *(int *)(param_3 + (uint)pbVar9[-0xc] * 4) =
                                   local_68[uVar6 + 0xb] *
                                   *(int *)(param_6 + (uint)pbVar9[-0xc] * 4) + 0x20 >> 6;
                              if ((int)(uVar6 + 0xc) < (int)uVar4) {
                                *(int *)(param_3 + (uint)pbVar9[-0xd] * 4) =
                                     local_68[uVar6 + 0xc] *
                                     *(int *)(param_6 + (uint)pbVar9[-0xd] * 4) + 0x20 >> 6;
                                if ((int)(uVar6 + 0xd) < (int)uVar4) {
                                  *(int *)(param_3 + (uint)pbVar9[-0xe] * 4) =
                                       local_68[uVar6 + 0xd] *
                                       *(int *)(param_6 + (uint)pbVar9[-0xe] * 4) + 0x20 >> 6;
                                  if ((int)(uVar6 + 0xe) < (int)uVar4) {
                                    *(int *)(param_3 + (uint)pbVar9[-0xf] * 4) =
                                         local_68[uVar6 + 0xe] *
                                         *(int *)(param_6 + (uint)pbVar9[-0xf] * 4) + 0x20 >> 6;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      *(int *)(param_3 + (uint)*(byte *)(param_5 + iVar10) * 4) = local_68[0];
      iVar10 = DAT_006c0bfc;
      if (iVar16 == 0) {
        uVar6 = 1;
      }
      else {
        uVar6 = 1;
        do {
          if (local_74 < 7) {
            uVar13 = param_2[2];
            uVar12 = *(uint *)(iVar5 + (uVar13 >> 3));
            uVar12 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8
                      | uVar12 >> 0x18) << (uVar13 & 7)) >> 0x1d;
            iVar16 = (int)*(short *)((&DAT_006c0c0c)[(local_74 + 0xfffffff) * 4] + uVar12 * 4);
            param_2[2] = uVar13 + (int)*(short *)((&DAT_006c0c0c)[(local_74 + 0xfffffff) * 4] +
                                                  uVar12 * 4 + 2);
          }
          else {
            uVar12 = param_2[2];
            uVar13 = *(uint *)(iVar5 + (uVar12 >> 3));
            uVar13 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8
                      | uVar13 >> 0x18) << (uVar12 & 7)) >> 0x1a;
            iVar16 = (int)*(short *)(iVar10 + uVar13 * 4);
            iVar15 = (int)*(short *)(iVar10 + uVar13 * 4 + 2);
            if (iVar15 < 0) {
              uVar12 = uVar12 + 6;
              uVar13 = *(uint *)(iVar5 + (uVar12 >> 3));
              iVar15 = iVar16 + (((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                                   (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18) << (uVar12 & 7))
                                >> (iVar15 + 0x20U & 0xff));
              iVar16 = (int)*(short *)(iVar10 + iVar15 * 4);
              iVar15 = (int)*(short *)(iVar10 + iVar15 * 4 + 2);
            }
            param_2[2] = iVar15 + uVar12;
          }
          pbVar9 = pbVar9 + -(iVar16 + 1);
          local_74 = local_74 - iVar16;
          piVar17 = local_68 + uVar6;
          uVar6 = uVar6 + 1;
          bVar19 = uVar4 == uVar6;
          iVar16 = uVar4 - uVar6;
          if ((int)uVar4 > (int)uVar6) {
            bVar19 = local_74 == 0;
            iVar16 = local_74;
          }
          *(int *)(param_3 + (uint)*pbVar9 * 4) = *piVar17;
        } while (!bVar19 && iVar16 < 0 == ((int)uVar4 <= (int)uVar6 && SBORROW4(uVar4,uVar6)));
      }
      if ((int)uVar6 < (int)uVar4) {
        *(int *)(param_3 + (uint)pbVar9[-1] * 4) = local_68[uVar6];
        if ((int)(uVar6 + 1) < (int)uVar4) {
          *(int *)(param_3 + (uint)pbVar9[-2] * 4) = local_68[uVar6 + 1];
          if ((int)(uVar6 + 2) < (int)uVar4) {
            *(int *)(param_3 + (uint)pbVar9[-3] * 4) = local_68[uVar6 + 2];
            if ((int)(uVar6 + 3) < (int)uVar4) {
              *(int *)(param_3 + (uint)pbVar9[-4] * 4) = local_68[uVar6 + 3];
              if ((int)(uVar6 + 4) < (int)uVar4) {
                *(int *)(param_3 + (uint)pbVar9[-5] * 4) = local_68[uVar6 + 4];
                if ((int)(uVar6 + 5) < (int)uVar4) {
                  *(int *)(param_3 + (uint)pbVar9[-6] * 4) = local_68[uVar6 + 5];
                  if ((int)(uVar6 + 6) < (int)uVar4) {
                    *(int *)(param_3 + (uint)pbVar9[-7] * 4) = local_68[uVar6 + 6];
                    if ((int)(uVar6 + 7) < (int)uVar4) {
                      *(int *)(param_3 + (uint)pbVar9[-8] * 4) = local_68[uVar6 + 7];
                      if ((int)(uVar6 + 8) < (int)uVar4) {
                        *(int *)(param_3 + (uint)pbVar9[-9] * 4) = local_68[uVar6 + 8];
                        if ((int)(uVar6 + 9) < (int)uVar4) {
                          *(int *)(param_3 + (uint)pbVar9[-10] * 4) = local_68[uVar6 + 9];
                          if ((int)(uVar6 + 10) < (int)uVar4) {
                            *(int *)(param_3 + (uint)pbVar9[-0xb] * 4) = local_68[uVar6 + 10];
                            if ((int)(uVar6 + 0xb) < (int)uVar4) {
                              *(int *)(param_3 + (uint)pbVar9[-0xc] * 4) = local_68[uVar6 + 0xb];
                              if ((int)(uVar6 + 0xc) < (int)uVar4) {
                                *(int *)(param_3 + (uint)pbVar9[-0xd] * 4) = local_68[uVar6 + 0xc];
                                if ((int)(uVar6 + 0xd) < (int)uVar4) {
                                  *(int *)(param_3 + (uint)pbVar9[-0xe] * 4) = local_68[uVar6 + 0xd]
                                  ;
                                  if ((int)(uVar6 + 0xe) < (int)uVar4) {
                                    *(int *)(param_3 + (uint)pbVar9[-0xf] * 4) =
                                         local_68[uVar6 + 0xe];
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if (local_74 < 0) {
    av_log(*(undefined4 *)(param_1 + 4),0x10,"negative number of zero coeffs at %d %d\n",
           *(undefined4 *)(param_1 + 0x66c70),*(undefined4 *)(param_1 + 0x66c74));
    return 0xffffffff;
  }
  return 0;
}
