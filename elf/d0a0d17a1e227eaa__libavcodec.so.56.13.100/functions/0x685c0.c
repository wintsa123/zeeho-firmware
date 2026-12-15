// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，使用字符串 "el_layout_string"，并访问全局量 DAT_005e3f34，根据条件分支处理。
// 名称：FUN_000685c0
// 地址：0x685c0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000685c0(int param_1,uint *param_2,int *param_3,int param_4,uint param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  int iVar18;
  int iVar19;
  uint in_fpscr;
  float fVar20;
  float fVar21;
  float fVar22;
  char *local_48;
  int local_44;

  if (param_1 == 1) {
    uVar7 = param_5 & 1;
  }
  else {
    uVar7 = 0;
  }
  if (uVar7 == 0) {
    if ((param_1 == 0) || (param_5 == 0)) {
      param_5 = 1;
      iVar18 = 0x1f;
      iVar8 = *(int *)(param_4 + 0x14);
      iVar2 = DAT_005e3f34;
      iVar3 = DAT_005e3f64;
      goto joined_r0x000685fe;
    }
  }
  else {
    param_5 = 2;
  }
  iVar18 = 0xc;
  iVar8 = *(int *)(param_4 + 0x14);
  iVar2 = DAT_005e3f54;
  iVar3 = DAT_005e3f74;
