// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __aeabi_uldivmod、HintPreloadData、__asan_internal_memcpy、__asan_internal_memset、FUN_00035ce4，操作全局量 LAB_00036de4、DAT_000420ac，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000362f0
// 地址：0x362f0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

bool FUN_000362f0(uint *param_1,int param_2,undefined *param_3,byte *param_4,uint param_5)

{
  byte bVar1;
  undefined1 uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint extraout_r2;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint extraout_r3;
  int iVar22;
  uint uVar23;
  uint uVar24;
  byte *pbVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  undefined1 *puVar30;
  undefined1 *puVar31;
  undefined1 *puVar32;
  undefined1 *puVar33;
  undefined *puVar34;
  uint uVar35;
  undefined1 *puVar36;
  uint *puVar37;
  uint uVar38;
  int iVar39;
  bool bVar40;
  bool bVar41;
  byte *local_80;
  uint local_78;
  uint uStack_74;
  byte *local_68;
  undefined *local_58;
  undefined *local_50;
  byte local_3c;
  byte local_3b;
  byte local_3a;
  byte local_39;
  byte local_38;
  byte local_37;
  byte local_36;
  byte local_35;
  byte local_34;
  byte local_33;
  byte local_32;
  byte local_31;
  byte local_30;
  byte local_2f;
  byte local_2e;
  byte local_2d;
  byte local_2c;
  byte local_2b;
  byte local_2a;

  pbVar7 = (byte *)(param_2 + (int)param_1);
  pbVar8 = param_4 + param_5;
  local_68 = param_4;
  if (param_2 < 5) {
LAB_00036de4:
    if (pbVar8 != local_68) {
      return false;
    }
    uVar23 = 0;
    pbVar8 = (byte *)((int)param_1 + param_2 + -4);
    do {
      pbVar6 = pbVar8 + 1;
      uVar23 = (uint)*pbVar8 | uVar23 << 8;
      pbVar8 = pbVar6;
    } while (pbVar7 != pbVar6);
    if (param_5 < 0x15b0) {
      uVar27 = 0;
      uVar4 = 1;
      local_80 = param_4;
    }
    else {
      uVar27 = 0;
      uVar4 = 1;
      do {
        pbVar7 = param_4 + 0x10;
        do {
          pbVar8 = pbVar7 + 0x10;
          iVar22 = uVar4 + pbVar7[-0x10];
          iVar5 = (uint)pbVar7[-0xf] + iVar22;
          iVar28 = iVar5 + (uint)pbVar7[-0xe];
          iVar11 = iVar28 + (uint)pbVar7[-0xd];
          iVar12 = iVar11 + (uint)pbVar7[-0xc];
          iVar13 = iVar12 + (uint)pbVar7[-0xb];
          iVar14 = iVar13 + (uint)pbVar7[-10];
          iVar15 = iVar14 + (uint)pbVar7[-9];
          iVar16 = iVar15 + (uint)pbVar7[-8];
          iVar17 = iVar16 + (uint)pbVar7[-7];
          iVar18 = iVar17 + (uint)pbVar7[-6];
          iVar19 = iVar18 + (uint)pbVar7[-5];
          iVar20 = iVar19 + (uint)pbVar7[-4];
          iVar21 = iVar20 + (uint)pbVar7[-3];
          iVar39 = (uint)pbVar7[-2] + iVar21;
          uVar4 = (uint)pbVar7[-1] + iVar39;
          uVar27 = uVar27 + iVar22 + iVar5 + iVar28 + iVar11 + iVar12 + iVar13 + iVar14 + iVar15 +
                            iVar16 + iVar17 + iVar18 + iVar19 + iVar20 + iVar21 + iVar39 + uVar4;
          pbVar7 = pbVar8;
        } while (param_4 + 0x15c0 != pbVar8);
        param_5 = param_5 - 0x15b0;
        param_4 = param_4 + 0x15b0;
        uVar4 = uVar4 % 0xfff1;
        uVar27 = uVar27 % 0xfff1;
      } while (0x15af < param_5);
      local_80 = param_4;
    }
    if (0xf < param_5) {
      uVar26 = param_5 - 0x10;
      pbVar7 = local_80 + 0x10;
      do {
        pbVar8 = pbVar7 + 0x10;
        iVar5 = uVar4 + pbVar7[-0x10];
        iVar39 = (uint)pbVar7[-0xf] + iVar5;
        iVar28 = (uint)pbVar7[-0xe] + iVar39;
        iVar11 = iVar28 + (uint)pbVar7[-0xd];
        iVar19 = (uint)pbVar7[-0xc] + iVar11;
        iVar15 = (uint)pbVar7[-0xb] + iVar19;
        iVar12 = (uint)pbVar7[-10] + iVar15;
        iVar20 = (uint)pbVar7[-9] + iVar12;
        iVar16 = (uint)pbVar7[-8] + iVar20;
        iVar13 = (uint)pbVar7[-7] + iVar16;
        iVar21 = (uint)pbVar7[-6] + iVar13;
        iVar17 = (uint)pbVar7[-5] + iVar21;
        iVar14 = (uint)pbVar7[-4] + iVar17;
        iVar22 = (uint)pbVar7[-3] + iVar14;
        iVar18 = (uint)pbVar7[-2] + iVar22;
        uVar4 = (uint)pbVar7[-1] + iVar18;
        uVar27 = uVar27 + iVar5 + iVar39 + iVar28 + iVar11 + iVar19 + iVar15 + iVar12 + iVar20 +
                          iVar16 + iVar13 + iVar21 + iVar17 + iVar14 + iVar22 + iVar18 + uVar4;
        pbVar7 = pbVar8;
      } while (local_80 + (uVar26 & 0xfffffff0) + 0x20 != pbVar8);
      param_5 = param_5 & 0xf;
      local_80 = local_80 + ((uVar26 >> 4) + 1) * 0x10;
    }
    if (param_5 != 0) {
      pbVar7 = local_80;
      do {
        pbVar8 = pbVar7 + 1;
        uVar4 = uVar4 + *pbVar7;
        uVar27 = uVar27 + uVar4;
        pbVar7 = pbVar8;
      } while (pbVar8 != local_80 + param_5);
    }
    return uVar4 % 0xfff1 + (uVar27 % 0xfff1) * 0x10000 == uVar23;
  }
  local_58 = &DAT_000420ac;
  puVar9 = param_1;
LAB_00036324:
  if (((byte)*puVar9 & 0xf) != 8) {
    return false;
  }
  if (0x7f < (byte)*puVar9) {
    return false;
  }
  uVar23 = *(byte *)((int)puVar9 + 1) & 0x20;
  if ((*(byte *)((int)puVar9 + 1) & 0x20) != 0) {
    return false;
  }
  __aeabi_uldivmod((ushort)*puVar9 << 8 | (ushort)*puVar9 >> 8,0,0x1f,0);
  if (extraout_r2 != 0 || extraout_r3 != 0) {
    return false;
  }
  puVar9 = (uint *)((int)puVar9 + 2);
  local_78 = extraout_r2;
  uStack_74 = extraout_r3;
  if (((uint)puVar9 & 3) == 0) {
    uVar23 = 0;
  }
  else {
    puVar10 = puVar9;
    do {
      puVar9 = (uint *)((int)puVar10 + 1);
      bVar1 = (byte)*puVar10;
      uVar26 = uVar23 - 0x20;
      uVar29 = 0x20 - uVar23;
      uVar4 = uVar23 & 0xff;
      uVar27 = uVar23 & 0xff;
      uVar23 = uVar23 + 8;
      local_78 = local_78 | (uint)bVar1 << uVar27;
      uStack_74 = uStack_74 |
                  0 << uVar4 | (uint)bVar1 << (uVar26 & 0xff) | (uint)(bVar1 >> (uVar29 & 0xff));
      puVar10 = puVar9;
    } while (((uint)puVar9 & 3) != 0);
  }
  do {
    puVar10 = puVar9;
    if (uVar23 < 0xf) {
      if ((int)pbVar7 - (int)puVar9 < 4) {
        return false;
      }
      puVar10 = puVar9 + 1;
      uVar26 = *puVar9;
      uVar29 = uVar23 - 0x20;
      uVar24 = 0x20 - uVar23;
      uVar4 = uVar23 & 0xff;
      uVar27 = uVar23 & 0xff;
      uVar23 = uVar23 + 0x20;
      HintPreloadData(puVar10);
      local_78 = local_78 | uVar26 << uVar27;
      uStack_74 = uStack_74 | 0 << uVar4 | uVar26 << (uVar29 & 0xff) | uVar26 >> (uVar24 & 0xff);
    }
    uVar27 = uVar23 - 3;
    uVar4 = local_78 >> 1 & 3;
    if (uVar4 == 3) {
      return false;
    }
    if (uVar4 == 0) {
      uVar4 = uVar23 - 0xc >> 3;
      uVar23 = ~uVar4;
      pbVar6 = (byte *)((int)puVar10 + uVar23);
      if ((int)pbVar7 - (int)pbVar6 < 4) {
        return false;
      }
      pbVar25 = (byte *)((int)puVar10 + (3 - uVar4));
      uVar23 = (uint)CONCAT11(pbVar6[1],*(byte *)((int)puVar10 + uVar23));
      if (uVar23 != (~(uint)*(ushort *)(pbVar6 + 2) & 0xffff)) {
        return false;
      }
      if ((uint)((int)pbVar7 - (int)pbVar25) < uVar23) {
        return false;
      }
      if ((uint)((int)pbVar8 - (int)local_68) < uVar23) {
        return false;
      }
      pbVar6 = local_68 + uVar23;
      __asan_internal_memcpy(local_68,pbVar25,uVar23);
      puVar9 = (uint *)(pbVar25 + uVar23);
      uVar26 = 0;
      uStack_74 = 0;
      uVar23 = 0;
      local_68 = pbVar6;
      if (((uint)puVar9 & 3) != 0) {
        uVar23 = 0;
        puVar10 = puVar9;
        do {
          puVar9 = (uint *)((int)puVar10 + 1);
          bVar1 = (byte)*puVar10;
          uVar29 = uVar23 - 0x20;
          uVar24 = 0x20 - uVar23;
          uVar4 = uVar23 & 0xff;
          uVar27 = uVar23 & 0xff;
          uVar23 = uVar23 + 8;
          uVar26 = uVar26 | (uint)bVar1 << uVar27;
          uStack_74 = uStack_74 |
                      0 << uVar4 | (uint)bVar1 << (uVar29 & 0xff) | (uint)(bVar1 >> (uVar24 & 0xff))
          ;
          puVar10 = puVar9;
        } while (((uint)puVar9 & 3) != 0);
      }
    }
    else {
      uVar26 = local_78 >> 3 | uStack_74 << 0x1d;
      uStack_74 = uStack_74 >> 3;
      if (uVar4 == 1) {
        local_50 = &DAT_00041eac;
        puVar34 = local_58;
      }
      else {
        puVar9 = puVar10;
        if (uVar27 < 0xf) {
          if ((int)pbVar7 - (int)puVar10 < 4) {
            return false;
          }
          puVar9 = puVar10 + 1;
          uVar4 = *puVar10;
          HintPreloadData(puVar9);
          uVar26 = uVar26 | uVar4 << (uVar27 & 0xff);
          uStack_74 = uStack_74 |
                      0 << (uVar27 & 0xff) | uVar4 << (uVar23 - 0x23 & 0xff) |
                      uVar4 >> (0x20 - uVar27 & 0xff);
          uVar27 = uVar23 + 0x1d;
        }
        uVar4 = (uVar26 & 0x1f) + 0x101;
        uVar23 = (uVar26 >> 5 & 0x1f) + 1;
        bVar41 = 0x1d < uVar23;
        bVar40 = uVar23 == 0x1e;
        if (uVar23 < 0x1f) {
          bVar41 = 0x11d < uVar4;
          bVar40 = uVar4 == 0x11e;
        }
        uVar29 = uVar26 >> 10 & 0xf;
        uVar24 = uVar26 >> 0xe | uStack_74 << 0x12;
        uVar35 = uStack_74 >> 0xe;
        uVar38 = uVar27 - 0xe;
        if (bVar41 && !bVar40) {
          return false;
        }
        __asan_internal_memset(&local_3c,0,0x13);
        puVar37 = puVar9;
        if (uVar38 < 0xf) {
          if ((int)pbVar7 - (int)puVar9 < 4) {
            return false;
          }
          puVar37 = puVar9 + 1;
          uVar26 = *puVar9;
          HintPreloadData(puVar37);
          uVar24 = uVar24 | uVar26 << (uVar38 & 0xff);
          uVar35 = uVar35 | 0 << (uVar38 & 0xff) | uVar26 << (uVar27 - 0x2e & 0xff) |
                            uVar26 >> (0x20 - uVar38 & 0xff);
          uVar38 = uVar27 + 0x12;
        }
        local_2a = (byte)(uVar24 >> 6) & 7;
        local_2b = (byte)(uVar24 >> 3) & 7;
        local_3c = (byte)(uVar24 >> 9) & 7;
        uVar26 = uVar24 >> 0xc | uVar35 << 0x14;
        local_2c = (byte)uVar24 & 7;
        uStack_74 = uVar35 >> 0xc;
        puVar10 = puVar37;
        if (uVar29 == 0) {
          uVar27 = uVar38 - 0xc;
        }
        else {
          local_34 = (byte)(uVar24 >> 0xc) & 7;
          uVar27 = uVar38 - 0xf;
          uVar26 = uVar24 >> 0xf | uVar35 << 0x11;
          uStack_74 = uVar35 >> 0xf;
          if (uVar29 != 1) {
            uVar24 = uVar26;
            uVar35 = uStack_74;
            if (uVar27 < 0xf) {
              if ((int)pbVar7 - (int)puVar37 < 4) {
                return false;
              }
              puVar10 = puVar37 + 1;
              uVar35 = *puVar37;
              HintPreloadData(puVar10);
              uVar24 = uVar26 | uVar35 << (uVar27 & 0xff);
              uVar35 = uStack_74 |
                       0 << (uVar27 & 0xff) | uVar35 << (uVar38 - 0x2f & 0xff) |
                       uVar35 >> (0x20 - uVar27 & 0xff);
              uVar27 = uVar38 + 0x11;
            }
            local_35 = (byte)uVar24 & 7;
            uVar26 = uVar24 >> 3 | uVar35 << 0x1d;
            uStack_74 = uVar35;
            if (uVar29 == 2) {
LAB_00036d86:
              uStack_74 = uStack_74 >> 3;
              uVar27 = uVar27 - 3;
            }
            else {
              local_33 = (byte)(uVar24 >> 3) & 7;
              uVar26 = uVar24 >> 6 | uVar35 << 0x1a;
              if (uVar29 == 3) {
LAB_00036d94:
                uStack_74 = uStack_74 >> 6;
                uVar27 = uVar27 - 6;
              }
              else {
                local_36 = (byte)(uVar24 >> 6) & 7;
                uVar26 = uVar24 >> 9 | uVar35 << 0x17;
                if (uVar29 == 4) {
LAB_00036d7e:
                  uStack_74 = uStack_74 >> 9;
                  uVar27 = uVar27 - 9;
                }
                else {
                  local_32 = (byte)(uVar24 >> 9) & 7;
                  uVar26 = uVar24 >> 0xc | uVar35 << 0x14;
                  uStack_74 = uVar35 >> 0xc;
                  if (uVar29 == 5) {
                    uVar27 = uVar27 - 0xc;
                  }
                  else {
                    local_37 = (byte)(uVar24 >> 0xc) & 7;
                    uVar26 = uVar24 >> 0xf | uVar35 << 0x11;
                    uVar24 = uVar27 - 0xf;
                    uStack_74 = uVar35 >> 0xf;
                    if (uVar29 == 6) {
                      uVar27 = uVar24;
                    }
                    else {
                      uVar35 = uVar26;
                      uVar38 = uStack_74;
                      puVar9 = puVar10;
                      if (uVar24 < 0xf) {
                        if ((int)pbVar7 - (int)puVar10 < 4) {
                          return false;
                        }
                        puVar9 = puVar10 + 1;
                        uVar38 = *puVar10;
                        HintPreloadData(puVar9);
                        uVar35 = uVar26 | uVar38 << (uVar24 & 0xff);
                        uVar38 = uStack_74 |
                                 0 << (uVar24 & 0xff) | uVar38 << (uVar27 - 0x2f & 0xff) |
                                 uVar38 >> (0x20 - uVar24 & 0xff);
                        uVar24 = uVar27 + 0x11;
                      }
                      local_31 = (byte)uVar35 & 7;
                      uVar26 = uVar35 >> 3 | uVar38 << 0x1d;
                      uStack_74 = uVar38 >> 3;
                      puVar10 = puVar9;
                      if (uVar29 == 7) {
                        uVar27 = uVar24 - 3;
                      }
                      else {
                        local_38 = (byte)(uVar35 >> 3) & 7;
                        uVar26 = uVar35 >> 6 | uVar38 << 0x1a;
                        uStack_74 = uVar38 >> 6;
                        if (uVar29 == 8) {
                          uVar27 = uVar24 - 6;
                        }
                        else {
                          local_30 = (byte)(uVar35 >> 6) & 7;
                          uVar26 = uVar35 >> 9 | uVar38 << 0x17;
                          uStack_74 = uVar38 >> 9;
                          if (uVar29 == 9) {
                            uVar27 = uVar24 - 9;
                          }
                          else {
                            local_39 = (byte)(uVar35 >> 9) & 7;
                            uVar26 = uVar35 >> 0xc | uVar38 << 0x14;
                            uStack_74 = uVar38 >> 0xc;
                            if (uVar29 == 10) {
                              uVar27 = uVar24 - 0xc;
                            }
                            else {
                              local_2f = (byte)(uVar35 >> 0xc) & 7;
                              uVar26 = uVar35 >> 0xf | uVar38 << 0x11;
                              uVar27 = uVar24 - 0xf;
                              uStack_74 = uVar38 >> 0xf;
                              if (uVar29 != 0xb) {
                                uVar35 = uVar26;
                                if (uVar27 < 0xf) {
                                  if ((int)pbVar7 - (int)puVar9 < 4) {
                                    return false;
                                  }
                                  puVar10 = puVar9 + 1;
                                  uVar38 = *puVar9;
                                  HintPreloadData(puVar10);
                                  uVar35 = uVar26 | uVar38 << (uVar27 & 0xff);
                                  uStack_74 = uStack_74 |
                                              0 << (uVar27 & 0xff) |
                                              uVar38 << (uVar24 - 0x2f & 0xff) |
                                              uVar38 >> (0x20 - uVar27 & 0xff);
                                  uVar27 = uVar24 + 0x11;
                                }
                                local_3a = (byte)uVar35 & 7;
                                uVar26 = uVar35 >> 3 | uStack_74 << 0x1d;
                                if (uVar29 == 0xc) goto LAB_00036d86;
                                local_2e = (byte)(uVar35 >> 3) & 7;
                                uVar26 = uVar35 >> 6 | uStack_74 << 0x1a;
                                if (uVar29 == 0xd) goto LAB_00036d94;
                                local_3b = (byte)(uVar35 >> 6) & 7;
                                uVar26 = uVar35 >> 9 | uStack_74 << 0x17;
                                if (uVar29 == 0xe) goto LAB_00036d7e;
                                uVar26 = uVar35 >> 0xc | uStack_74 << 0x14;
                                uStack_74 = uStack_74 >> 0xc;
                                local_2d = (byte)(uVar35 >> 9) & 7;
                                uVar27 = uVar27 - 0xc;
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
        iVar5 = FUN_00035ce4(&local_3c,0x13,param_3,param_3);
        if (iVar5 == 0) {
          return false;
        }
        puVar36 = param_3 + 0x1278;
        puVar33 = puVar36 + uVar4 + uVar23;
        if (puVar36 < puVar33) {
          puVar31 = puVar36;
          puVar9 = puVar10;
          do {
            puVar10 = puVar9;
            if (uVar27 < 0xf) {
              if ((int)pbVar7 - (int)puVar9 < 4) {
                return false;
              }
              puVar10 = puVar9 + 1;
              uVar29 = *puVar9;
              HintPreloadData(puVar10);
              uVar26 = uVar26 | uVar29 << (uVar27 & 0xff);
              uStack_74 = uStack_74 |
                          0 << (uVar27 & 0xff) | uVar29 << (uVar27 - 0x20 & 0xff) |
                          uVar29 >> (0x20 - uVar27 & 0xff);
              uVar27 = uVar27 + 0x20;
            }
            uVar3 = *(ushort *)(param_3 + (uVar26 & 0xff) * 2);
            if ((uVar3 & 0x1000) != 0) {
              return false;
            }
            uVar29 = (uVar3 & 0xfff) >> 9;
            iVar28 = uVar27 - uVar29;
            iVar5 = uVar29 + 1;
            uVar24 = uVar3 & 0x1ff;
            uVar26 = uVar26 >> iVar5 | uStack_74 << (0x20U - iVar5 & 0xff) |
                     uStack_74 >> (uVar29 - 0x1f & 0xff);
            uStack_74 = uStack_74 >> iVar5;
            if ((uVar3 & 0x1f0) == 0) {
              uVar27 = iVar28 - 1;
              puVar30 = puVar31 + 1;
              *puVar31 = (char)uVar24;
            }
            else if (uVar24 == 0x10) {
              if (puVar36 == puVar31) {
                return false;
              }
              uVar29 = (uVar26 & 3) + 3;
              uVar26 = uVar26 >> 2 | uStack_74 << 0x1e;
              uVar27 = iVar28 - 3;
              uStack_74 = uStack_74 >> 2;
              if ((uint)((int)puVar33 - (int)puVar31) < uVar29) {
                return false;
              }
              uVar2 = puVar31[-1];
              puVar30 = puVar31;
              if (uVar29 == 5) {
LAB_0003699a:
                puVar31 = puVar30 + 1;
                *puVar30 = uVar2;
              }
              else {
                if (uVar29 == 6) {
                  puVar30 = puVar31 + 1;
                  *puVar31 = uVar2;
                  goto LAB_0003699a;
                }
                if (uVar29 != 4) {
                  *puVar31 = uVar2;
                  puVar30 = puVar31 + 3;
                  puVar31[1] = uVar2;
                  puVar31[2] = uVar2;
                  goto LAB_00036814;
                }
              }
              *puVar31 = uVar2;
              puVar30 = puVar31 + 4;
              puVar31[1] = uVar2;
              puVar31[2] = uVar2;
              puVar31[3] = uVar2;
            }
            else if (uVar24 == 0x11) {
              uVar29 = uVar26 & 7;
              uVar26 = uVar26 >> 3 | uStack_74 << 0x1d;
              uVar27 = iVar28 - 4;
              uStack_74 = uStack_74 >> 3;
              if ((uint)((int)puVar33 - (int)puVar31) < uVar29 + 3) {
                return false;
              }
              puVar30 = puVar31;
              puVar32 = puVar31;
              switch(uVar29) {
              case 7:
                puVar32 = puVar31 + 1;
                *puVar31 = 0;
              case 6:
                puVar30 = puVar32 + 1;
                *puVar32 = 0;
              case 5:
                puVar31 = puVar30 + 1;
                *puVar30 = 0;
              case 4:
                puVar30 = puVar31 + 1;
                *puVar31 = 0;
              case 3:
                puVar31 = puVar30 + 1;
                *puVar30 = 0;
              case 2:
                puVar30 = puVar31 + 1;
                *puVar31 = 0;
              case 1:
                puVar31 = puVar30 + 1;
                *puVar30 = 0;
              default:
                puVar30 = puVar31 + 3;
                *puVar31 = 0;
                puVar31[1] = 0;
                puVar31[2] = 0;
              }
            }
            else {
              if (uVar24 != 0x12) {
                return false;
              }
              uVar29 = (uVar26 & 0x7f) + 0xb;
              uVar26 = uVar26 >> 7 | uStack_74 << 0x19;
              uVar27 = iVar28 - 8;
              uStack_74 = uStack_74 >> 7;
              if ((uint)((int)puVar33 - (int)puVar31) < uVar29) {
                return false;
              }
              puVar30 = puVar31 + uVar29;
              __asan_internal_memset(puVar31);
            }
LAB_00036814:
            puVar31 = puVar30;
            puVar9 = puVar10;
          } while (puVar30 < puVar33);
        }
        if (param_3[0x1378] == '\0') {
          return false;
        }
        iVar5 = FUN_00035ce4(puVar36,uVar4,param_3,param_3);
        if (iVar5 == 0) {
          return false;
        }
        local_50 = param_3 + 0x800;
        iVar5 = FUN_00035ce4(puVar36 + uVar4,uVar23,param_3);
        puVar34 = param_3;
        if (iVar5 == 0) {
          return false;
        }
      }
      while( true ) {
        while( true ) {
          puVar9 = puVar10;
          if (uVar27 < 0xf) {
            if ((int)pbVar7 - (int)puVar10 < 4) {
              return false;
            }
            puVar9 = puVar10 + 1;
            uVar23 = *puVar10;
            HintPreloadData(puVar9);
            uVar26 = uVar26 | uVar23 << (uVar27 & 0xff);
            uStack_74 = uStack_74 |
                        0 << (uVar27 & 0xff) | uVar23 << (uVar27 - 0x20 & 0xff) |
                        uVar23 >> (0x20 - uVar27 & 0xff);
            uVar27 = uVar27 + 0x20;
          }
          uVar23 = (uint)*(ushort *)(puVar34 + (uVar26 & 0xff) * 2);
          uVar29 = (uVar23 & 0xfff) >> 9;
          uVar4 = uVar23 & 0x1ff;
          if ((int)(uVar23 << 0x13) < 0) {
            uVar24 = (*(ushort *)
                       (puVar34 +
                       (uVar4 + ((uVar26 >> 8 | uStack_74 << 0x18) & ~(-1 << uVar29)) + 0x100) * 2)
                     & 0xfff) >> 9;
            uVar4 = *(ushort *)
                     (puVar34 +
                     (uVar4 + ((uVar26 >> 8 | uStack_74 << 0x18) & ~(-1 << uVar29)) + 0x100) * 2) &
                    0x1ff;
            iVar5 = uVar24 + 8;
            uVar23 = (uVar27 - 8) - uVar24;
            uVar26 = uVar26 >> iVar5 | uStack_74 << (0x20U - iVar5 & 0xff) |
                     uStack_74 >> (uVar24 - 0x18 & 0xff);
          }
          else {
            iVar5 = uVar29 + 1;
            uVar23 = (uVar27 - 1) - uVar29;
            uVar26 = uVar26 >> iVar5 | uStack_74 << (0x20U - iVar5 & 0xff) |
                     uStack_74 >> (uVar29 - 0x1f & 0xff);
          }
          uStack_74 = uStack_74 >> iVar5;
          if (0xff < uVar4) break;
          if (pbVar8 == local_68) {
            return false;
          }
          *local_68 = (byte)uVar4;
          HintPreloadData(local_68 + 1);
          uVar27 = uVar23;
          local_68 = local_68 + 1;
          puVar10 = puVar9;
        }
        if (uVar4 == 0x100) break;
        if (uVar4 < 0x109) {
          uVar4 = uVar4 - 0xfe;
        }
        else if (uVar4 == 0x11d) {
          uVar4 = 0x102;
        }
        else {
          if (0x11d < uVar4) {
            return false;
          }
          puVar10 = puVar9;
          if (uVar23 < 0xf) {
            if ((int)pbVar7 - (int)puVar9 < 4) {
              return false;
            }
            puVar10 = puVar9 + 1;
            uVar27 = *puVar9;
            HintPreloadData(puVar10);
            uVar26 = uVar26 | uVar27 << (uVar23 & 0xff);
            uStack_74 = uStack_74 |
                        0 << (uVar23 & 0xff) | uVar27 << (uVar23 - 0x20 & 0xff) |
                        uVar27 >> (0x20 - uVar23 & 0xff);
            uVar23 = uVar23 + 0x20;
          }
          uVar27 = uVar4 - 0x109 >> 2;
          uVar29 = uVar27 + 1;
          uVar4 = (uVar26 & ~(-1 << (uVar29 & 0xff))) +
                  ((uVar4 - 0x109 & 3) << (uVar29 & 0xff)) + (1 << (uVar27 & 0xff)) * 8 + 3;
          uVar23 = uVar23 - uVar29;
          uVar26 = uVar26 >> (uVar29 & 0xff) | uStack_74 << (0x20 - uVar29 & 0xff) |
                   uStack_74 >> (uVar27 - 0x1f & 0xff);
          uStack_74 = uStack_74 >> (uVar29 & 0xff);
          puVar9 = puVar10;
        }
        puVar37 = puVar9;
        if (uVar23 < 0xf) {
          if ((int)pbVar7 - (int)puVar9 < 4) {
            return false;
          }
          puVar37 = puVar9 + 1;
          uVar27 = *puVar9;
          HintPreloadData(puVar37);
          uVar26 = uVar26 | uVar27 << (uVar23 & 0xff);
          uStack_74 = uStack_74 |
                      0 << (uVar23 & 0xff) | uVar27 << (uVar23 - 0x20 & 0xff) |
                      uVar27 >> (0x20 - uVar23 & 0xff);
          uVar23 = uVar23 + 0x20;
        }
        uVar3 = *(ushort *)(local_50 + (uVar26 & 0xff) * 2);
        uVar27 = (uint)uVar3;
        uVar24 = (uVar27 & 0xfff) >> 9;
        uVar29 = uVar27 & 0x1ff;
        if ((int)(uVar27 << 0x13) < 0) {
          uVar3 = *(ushort *)
                   (local_50 +
                   (uVar29 + ((uVar26 >> 8 | uStack_74 << 0x18) & ~(-1 << uVar24)) + 0x100) * 2);
          uVar24 = (uVar3 & 0xfff) >> 9;
          uVar29 = uVar3 & 0x1ff;
          iVar5 = uVar24 + 8;
          uVar27 = (uVar23 - 8) - uVar24;
          uVar26 = uVar26 >> iVar5 | uStack_74 << (0x20U - iVar5 & 0xff) |
                   uStack_74 >> (uVar24 - 0x18 & 0xff);
        }
        else {
          iVar5 = uVar24 + 1;
          uVar27 = (uVar23 - 1) - uVar24;
          uVar26 = uVar26 >> iVar5 | uStack_74 << (0x20U - iVar5 & 0xff) |
                   uStack_74 >> (uVar24 - 0x1f & 0xff);
        }
        uStack_74 = uStack_74 >> iVar5;
        puVar10 = puVar37;
        if ((uVar3 & 0x1ff) == 0) {
          if (param_4 == local_68) {
            return false;
          }
          if ((uint)((int)pbVar8 - (int)local_68) < uVar4) {
            return false;
          }
          __asan_internal_memset(local_68,local_68[-1],uVar4);
          local_68 = local_68 + uVar4;
        }
        else {
          if (0x1d < uVar29) {
            return false;
          }
          if (uVar29 < 4) {
            uVar29 = uVar29 + 1;
          }
          else {
            if (uVar27 < 0xf) {
              if ((int)pbVar7 - (int)puVar37 < 4) {
                return false;
              }
              puVar10 = puVar37 + 1;
              uVar23 = *puVar37;
              HintPreloadData(puVar10);
              uVar26 = uVar26 | uVar23 << (uVar27 & 0xff);
              uStack_74 = uStack_74 |
                          0 << (uVar27 & 0xff) | uVar23 << (uVar27 - 0x20 & 0xff) |
                          uVar23 >> (0x20 - uVar27 & 0xff);
              uVar27 = uVar27 + 0x20;
            }
            uVar24 = uVar29 - 4 >> 1;
            uVar23 = uVar24 + 1;
            uVar29 = (uVar26 & ~(-1 << (uVar23 & 0xff))) +
                     ((uVar29 - 4 & 1) << (uVar23 & 0xff)) + (1 << (uVar24 & 0xff)) * 4 + 1;
            uVar27 = uVar27 - uVar23;
            uVar26 = uVar26 >> (uVar23 & 0xff) | uStack_74 << (0x20 - uVar23 & 0xff) |
                     uStack_74 >> (uVar24 - 0x1f & 0xff);
            uStack_74 = uStack_74 >> (uVar23 & 0xff);
          }
          if ((uint)((int)local_68 - (int)param_4) < uVar29) {
            return false;
          }
          if ((uint)((int)pbVar8 - (int)local_68) < uVar4) {
            return false;
          }
          if (uVar29 < uVar4) {
            pbVar6 = local_68;
            do {
              uVar23 = uVar29;
              if (uVar4 <= uVar29) {
                uVar23 = uVar4;
              }
              local_68 = pbVar6 + uVar23;
              __asan_internal_memcpy(pbVar6,(int)pbVar6 - uVar29,uVar23);
              uVar4 = uVar4 - uVar23;
              pbVar6 = local_68;
            } while (uVar4 != 0);
          }
          else {
            __asan_internal_memcpy(local_68,(int)local_68 - uVar29,uVar4);
            local_68 = local_68 + uVar4;
          }
        }
      }
    }
    if ((local_78 & 1) != 0) break;
    local_78 = uVar26;
  } while( true );
  if ((int)pbVar7 - (int)puVar9 < 5) goto LAB_00036de4;
  goto LAB_00036324;
}
