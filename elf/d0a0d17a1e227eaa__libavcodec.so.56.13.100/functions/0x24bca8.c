// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、memset，使用字符串 "%cIR filter order %d is greater than maximum …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0024bca8
// 地址：0x24bca8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0024bca8(undefined4 *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  size_t __n;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int unaff_r7;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;

  iVar6 = param_5 + param_4 * 2;
  if (param_5 != 0) {
    uVar4 = 0x49;
    unaff_r7 = 4;
  }
  else {
    uVar4 = 0x46;
  }
  iVar7 = param_1[iVar6 + 0x609];
  if (param_5 == 0) {
    unaff_r7 = 8;
  }
  param_1[iVar6 + 0x609] = iVar7 + 1;
  if (iVar7 < 2) {
    uVar8 = param_2[2];
    iVar6 = *param_2;
    uVar10 = param_2[4];
    uVar2 = *(uint *)(iVar6 + (uVar8 >> 3));
    uVar3 = uVar8 + 4;
    if (uVar10 <= uVar8 + 4) {
      uVar3 = uVar10;
    }
    param_2[2] = uVar3;
    uVar2 = (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
            uVar2 >> 0x18) << (uVar8 & 7);
    uVar8 = uVar2 >> 0x1c;
    if (unaff_r7 < (int)(uVar2 >> 0x1c)) {
      av_log(*param_1,0x10,"%cIR filter order %d is greater than maximum %d.\n",uVar4,uVar8,unaff_r7
            );
      uVar4 = 0xbebbb1b7;
    }
    else {
      *(byte *)(param_1 + param_4 * 0x25 + param_3 * 0x180 + param_5 * 9 + 0xf) =
           (byte)(uVar2 >> 0x1c);
      if (uVar8 != 0) {
        uVar11 = *(uint *)(iVar6 + (uVar3 >> 3));
        uVar2 = uVar3 + 4;
        if (uVar10 <= uVar3 + 4) {
          uVar2 = uVar10;
        }
        param_2[2] = uVar2;
        uVar5 = uVar2 + 5;
        if (uVar10 <= uVar2 + 5) {
          uVar5 = uVar10;
        }
        *(byte *)((int)param_1 + param_5 * 0x24 + param_3 * 0x600 + param_4 * 0x94 + 0x3d) =
             (byte)(((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                     uVar11 >> 0x18) << (uVar3 & 7)) >> 0x1c);
        uVar9 = *(uint *)(iVar6 + (uVar2 >> 3));
        param_2[2] = uVar5;
        uVar11 = *(uint *)(iVar6 + (uVar5 >> 3));
        uVar3 = uVar5 + 3;
        if (uVar10 <= uVar5 + 3) {
          uVar3 = uVar10;
        }
        uVar2 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                 uVar9 >> 0x18) << (uVar2 & 7)) >> 0x1b;
        param_2[2] = uVar3;
        uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                  uVar11 >> 0x18) << (uVar5 & 7)) >> 0x1d;
        if (0xf < uVar2 - 1) {
          av_log(*param_1,0x10,"%cIR filter coeff_bits must be between 1 and 16.\n",uVar4);
          return 0xbebbb1b7;
        }
        if (0x10 < uVar2 + uVar11) {
          av_log(*param_1,0x10,
                 "Sum of coeff_bits and coeff_shift for %cIR filter must be 16 or less.\n",uVar4);
          return 0xbebbb1b7;
        }
        uVar5 = 0x20 - uVar2;
        uVar9 = *(uint *)(iVar6 + (uVar3 >> 3));
        if (uVar3 + uVar2 <= uVar10) {
          uVar10 = uVar3 + uVar2;
        }
        param_2[2] = uVar10;
        param_1[param_3 * 0x180 + param_5 * 8 + param_4 * 0x25 + 0x21] =
             ((int)((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                    uVar9 >> 0x18) << (uVar3 & 7)) >> (uVar5 & 0xff)) << uVar11;
        if (uVar8 != 1) {
          uVar10 = param_2[2];
          uVar3 = param_2[4];
          if (uVar10 + uVar2 <= (uint)param_2[4]) {
            uVar3 = uVar10 + uVar2;
          }
          uVar9 = *(uint *)(iVar6 + (uVar10 >> 3));
          param_2[2] = uVar3;
          param_1[param_3 * 0x180 + param_5 * 8 + param_4 * 0x25 + 0x22] =
               ((int)((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                      uVar9 >> 0x18) << (uVar10 & 7)) >> (uVar5 & 0xff)) << uVar11;
          if (uVar8 != 2) {
            uVar10 = param_2[2];
            uVar3 = param_2[4];
            if (uVar10 + uVar2 <= (uint)param_2[4]) {
              uVar3 = uVar10 + uVar2;
            }
            uVar9 = *(uint *)(iVar6 + (uVar10 >> 3));
            param_2[2] = uVar3;
            param_1[param_3 * 0x180 + param_5 * 8 + param_4 * 0x25 + 0x23] =
                 ((int)((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                        uVar9 >> 0x18) << (uVar10 & 7)) >> (uVar5 & 0xff)) << uVar11;
            if (uVar8 != 3) {
              uVar10 = param_2[2];
              uVar3 = param_2[4];
              if (uVar10 + uVar2 <= (uint)param_2[4]) {
                uVar3 = uVar10 + uVar2;
              }
              uVar9 = *(uint *)(iVar6 + (uVar10 >> 3));
              param_2[2] = uVar3;
              param_1[param_3 * 0x180 + param_5 * 8 + param_4 * 0x25 + 0x24] =
                   ((int)((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8
                          | uVar9 >> 0x18) << (uVar10 & 7)) >> (uVar5 & 0xff)) << uVar11;
              if (uVar8 != 4) {
                uVar10 = param_2[2];
                uVar3 = param_2[4];
                if (uVar10 + uVar2 <= (uint)param_2[4]) {
                  uVar3 = uVar10 + uVar2;
                }
                uVar9 = *(uint *)(iVar6 + (uVar10 >> 3));
                param_2[2] = uVar3;
                param_1[param_3 * 0x180 + param_5 * 8 + param_4 * 0x25 + 0x25] =
                     ((int)((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                             (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18) << (uVar10 & 7)) >>
                     (uVar5 & 0xff)) << uVar11;
                if (uVar8 != 5) {
                  uVar10 = param_2[2];
                  uVar3 = param_2[4];
                  if (uVar10 + uVar2 <= (uint)param_2[4]) {
                    uVar3 = uVar10 + uVar2;
                  }
                  uVar9 = *(uint *)(iVar6 + (uVar10 >> 3));
                  param_2[2] = uVar3;
                  param_1[param_3 * 0x180 + param_5 * 8 + param_4 * 0x25 + 0x26] =
                       ((int)((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                               (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18) << (uVar10 & 7)) >>
                       (uVar5 & 0xff)) << uVar11;
                  if (uVar8 != 6) {
                    uVar10 = param_2[2];
                    uVar3 = param_2[4];
                    if (uVar10 + uVar2 <= (uint)param_2[4]) {
                      uVar3 = uVar10 + uVar2;
                    }
                    uVar9 = *(uint *)(iVar6 + (uVar10 >> 3));
                    param_2[2] = uVar3;
                    param_1[param_3 * 0x180 + param_5 * 8 + param_4 * 0x25 + 0x27] =
                         ((int)((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                 (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18) << (uVar10 & 7)) >>
                         (uVar5 & 0xff)) << uVar11;
                    if (uVar8 == 8) {
                      uVar10 = param_2[2];
                      uVar3 = uVar2 + uVar10;
                      if ((uint)param_2[4] <= uVar2 + uVar10) {
                        uVar3 = param_2[4];
                      }
                      uVar2 = *(uint *)(iVar6 + (uVar10 >> 3));
                      param_2[2] = uVar3;
                      param_1[param_3 * 0x180 + param_5 * 8 + param_4 * 0x25 + 0x28] =
                           ((int)((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 |
                                   (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18) << (uVar10 & 7)) >>
                           (uVar5 & 0xff)) << uVar11;
                    }
                  }
                }
              }
            }
          }
        }
        uVar3 = param_2[2];
        uVar11 = param_2[4];
        uVar2 = uVar3 & 7;
        uVar10 = uVar3 >> 3;
        if ((int)uVar3 < (int)uVar11) {
          uVar3 = uVar3 + 1;
        }
        bVar1 = *(byte *)(iVar6 + uVar10);
        param_2[2] = uVar3;
        if ((int)(((uint)bVar1 << uVar2) << 0x18) < 0) {
          if (param_5 == 0) {
            av_log(*param_1,0x10,"FIR filter has state data specified.\n");
            return 0xbebbb1b7;
          }
          uVar2 = *(uint *)(iVar6 + (uVar3 >> 3));
          uVar10 = uVar3 + 4;
          if (uVar11 <= uVar3 + 4) {
            uVar10 = uVar11;
          }
          param_2[2] = uVar10;
          uVar9 = *(uint *)(iVar6 + (uVar10 >> 3));
          uVar5 = uVar10 + 4;
          if (uVar11 <= uVar10 + 4) {
            uVar5 = uVar11;
          }
          uVar3 = ((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                   uVar2 >> 0x18) << (uVar3 & 7)) >> 0x1c;
          param_2[2] = uVar5;
          uVar10 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                    uVar9 >> 0x18) << (uVar10 & 7)) >> 0x1c;
          if (uVar3 == 0) {
            __n = uVar8 << 2;
            if (uVar8 == 0) {
              __n = 4;
            }
            memset(param_1 + param_3 * 0x180 + param_4 * 0x25 + 0x19,0,__n);
          }
          else {
            uVar9 = *(uint *)(iVar6 + (uVar5 >> 3));
            uVar12 = 0x20 - uVar3;
            uVar2 = uVar5 + uVar3;
            if (uVar11 <= uVar5 + uVar3) {
              uVar2 = uVar11;
            }
            param_2[2] = uVar2;
            param_1[param_3 * 0x180 + param_4 * 0x25 + 0x19] =
                 ((int)((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                        uVar9 >> 0x18) << (uVar5 & 7)) >> (uVar12 & 0xff)) << uVar10;
            if (uVar8 != 1) {
              uVar9 = *(uint *)(iVar6 + (uVar2 >> 3));
              uVar5 = uVar2 + uVar3;
              if (uVar11 <= uVar2 + uVar3) {
                uVar5 = uVar11;
              }
              param_2[2] = uVar5;
              param_1[param_3 * 0x180 + param_4 * 0x25 + 0x1a] =
                   ((int)((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8
                          | uVar9 >> 0x18) << (uVar2 & 7)) >> (uVar12 & 0xff)) << uVar10;
              if (uVar8 != 2) {
                uVar9 = *(uint *)(iVar6 + (uVar5 >> 3));
                uVar2 = uVar5 + uVar3;
                if (uVar11 <= uVar5 + uVar3) {
                  uVar2 = uVar11;
                }
                param_2[2] = uVar2;
                param_1[param_3 * 0x180 + param_4 * 0x25 + 0x1b] =
                     ((int)((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                             (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18) << (uVar5 & 7)) >>
                     (uVar12 & 0xff)) << uVar10;
                if (uVar8 != 3) {
                  uVar9 = *(uint *)(iVar6 + (uVar2 >> 3));
                  uVar5 = uVar2 + uVar3;
                  if (uVar11 <= uVar2 + uVar3) {
                    uVar5 = uVar11;
                  }
                  param_2[2] = uVar5;
                  param_1[param_3 * 0x180 + param_4 * 0x25 + 0x1c] =
                       ((int)((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                               (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18) << (uVar2 & 7)) >>
                       (uVar12 & 0xff)) << uVar10;
                  if (uVar8 != 4) {
                    uVar9 = *(uint *)(iVar6 + (uVar5 >> 3));
                    uVar2 = uVar5 + uVar3;
                    if (uVar11 <= uVar5 + uVar3) {
                      uVar2 = uVar11;
                    }
                    param_2[2] = uVar2;
                    param_1[param_3 * 0x180 + param_4 * 0x25 + 0x1d] =
                         ((int)((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                 (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18) << (uVar5 & 7)) >>
                         (uVar12 & 0xff)) << uVar10;
                    if (uVar8 != 5) {
                      uVar9 = *(uint *)(iVar6 + (uVar2 >> 3));
                      uVar5 = uVar2 + uVar3;
                      if (uVar11 <= uVar2 + uVar3) {
                        uVar5 = uVar11;
                      }
                      param_2[2] = uVar5;
                      param_1[param_3 * 0x180 + param_4 * 0x25 + 0x1e] =
                           ((int)((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                   (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18) << (uVar2 & 7)) >>
                           (uVar12 & 0xff)) << uVar10;
                      if (uVar8 != 6) {
                        uVar9 = *(uint *)(iVar6 + (uVar5 >> 3));
                        uVar2 = uVar5 + uVar3;
                        if (uVar11 <= uVar5 + uVar3) {
                          uVar2 = uVar11;
                        }
                        param_2[2] = uVar2;
                        param_1[param_3 * 0x180 + param_4 * 0x25 + 0x1f] =
                             ((int)((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                     (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18) << (uVar5 & 7)) >>
                             (uVar12 & 0xff)) << uVar10;
                        if (uVar8 == 8) {
                          uVar5 = *(uint *)(iVar6 + (uVar2 >> 3));
                          uVar8 = uVar3 + uVar2;
                          if (uVar11 <= uVar3 + uVar2) {
                            uVar8 = uVar11;
                          }
                          param_2[2] = uVar8;
                          param_1[param_3 * 0x180 + param_4 * 0x25 + 0x20] =
                               ((int)((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 |
                                       (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18) << (uVar2 & 7))
                               >> (uVar12 & 0xff)) << uVar10;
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
      uVar4 = 0;
    }
  }
  else {
    av_log(*param_1,0x10,"Filters may change only once per access unit.\n",uVar4);
    uVar4 = 0xbebbb1b7;
  }
  return uVar4;
}
