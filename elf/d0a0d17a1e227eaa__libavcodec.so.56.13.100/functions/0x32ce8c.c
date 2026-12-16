// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，操作全局量 DAT_00528730、DAT_00528734，根据条件分支处理，包含循环遍历。
// 名称：FUN_0032ce8c
// 地址：0x32ce8c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0032ce8c(int param_1,uint param_2,void *param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint *local_64;

  if (param_2 == 0) {
    memset(param_3,0,param_4 << 2);
    return 0;
  }
  if ((param_2 & 0xff) < 0x33) {
    iVar7 = (param_2 - 1) * 0x14;
    uVar3 = *(uint *)(&DAT_00528730 + iVar7);
    iVar15 = *(int *)(&DAT_00528734 + iVar7);
    iVar4 = *(int *)(&DAT_00528738 + iVar7);
    iVar5 = *(int *)(&DAT_0052873c + iVar7);
    iVar7 = *(int *)(&DAT_00528740 + iVar7);
    if (0 < param_4) {
      local_64 = (uint *)((int)param_3 + -4);
      iVar6 = 0;
      do {
        uVar17 = 0;
        if (uVar3 != 0) {
          if ((int)uVar3 < 0x1a) {
            uVar8 = *(uint *)(param_1 + 0x50);
            uVar11 = *(uint *)(*(int *)(param_1 + 0x48) + (uVar8 >> 3));
            uVar17 = *(uint *)(param_1 + 0x58);
            if (uVar8 + uVar3 <= *(uint *)(param_1 + 0x58)) {
              uVar17 = uVar8 + uVar3;
            }
            *(uint *)(param_1 + 0x50) = uVar17;
            uVar17 = ((uVar11 >> (uVar8 & 7)) << (0x20 - uVar3 & 0xff)) >> (0x20 - uVar3 & 0xff);
          }
          else {
            uVar8 = *(uint *)(param_1 + 0x50);
            uVar11 = *(uint *)(param_1 + 0x58);
            uVar17 = uVar8 + 0x10;
            if (uVar11 <= uVar8 + 0x10) {
              uVar17 = uVar11;
            }
            uVar16 = *(uint *)(*(int *)(param_1 + 0x48) + (uVar8 >> 3));
            *(uint *)(param_1 + 0x50) = uVar17;
            uVar10 = uVar17 + (uVar3 - 0x10);
            uVar12 = *(uint *)(*(int *)(param_1 + 0x48) + (uVar17 >> 3));
            if (uVar11 <= uVar10) {
              uVar10 = uVar11;
            }
            *(uint *)(param_1 + 0x50) = uVar10;
            uVar17 = uVar16 >> (uVar8 & 7) & 0xffff |
                     (((uVar12 >> (uVar17 & 7)) << (0x30 - uVar3 & 0xff)) >> (0x30 - uVar3 & 0xff))
                     << 0x10;
          }
        }
        if (iVar15 <= (int)uVar17) {
          uVar10 = *(uint *)(param_1 + 0x50);
          iVar9 = *(int *)(param_1 + 0x48);
          uVar11 = *(uint *)(param_1 + 0x58);
          bVar1 = *(byte *)(iVar9 + (uVar10 >> 3));
          uVar8 = uVar10;
          if ((int)uVar10 < (int)uVar11) {
            uVar8 = uVar10 + 1;
          }
          *(uint *)(param_1 + 0x50) = uVar8;
          uVar12 = uVar10;
          if ((int)uVar10 < (int)uVar11) {
            uVar12 = uVar8;
          }
          if (((int)(uint)bVar1 >> (uVar10 & 7) & 1U) != 0) {
            uVar17 = 1 << (uVar3 & 0xff) | uVar17;
            if ((int)uVar17 < iVar5) {
              uVar17 = uVar17 - iVar15;
            }
            else {
              uVar10 = (int)(uint)*(byte *)(iVar9 + (uVar8 >> 3)) >> (uVar8 & 7) & 1;
              if ((int)uVar8 < (int)uVar11) {
                uVar8 = uVar8 + 1;
                *(uint *)(param_1 + 0x50) = uVar8;
                if (uVar10 == 0) {
                  uVar16 = (int)(uint)*(byte *)(iVar9 + (uVar8 >> 3)) >> (uVar8 & 7) & 1;
                  if ((int)uVar11 <= (int)uVar8) {
                    uVar12 = uVar8;
                    goto LAB_0032d01a;
                  }
                  uVar8 = uVar12 + 2;
                  *(uint *)(param_1 + 0x50) = uVar8;
                  if (uVar16 == 0) {
                    uVar10 = (int)(uint)*(byte *)(iVar9 + (uVar8 >> 3)) >> (uVar8 & 7) & 1;
                    if ((int)uVar11 <= (int)uVar8) {
                      uVar12 = uVar8;
                      goto LAB_0032d038;
                    }
                    uVar16 = uVar12 + 3;
                    *(uint *)(param_1 + 0x50) = uVar16;
                    if (uVar10 == 0) {
                      uVar8 = uVar12;
                      if ((int)uVar16 < (int)uVar11) {
                        uVar8 = uVar12 + 4;
                      }
                      if ((int)uVar11 <= (int)uVar16) {
                        uVar8 = uVar16;
                      }
                      uVar10 = (int)(uint)*(byte *)(iVar9 + (uVar16 >> 3)) >> (uVar16 & 7);
                      uVar12 = uVar8;
                      goto LAB_0032d056;
                    }
                    goto LAB_0032d2aa;
                  }
LAB_0032d2a6:
                  iVar9 = iVar4;
                  goto LAB_0032d278;
                }
LAB_0032d276:
                iVar9 = 0;
              }
              else {
                uVar16 = 0;
                if (uVar10 != 0) goto LAB_0032d276;
LAB_0032d01a:
                *(uint *)(param_1 + 0x50) = uVar8;
                if (uVar16 != 0) goto LAB_0032d2a6;
                uVar10 = (int)(uint)*(byte *)(iVar9 + (uVar8 >> 3)) >> (uVar8 & 7) & 1;
LAB_0032d038:
                *(uint *)(param_1 + 0x50) = uVar8;
                if (uVar10 == 0) {
                  uVar10 = (int)(uint)*(byte *)(iVar9 + (uVar8 >> 3)) >> (uVar8 & 7);
LAB_0032d056:
                  *(uint *)(param_1 + 0x50) = uVar8;
                  if ((uVar10 & 1) == 0) {
                    uVar16 = uVar12 >> 3;
                    uVar10 = uVar12 & 7;
                    uVar14 = (int)(uint)*(byte *)(iVar9 + uVar16) >> uVar10 & 1;
                    if ((int)uVar11 <= (int)uVar8) {
                      if (uVar14 != 0) goto LAB_0032d2b2;
LAB_0032d24a:
                      *(uint *)(param_1 + 0x50) = uVar8;
                      uVar14 = (int)(uint)*(byte *)(iVar9 + uVar16) >> uVar10 & 1;
                      if ((int)uVar8 < (int)uVar11) {
LAB_0032d0ee:
                        uVar8 = uVar12 + 1;
                        *(uint *)(param_1 + 0x50) = uVar8;
                        if (uVar14 != 0) goto LAB_0032d2ce;
                        if ((int)uVar8 < (int)uVar11) {
                          uVar12 = uVar12 + 2;
                        }
                        bVar1 = *(byte *)(iVar9 + (uVar8 >> 3));
                        if ((int)uVar11 <= (int)uVar8) {
                          uVar12 = uVar8;
                        }
                        *(uint *)(param_1 + 0x50) = uVar12;
                        if (((int)(uint)bVar1 >> (uVar8 & 7) & 1U) != 0) {
                          iVar9 = iVar4 * 8;
                          goto LAB_0032d278;
                        }
                        uVar16 = uVar12 >> 3;
                        uVar10 = uVar12 & 7;
                      }
                      else {
LAB_0032d25e:
                        if (uVar14 != 0) {
LAB_0032d2ce:
                          iVar9 = iVar4 * 7;
                          goto LAB_0032d278;
                        }
LAB_0032d264:
                        *(uint *)(param_1 + 0x50) = uVar8;
                      }
                      uVar8 = uVar12 + 3;
                      if (uVar11 <= uVar12 + 3) {
                        uVar8 = uVar11;
                      }
                      uVar10 = *(uint *)(iVar9 + uVar16) >> uVar10 & 7;
                      *(uint *)(param_1 + 0x50) = uVar8;
                      if (uVar10 != 0) {
                        if (uVar10 == 7) {
                          uVar16 = uVar8 & 7;
                          uVar12 = uVar8 + 5;
                          uVar10 = *(uint *)(iVar9 + (uVar8 >> 3));
                          uVar8 = uVar12;
                          if (uVar11 <= uVar12) {
                            uVar8 = uVar11;
                          }
                          *(uint *)(param_1 + 0x50) = uVar8;
                          uVar12 = uVar10 >> uVar16 & 0x1f;
                          uVar10 = uVar12 + 7;
                          if (0x1d < uVar10) goto LAB_0032d2d6;
                          if (uVar10 < 0x1a) goto LAB_0032d280;
                          uVar16 = *(uint *)(iVar9 + (uVar8 >> 3));
                          uVar10 = uVar8 + 0x10;
                          if (uVar11 <= uVar8 + 0x10) {
                            uVar10 = uVar11;
                          }
                          *(uint *)(param_1 + 0x50) = uVar10;
                          uVar14 = *(uint *)(iVar9 + (uVar10 >> 3));
                          uVar13 = (uVar12 - 9) + uVar10;
                          if (uVar13 <= uVar11) {
                            uVar11 = uVar13;
                          }
                          *(uint *)(param_1 + 0x50) = uVar11;
                          uVar8 = uVar16 >> (uVar8 & 7) & 0xffff |
                                  (((uVar14 >> (uVar10 & 7)) << (0x29 - uVar12 & 0xff)) >>
                                  (0x29 - uVar12 & 0xff)) << 0x10;
                        }
                        else {
LAB_0032d280:
                          uVar16 = *(uint *)(iVar9 + (uVar8 >> 3));
                          uVar12 = uVar8 + uVar10;
                          if (uVar11 <= uVar8 + uVar10) {
                            uVar12 = uVar11;
                          }
                          *(uint *)(param_1 + 0x50) = uVar12;
                          uVar8 = ((uVar16 >> (uVar8 & 7)) << (0x20 - uVar10 & 0xff)) >>
                                  (0x20 - uVar10 & 0xff);
                        }
                        uVar17 = uVar17 + uVar8 * iVar4 + iVar4;
                      }
                      uVar17 = uVar17 + iVar7;
                      goto LAB_0032cf86;
                    }
                    uVar8 = uVar12 + 1;
                    *(uint *)(param_1 + 0x50) = uVar8;
                    if (uVar14 == 0) {
                      uVar16 = uVar8 >> 3;
                      uVar10 = uVar8 & 7;
                      uVar14 = (int)(uint)*(byte *)(iVar9 + uVar16) >> uVar10 & 1;
                      if ((int)uVar8 < (int)uVar11) {
                        uVar8 = uVar12 + 2;
                        *(uint *)(param_1 + 0x50) = uVar8;
                        if (uVar14 == 0) {
                          uVar16 = uVar8 >> 3;
                          uVar10 = uVar8 & 7;
                          uVar14 = (int)(uint)*(byte *)(iVar9 + uVar16) >> uVar10 & 1;
                          if ((int)uVar8 < (int)uVar11) {
                            uVar8 = uVar12 + 3;
                            *(uint *)(param_1 + 0x50) = uVar8;
                            if (uVar14 == 0) {
                              uVar16 = uVar8 >> 3;
                              uVar10 = uVar8 & 7;
                              uVar14 = (int)(uint)*(byte *)(iVar9 + uVar16) >> uVar10 & 1;
                              uVar12 = uVar8;
                              if ((int)uVar8 < (int)uVar11) goto LAB_0032d0ee;
                              goto LAB_0032d25e;
                            }
                          }
                          else {
                            uVar12 = uVar8;
                            if (uVar14 == 0) goto LAB_0032d264;
                          }
                          iVar9 = iVar4 * 6;
                          goto LAB_0032d278;
                        }
                      }
                      else {
                        uVar12 = uVar8;
                        if (uVar14 == 0) goto LAB_0032d24a;
                      }
                      iVar9 = iVar4 * 5;
                    }
                    else {
LAB_0032d2b2:
                      iVar9 = iVar4 * 4;
                    }
                  }
                  else {
                    iVar9 = iVar4 * 3;
                  }
                }
                else {
LAB_0032d2aa:
                  iVar9 = iVar4 * 2;
                }
              }
LAB_0032d278:
              uVar17 = uVar17 + (iVar9 - iVar15);
            }
          }
        }
LAB_0032cf86:
        iVar6 = iVar6 + 1;
        local_64 = local_64 + 1;
        *local_64 = (int)(uVar17 << 0x1f) >> 0x1f ^ (int)uVar17 >> 1;
      } while (param_4 != iVar6);
    }
    uVar2 = 0;
  }
  else {
LAB_0032d2d6:
    uVar2 = 0xbebbb1b7;
  }
  return uVar2;
}