joined_r0x000685fe:
  if (iVar8 == 0) {
    pcVar9 = "el_layout_string";
LAB_00068b46:
    uVar6 = *(undefined4 *)(pcVar9 + param_4 + 4);
    uVar4 = *(undefined4 *)(pcVar9 + param_4 + 8);
    uVar5 = *(undefined4 *)(pcVar9 + param_4 + 0xc);
    *(undefined4 *)("av_get_channel_layout_string" + param_4 + 0xc) =
         *(undefined4 *)(pcVar9 + param_4);
    *(undefined4 *)("av_get_channel_layout_string" + param_4 + 0x10) = uVar6;
    *(undefined4 *)("av_get_channel_layout_string" + param_4 + 0x14) = uVar4;
    *(undefined4 *)("av_get_channel_layout_string" + param_4 + 0x18) = uVar5;
    *(undefined4 *)("av_get_channel_layout_string" + param_4 + 0x1c) =
         *(undefined4 *)(pcVar9 + param_4 + 0x10);
    return;
  }
  pfVar17 = (float *)("av_get_channel_layout_string" + param_4 + 0xc);
  local_44 = 1;
  local_48 = (char *)(param_4 + 0x1e);
  if (*(char *)(param_4 + 0x1d) == '\0') goto LAB_00068826;
  do {
    if (*param_2 != 0) {
      uVar7 = param_3[2];
      iVar19 = *param_3;
      fVar20 = *pfVar17;
      uVar11 = param_3[4];
      uVar12 = *(uint *)(iVar19 + (uVar7 >> 3));
      uVar12 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                uVar12 >> 0x18) << (uVar7 & 7)) >> 0x17;
      iVar13 = (int)*(short *)(iVar3 + uVar12 * 4);
      iVar16 = (int)*(short *)(iVar3 + uVar12 * 4 + 2);
      if (iVar16 < 0) {
        uVar7 = uVar7 + 9;
        if (uVar11 <= uVar7) {
          uVar7 = uVar11;
        }
        uVar12 = *(uint *)(iVar19 + (uVar7 >> 3));
        iVar16 = iVar13 + (((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                             (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar7 & 7)) >>
                          (iVar16 + 0x20U & 0xff));
        iVar13 = (int)*(short *)(iVar3 + iVar16 * 4);
        iVar16 = (int)*(short *)(iVar3 + iVar16 * 4 + 2);
      }
      uVar12 = uVar7 + iVar16;
      if (uVar11 <= uVar7 + iVar16) {
        uVar12 = uVar11;
      }
      param_3[2] = uVar12;
      uVar7 = *param_2;
      fVar22 = (float)VectorSignedToFloat(param_5 * (iVar13 - iVar18),(byte)(in_fpscr >> 0x16) & 3);
      pfVar17[5] = fVar22 + fVar20;
      if (1 < uVar7) {
        uVar7 = *(uint *)(iVar19 + (uVar12 >> 3));
        fVar20 = pfVar17[1];
        uVar7 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                 uVar7 >> 0x18) << (uVar12 & 7)) >> 0x17;
        iVar16 = (int)*(short *)(iVar3 + uVar7 * 4);
        iVar13 = (int)*(short *)(iVar3 + uVar7 * 4 + 2);
        if (iVar13 < 0) {
          uVar12 = uVar12 + 9;
          if (uVar11 <= uVar12) {
            uVar12 = uVar11;
          }
          uVar7 = *(uint *)(iVar19 + (uVar12 >> 3));
          iVar13 = iVar16 + (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                               (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (uVar12 & 7)) >>
                            (iVar13 + 0x20U & 0xff));
          iVar16 = (int)*(short *)(iVar3 + iVar13 * 4);
          iVar13 = (int)*(short *)(iVar3 + iVar13 * 4 + 2);
        }
        uVar7 = uVar12 + iVar13;
        if (uVar11 <= uVar12 + iVar13) {
          uVar7 = uVar11;
        }
        param_3[2] = uVar7;
        uVar12 = *param_2;
        fVar22 = (float)VectorSignedToFloat(param_5 * (iVar16 - iVar18),(byte)(in_fpscr >> 0x16) & 3
                                           );
        pfVar17[6] = fVar22 + fVar20;
        if (2 < uVar12) {
          uVar12 = *(uint *)(iVar19 + (uVar7 >> 3));
          fVar20 = pfVar17[2];
          uVar12 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                    uVar12 >> 0x18) << (uVar7 & 7)) >> 0x17;
          iVar16 = (int)*(short *)(iVar3 + uVar12 * 4);
          iVar13 = (int)*(short *)(iVar3 + uVar12 * 4 + 2);
          if (iVar13 < 0) {
            uVar7 = uVar7 + 9;
            if (uVar11 <= uVar7) {
              uVar7 = uVar11;
            }
            uVar12 = *(uint *)(iVar19 + (uVar7 >> 3));
            iVar13 = iVar16 + (((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                                 (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar7 & 7)) >>
                              (iVar13 + 0x20U & 0xff));
            iVar16 = (int)*(short *)(iVar3 + iVar13 * 4);
            iVar13 = (int)*(short *)(iVar3 + iVar13 * 4 + 2);
          }
          uVar12 = uVar7 + iVar13;
          if (uVar11 <= uVar7 + iVar13) {
            uVar12 = uVar11;
          }
          param_3[2] = uVar12;
          uVar7 = *param_2;
          fVar22 = (float)VectorSignedToFloat(param_5 * (iVar16 - iVar18),
                                              (byte)(in_fpscr >> 0x16) & 3);
          pfVar17[7] = fVar22 + fVar20;
          if (3 < uVar7) {
            uVar7 = *(uint *)(iVar19 + (uVar12 >> 3));
            fVar20 = pfVar17[3];
            uVar7 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                     uVar7 >> 0x18) << (uVar12 & 7)) >> 0x17;
            iVar16 = (int)*(short *)(iVar3 + uVar7 * 4);
            iVar13 = (int)*(short *)(iVar3 + uVar7 * 4 + 2);
            if (iVar13 < 0) {
              uVar12 = uVar12 + 9;
              if (uVar11 <= uVar12) {
                uVar12 = uVar11;
              }
              uVar7 = *(uint *)(iVar19 + (uVar12 >> 3));
              iVar13 = iVar16 + (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                                   (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (uVar12 & 7)) >>
                                (iVar13 + 0x20U & 0xff));
              iVar16 = (int)*(short *)(iVar3 + iVar13 * 4);
              iVar13 = (int)*(short *)(iVar3 + iVar13 * 4 + 2);
            }
            uVar7 = uVar12 + iVar13;
            if (uVar11 <= uVar12 + iVar13) {
              uVar7 = uVar11;
            }
            param_3[2] = uVar7;
            uVar12 = *param_2;
            fVar22 = (float)VectorSignedToFloat(param_5 * (iVar16 - iVar18),
                                                (byte)(in_fpscr >> 0x16) & 3);
            pfVar17[8] = fVar22 + fVar20;
            if (4 < uVar12) {
              uVar12 = *(uint *)(iVar19 + (uVar7 >> 3));
              fVar20 = pfVar17[4];
              uVar12 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                         (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar7 & 7)) >> 0x17;
              iVar13 = (int)*(short *)(iVar3 + uVar12 * 4);
              iVar16 = (int)*(short *)(iVar3 + uVar12 * 4 + 2);
              if (iVar16 < 0) {
                uVar7 = uVar7 + 9;
                if (uVar11 <= uVar7) {
                  uVar7 = uVar11;
                }
                uVar12 = *(uint *)(iVar19 + (uVar7 >> 3));
                iVar16 = iVar13 + (((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                                     (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar7 & 7))
                                  >> (iVar16 + 0x20U & 0xff));
                iVar13 = (int)*(short *)(iVar3 + iVar16 * 4);
                iVar16 = (int)*(short *)(iVar3 + iVar16 * 4 + 2);
              }
              if (iVar16 + uVar7 <= uVar11) {
                uVar11 = iVar16 + uVar7;
              }
              param_3[2] = uVar11;
              fVar22 = (float)VectorSignedToFloat(param_5 * (iVar13 - iVar18),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              pfVar17[9] = fVar22 + fVar20;
            }
          }
        }
      }
    }
    while( true ) {
      pfVar17 = pfVar17 + 5;
      iVar13 = local_44 + 1;
      if (iVar8 == local_44) {
        pcVar9 = "av_get_channel_layout_string" + iVar8 * 0x14 + 0xc;
        goto LAB_00068b46;
      }
      pcVar9 = local_48 + 1;
      cVar1 = *local_48;
      local_48 = pcVar9;
      local_44 = iVar13;
      if (cVar1 != '\0') break;
LAB_00068826:
      uVar12 = param_3[2];
      iVar13 = *param_3;
      uVar7 = param_3[4];
      uVar10 = *(uint *)(iVar13 + (uVar12 >> 3));
      uVar11 = uVar12 + 5;
      if (uVar7 <= uVar12 + 5) {
        uVar11 = uVar7;
      }
      param_3[2] = uVar11;
      uVar14 = *param_2;
      fVar20 = (float)VectorSignedToFloat(param_5 * (((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10
                                                       | (uVar10 >> 0x10 & 0xff) << 8 |
                                                      uVar10 >> 0x18) << (uVar12 & 7)) >> 0x1b),
                                          (byte)(in_fpscr >> 0x16) & 3);
      pfVar17[5] = fVar20;
      if (1 < uVar14) {
        uVar12 = *(uint *)(iVar13 + (uVar11 >> 3));
        uVar12 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                  uVar12 >> 0x18) << (uVar11 & 7)) >> 0x17;
        iVar15 = (int)*(short *)(iVar2 + uVar12 * 4);
        iVar19 = (int)*(short *)(iVar2 + uVar12 * 4 + 2);
        iVar16 = iVar19;
        if (iVar19 < 0) {
          uVar11 = uVar11 + 9;
          if (uVar7 <= uVar11) {
            uVar11 = uVar7;
          }
          uVar12 = *(uint *)(iVar13 + (uVar11 >> 3));
          iVar16 = iVar15 + (((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                               (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar11 & 7)) >>
                            (iVar19 + 0x20U & 0xff));
          iVar15 = (int)*(short *)(iVar2 + iVar16 * 4);
          iVar16 = (int)*(short *)(iVar2 + iVar16 * 4 + 2);
          if (iVar16 < 0) {
            uVar11 = uVar11 - iVar19;
            if (uVar7 <= uVar11) {
              uVar11 = uVar7;
            }
            uVar12 = *(uint *)(iVar13 + (uVar11 >> 3));
            iVar16 = iVar15 + (((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                                 (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar11 & 7)) >>
                              (iVar16 + 0x20U & 0xff));
            iVar15 = (int)*(short *)(iVar2 + iVar16 * 4);
            iVar16 = (int)*(short *)(iVar2 + iVar16 * 4 + 2);
          }
        }
        uVar12 = uVar11 + iVar16;
        if (uVar7 <= uVar11 + iVar16) {
          uVar12 = uVar7;
        }
        param_3[2] = uVar12;
        uVar11 = *param_2;
        fVar22 = (float)VectorSignedToFloat(param_5 * (iVar15 - iVar18),(byte)(in_fpscr >> 0x16) & 3
                                           );
        pfVar17[6] = fVar22 + fVar20;
        if (2 < uVar11) {
          uVar11 = *(uint *)(iVar13 + (uVar12 >> 3));
          uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                    uVar11 >> 0x18) << (uVar12 & 7)) >> 0x17;
          iVar15 = (int)*(short *)(iVar2 + uVar11 * 4);
          iVar19 = (int)*(short *)(iVar2 + uVar11 * 4 + 2);
          iVar16 = iVar19;
          if (iVar19 < 0) {
            uVar12 = uVar12 + 9;
            if (uVar7 <= uVar12) {
              uVar12 = uVar7;
            }
            uVar11 = *(uint *)(iVar13 + (uVar12 >> 3));
            iVar16 = iVar15 + (((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                                 (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << (uVar12 & 7)) >>
                              (iVar19 + 0x20U & 0xff));
            iVar15 = (int)*(short *)(iVar2 + iVar16 * 4);
            iVar16 = (int)*(short *)(iVar2 + iVar16 * 4 + 2);
            if (iVar16 < 0) {
              uVar12 = uVar12 - iVar19;
              if (uVar7 <= uVar12) {
                uVar12 = uVar7;
              }
              uVar11 = *(uint *)(iVar13 + (uVar12 >> 3));
              iVar16 = iVar15 + (((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                                   (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << (uVar12 & 7))
                                >> (iVar16 + 0x20U & 0xff));
              iVar15 = (int)*(short *)(iVar2 + iVar16 * 4);
              iVar16 = (int)*(short *)(iVar2 + iVar16 * 4 + 2);
            }
          }
          uVar11 = uVar12 + iVar16;
          if (uVar7 <= uVar12 + iVar16) {
            uVar11 = uVar7;
          }
          param_3[2] = uVar11;
          uVar12 = *param_2;
          fVar21 = (float)VectorSignedToFloat(param_5 * (iVar15 - iVar18),
                                              (byte)(in_fpscr >> 0x16) & 3);
          fVar21 = fVar21 + fVar22 + fVar20;
          pfVar17[7] = fVar21;
          if (3 < uVar12) {
            uVar12 = *(uint *)(iVar13 + (uVar11 >> 3));
            uVar12 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8
                      | uVar12 >> 0x18) << (uVar11 & 7)) >> 0x17;
            iVar15 = (int)*(short *)(iVar2 + uVar12 * 4);
            iVar19 = (int)*(short *)(iVar2 + uVar12 * 4 + 2);
            iVar16 = iVar19;
            if (iVar19 < 0) {
              uVar11 = uVar11 + 9;
              if (uVar7 <= uVar11) {
                uVar11 = uVar7;
              }
              uVar12 = *(uint *)(iVar13 + (uVar11 >> 3));
              iVar16 = iVar15 + (((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                                   (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar11 & 7))
                                >> (iVar19 + 0x20U & 0xff));
              iVar15 = (int)*(short *)(iVar2 + iVar16 * 4);
              iVar16 = (int)*(short *)(iVar2 + iVar16 * 4 + 2);
              if (iVar16 < 0) {
                uVar11 = uVar11 - iVar19;
                if (uVar7 <= uVar11) {
                  uVar11 = uVar7;
                }
                uVar12 = *(uint *)(iVar13 + (uVar11 >> 3));
                iVar16 = iVar15 + (((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                                     (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar11 & 7))
                                  >> (iVar16 + 0x20U & 0xff));
                iVar15 = (int)*(short *)(iVar2 + iVar16 * 4);
                iVar16 = (int)*(short *)(iVar2 + iVar16 * 4 + 2);
              }
            }
            uVar12 = uVar11 + iVar16;
            if (uVar7 <= uVar11 + iVar16) {
              uVar12 = uVar7;
            }
            param_3[2] = uVar12;
            uVar11 = *param_2;
            fVar20 = (float)VectorSignedToFloat(param_5 * (iVar15 - iVar18),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar20 = fVar20 + fVar21;
            pfVar17[8] = fVar20;
            if (4 < uVar11) {
              uVar11 = *(uint *)(iVar13 + (uVar12 >> 3));
              uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                         (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << (uVar12 & 7)) >> 0x17;
              iVar15 = (int)*(short *)(iVar2 + uVar11 * 4);
              iVar19 = (int)*(short *)(iVar2 + uVar11 * 4 + 2);
              iVar16 = iVar19;
              if (iVar19 < 0) {
                uVar12 = uVar12 + 9;
                if (uVar7 <= uVar12) {
                  uVar12 = uVar7;
                }
                uVar11 = *(uint *)(iVar13 + (uVar12 >> 3));
                iVar16 = iVar15 + (((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                                     (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << (uVar12 & 7))
                                  >> (iVar19 + 0x20U & 0xff));
                iVar15 = (int)*(short *)(iVar2 + iVar16 * 4);
                iVar16 = (int)*(short *)(iVar2 + iVar16 * 4 + 2);
                if (iVar16 < 0) {
                  uVar12 = uVar12 - iVar19;
                  if (uVar7 <= uVar12) {
                    uVar12 = uVar7;
                  }
                  uVar11 = *(uint *)(iVar13 + (uVar12 >> 3));
                  iVar13 = iVar15 + (((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                                       (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) <<
                                     (uVar12 & 7)) >> (iVar16 + 0x20U & 0xff));
                  iVar15 = (int)*(short *)(iVar2 + iVar13 * 4);
                  iVar16 = (int)*(short *)(iVar2 + iVar13 * 4 + 2);
                }
              }
              if (iVar16 + uVar12 <= uVar7) {
                uVar7 = iVar16 + uVar12;
              }
              param_3[2] = uVar7;
              fVar22 = (float)VectorSignedToFloat(param_5 * (iVar15 - iVar18),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              pfVar17[9] = fVar22 + fVar20;
            }
          }
        }
      }
    }
  } while( true );
}
