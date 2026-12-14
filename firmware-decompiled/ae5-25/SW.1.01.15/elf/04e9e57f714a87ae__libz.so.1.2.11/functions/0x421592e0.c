// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_421593da、LAB_42159ac8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_421592e0
// 地址：0x421592e0
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4
FUN_421592e0(int param_1,ushort *param_2,int param_3,int *param_4,uint *param_5,ushort *param_6)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  undefined1 uVar4;
  bool bVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined2 *puVar11;
  ushort *puVar12;
  undefined1 *puVar13;
  ushort *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int local_9c;
  uint local_94;
  uint local_8c;
  uint local_88;
  uint local_84;
  ushort *local_7c;
  ushort *local_78;
  int local_74;
  ushort local_68 [2];
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  ushort auStack_48 [4];
  short local_40;
  short local_3e;
  short local_3c;
  short local_3a;
  short local_38;
  short local_36;
  short local_34;
  short local_32;
  short local_30;
  short local_2e;
  short local_2c;
  short local_2a;

  uStack_64 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_68[0] = 0;
  local_68[1] = 0;
  local_60 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_5c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_58 = 0;
  uStack_54 = uStack_64;
  local_50 = 0;
  uStack_4c = uStack_64;
  puVar12 = param_2;
  if (param_3 != 0) {
    do {
      puVar14 = puVar12 + 1;
      local_68[*puVar12] = local_68[*puVar12] + 1;
      puVar12 = puVar14;
    } while (param_2 + param_3 != puVar14);
  }
  uVar15 = uStack_4c >> 0x10;
  if (uVar15 == 0) {
    if ((short)uStack_4c != 0) {
      uVar20 = 0xe;
      goto LAB_421593da;
    }
    if (local_50._2_2_ != 0) {
      if (local_68[1] != 0) {
        uVar20 = 0xd;
        goto LAB_42159ac8;
      }
      uVar20 = 0xd;
      goto LAB_421593e4;
    }
    if ((short)local_50 != 0) {
      if (local_68[1] == 0) {
        uVar20 = 0xc;
        goto LAB_421593e4;
      }
      uVar20 = 0xc;
      goto LAB_42159ac8;
    }
    if (uStack_54._2_2_ != 0) {
      if (local_68[1] == 0) {
        uVar20 = 0xb;
        goto LAB_421593e4;
      }
      uVar20 = 0xb;
      goto LAB_42159ac8;
    }
    if ((short)uStack_54 != 0) {
      if (local_68[1] == 0) {
        uVar20 = 10;
        goto LAB_421593e4;
      }
      uVar20 = 10;
      goto LAB_42159ac8;
    }
    if (local_58._2_2_ != 0) {
      if (local_68[1] == 0) {
        uVar20 = 9;
        goto LAB_421593e4;
      }
      uVar20 = 9;
      goto LAB_42159ac8;
    }
    if ((short)local_58 != 0) {
      if (local_68[1] == 0) {
        uVar20 = 8;
        goto LAB_421593e4;
      }
      uVar20 = 8;
      goto LAB_42159ac8;
    }
    if (local_5c._2_2_ != 0) {
      if (local_68[1] == 0) {
        uVar20 = 7;
        goto LAB_421593e4;
      }
      uVar20 = 7;
      goto LAB_42159ac8;
    }
    if ((short)local_5c != 0) {
      if (local_68[1] == 0) {
        uVar20 = 6;
        goto LAB_421593e4;
      }
      uVar20 = 6;
      goto LAB_42159ac8;
    }
    if (local_60._2_2_ != 0) {
      if (local_68[1] == 0) {
        uVar20 = 5;
        goto LAB_421593e4;
      }
      uVar20 = 5;
      goto LAB_42159ac8;
    }
    if ((short)local_60 != 0) {
      if (local_68[1] == 0) {
        uVar20 = 4;
        goto LAB_421593e4;
      }
      uVar20 = 4;
      goto LAB_42159ac8;
    }
    if (uStack_64._2_2_ == 0) {
      if ((uStack_64 & 0xffff) == 0) {
        if (local_68[1] == 0) {
          puVar11 = (undefined2 *)*param_4;
          puVar11[1] = 0;
          *puVar11 = 0x140;
          *param_4 = (int)(puVar11 + 4);
          puVar11[2] = 0x140;
          puVar11[3] = 0;
          *param_5 = 1;
          return 0;
        }
        uVar20 = 1;
        goto LAB_42159ac8;
      }
      uVar20 = 2;
      if (local_68[1] != 0) goto LAB_42159ac8;
      goto LAB_421594ac;
    }
    if (local_68[1] != 0) {
      uVar20 = 3;
      goto LAB_42159ac8;
    }
    if ((uStack_64 & 0xffff) == 0) {
      uVar20 = 3;
      goto LAB_421594ac;
    }
    uVar20 = 3;
LAB_42159b32:
    uVar6 = 2;
LAB_42159a54:
    iVar9 = 2;
  }
  else {
    uVar20 = 0xf;
LAB_421593da:
    if (local_68[1] == 0) {
LAB_421593e4:
      if ((uStack_64 & 0xffff) != 0) goto LAB_42159b32;
      if (uStack_64._2_2_ == 0) {
        if (uVar20 != 4) {
          if ((short)local_60 != 0) {
            uVar6 = 4;
            goto LAB_42159a54;
          }
          if (uVar20 != 5) {
            if (local_60._2_2_ != 0) {
              uVar6 = 5;
              goto LAB_42159a54;
            }
            if (uVar20 != 6) {
              if ((short)local_5c != 0) {
                uVar6 = 6;
                goto LAB_42159a54;
              }
              if (uVar20 != 7) {
                if (local_5c._2_2_ != 0) {
                  uVar6 = 7;
                  goto LAB_42159a54;
                }
                if (uVar20 != 8) {
                  if ((short)local_58 != 0) {
                    uVar6 = 8;
                    goto LAB_42159a54;
                  }
                  if (uVar20 != 9) {
                    if (local_58._2_2_ != 0) {
                      uVar6 = 9;
                      goto LAB_42159a54;
                    }
                    if (uVar20 != 10) {
                      if ((short)uStack_54 != 0) {
                        uVar6 = 10;
                        goto LAB_42159a54;
                      }
                      if (uVar20 != 0xb) {
                        if (uStack_54._2_2_ != 0) {
                          uVar6 = 0xb;
                          goto LAB_42159a54;
                        }
                        if (uVar20 != 0xc) {
                          if ((short)local_50 != 0) {
                            uVar6 = 0xc;
                            goto LAB_42159a54;
                          }
                          if (uVar20 != 0xd) {
                            if (local_50._2_2_ != 0) {
                              uVar6 = 0xd;
                              goto LAB_42159a54;
                            }
                            if (uVar20 == 0xf) {
                              if ((short)uStack_4c != 0) {
                                uVar6 = 0xe;
                                goto LAB_42159a54;
                              }
                            }
                            else {
                              uVar20 = 0xe;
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
LAB_421594ac:
        iVar9 = 2;
        uVar6 = uVar20;
        goto LAB_421594ae;
      }
      uVar6 = 3;
      goto LAB_42159a54;
    }
LAB_42159ac8:
    iVar9 = 2 - (uint)local_68[1];
    if (iVar9 < 0) {
      return 0xffffffff;
    }
    uVar6 = 1;
  }
LAB_421594ae:
  iVar9 = iVar9 * 2 - (uStack_64 & 0xffff);
  if (((((iVar9 < 0) || (iVar9 = iVar9 * 2 - (uint)uStack_64._2_2_, iVar9 < 0)) ||
       (iVar9 = iVar9 * 2 - (local_60 & 0xffff), iVar9 < 0)) ||
      ((iVar9 = iVar9 * 2 - (uint)local_60._2_2_, iVar9 < 0 ||
       (iVar9 = iVar9 * 2 - (local_5c & 0xffff), iVar9 < 0)))) ||
     ((((iVar9 = iVar9 * 2 - (uint)local_5c._2_2_, iVar9 < 0 ||
        ((iVar9 = iVar9 * 2 - (local_58 & 0xffff), iVar9 < 0 ||
         (iVar9 = iVar9 * 2 - (uint)local_58._2_2_, iVar9 < 0)))) ||
       (iVar9 = iVar9 * 2 - (uStack_54 & 0xffff), iVar9 < 0)) ||
      ((((iVar9 = iVar9 * 2 - (uint)uStack_54._2_2_, iVar9 < 0 ||
         (iVar9 = iVar9 * 2 - (local_50 & 0xffff), iVar9 < 0)) ||
        (iVar9 = iVar9 * 2 - (uint)local_50._2_2_, iVar9 < 0)) ||
       (((iVar9 = iVar9 * 2 - (uStack_4c & 0xffff), iVar9 < 0 ||
         (uVar17 = iVar9 * 2, (int)(uVar17 - uVar15) < 0)) ||
        ((uVar17 != uVar15 && (param_1 == 0 || uVar20 != 1)))))))))) {
    return 0xffffffff;
  }
  auStack_48[3] = (short)uStack_64 + local_68[1];
  auStack_48[2] = local_68[1];
  uVar7 = 0;
  local_40 = auStack_48[3] + uStack_64._2_2_;
  auStack_48[1] = 0;
  local_3e = local_40 + (short)local_60;
  uVar15 = *param_5;
  local_3c = local_3e + local_60._2_2_;
  local_3a = local_3c + (short)local_5c;
  local_38 = local_3a + local_5c._2_2_;
  local_36 = local_38 + (short)local_58;
  local_34 = local_36 + local_58._2_2_;
  local_32 = local_34 + (short)uStack_54;
  local_30 = local_32 + uStack_54._2_2_;
  local_2e = local_30 + (short)local_50;
  local_2c = local_2e + local_50._2_2_;
  local_2a = local_2c + (short)uStack_4c;
  if (param_3 != 0) {
    puVar12 = param_2;
    do {
      puVar14 = puVar12 + 1;
      uVar17 = (uint)*puVar12;
      if (uVar17 != 0) {
        uVar1 = auStack_48[uVar17];
        auStack_48[uVar17] = uVar1 + 1;
        param_6[uVar1] = uVar7;
      }
      uVar7 = uVar7 + 1;
      puVar12 = puVar14;
    } while (puVar14 != param_2 + param_3);
  }
  if (uVar20 <= uVar15) {
    uVar15 = uVar20;
  }
  if (uVar15 < uVar6) {
    uVar15 = uVar6;
  }
  if (param_1 == 0) {
    local_74 = *param_4;
    local_84 = 1 << (uVar15 & 0xff);
    local_7c = param_6;
    local_78 = param_6;
    local_94 = 0x14;
    bVar2 = false;
  }
  else {
    if (param_1 == 1) {
      local_84 = 1 << (uVar15 & 0xff);
      local_74 = *param_4;
      if (0x354 < local_84) {
        return 1;
      }
      local_94 = 0x101;
      local_7c = (ushort *)&DAT_42160df0;
      local_78 = (ushort *)&DAT_42160e30;
      bVar2 = false;
      bVar3 = true;
      goto LAB_421596de;
    }
    local_84 = 1 << (uVar15 & 0xff);
    bVar2 = param_1 == 2;
    local_74 = *param_4;
    if (0x250 < local_84 && bVar2) {
      return 1;
    }
    local_7c = (ushort *)&DAT_42160d70;
    local_78 = (ushort *)&DAT_42160db0;
    local_94 = 0;
  }
  bVar3 = param_1 == 1;
LAB_421596de:
  local_88 = local_84 - 1;
  uVar22 = 0;
  local_9c = local_74;
  local_8c = 0xffffffff;
  uVar17 = 0;
  uVar19 = uVar15;
  uVar21 = uVar6;
  do {
    while( true ) {
      puVar12 = param_6 + 1;
      uVar7 = *param_6;
      uVar18 = (uint)uVar7;
      if (uVar18 + 1 < local_94) {
        uVar4 = 0;
      }
      else if (uVar18 < local_94) {
        uVar7 = 0;
        uVar4 = 0x60;
      }
      else {
        uVar4 = (undefined1)local_7c[uVar18 - local_94];
        uVar7 = local_78[uVar18 - local_94];
      }
      iVar10 = 1 << (uVar19 & 0xff);
      iVar9 = 1 << (uVar6 & 0xff);
      puVar13 = (undefined1 *)(local_9c + (((uVar17 >> (uVar22 & 0xff)) + iVar10) - iVar9) * 4);
      do {
        iVar10 = iVar10 - iVar9;
        *puVar13 = uVar4;
        puVar13[1] = (char)uVar6;
        *(ushort *)(puVar13 + 2) = uVar7;
        puVar13 = puVar13 + (-4 << (uVar6 & 0xff));
      } while (iVar10 != 0);
      for (uVar18 = 1 << (uVar21 - 1 & 0xff); (uVar17 & uVar18) != 0; uVar18 = uVar18 >> 1) {
      }
      if (uVar18 != 0) {
        uVar18 = uVar18 + (uVar17 & uVar18 - 1);
      }
      uVar7 = local_68[uVar21];
      local_68[uVar21] = uVar7 - 1;
      if ((ushort)(uVar7 - 1) == 0) {
        if (uVar20 == uVar21) {
          if (uVar18 != 0) {
            iVar9 = local_9c + uVar18 * 4;
            *(undefined1 *)(local_9c + uVar18 * 4) = 0x40;
            *(char *)(iVar9 + 1) = (char)uVar6;
            *(undefined2 *)(iVar9 + 2) = 0;
          }
          *param_4 = local_74 + local_84 * 4;
          *param_5 = uVar15;
          return 0;
        }
        uVar21 = (uint)param_2[*puVar12];
      }
      uVar17 = uVar18;
      param_6 = puVar12;
      if ((uVar15 < uVar21) && (uVar18 = local_88 & uVar18, uVar18 != local_8c)) break;
      uVar6 = uVar21 - uVar22;
    }
    if (uVar22 == 0) {
      uVar22 = uVar15;
    }
    uVar6 = uVar21 - uVar22;
    local_9c = local_9c + (4 << (uVar19 & 0xff));
    uVar19 = uVar6;
    if ((uVar21 < uVar20) && (iVar9 = (1 << (uVar6 & 0xff)) - (uint)local_68[uVar21], 0 < iVar9)) {
      uVar19 = uVar6 + 1;
      if ((uVar22 + uVar19 < uVar20) &&
         (iVar9 = iVar9 * 2 - (uint)local_68[uVar22 + uVar19], 0 < iVar9)) {
        uVar16 = uVar6 + 2;
        if ((uVar22 + uVar16 < uVar20) &&
           (iVar9 = iVar9 * 2 - (uint)local_68[uVar22 + uVar16], 0 < iVar9)) {
          uVar16 = uVar6 + 3;
          if ((uVar22 + uVar16 < uVar20) &&
             (iVar9 = iVar9 * 2 - (uint)local_68[uVar22 + uVar16], 0 < iVar9)) {
            uVar16 = uVar6 + 4;
            if ((uVar22 + uVar16 < uVar20) &&
               (iVar9 = iVar9 * 2 - (uint)local_68[uVar22 + uVar16], 0 < iVar9)) {
              uVar16 = uVar6 + 5;
              if ((uVar22 + uVar16 < uVar20) &&
                 (iVar9 = iVar9 * 2 - (uint)local_68[uVar22 + uVar16], 0 < iVar9)) {
                uVar16 = uVar6 + 6;
                if ((uVar22 + uVar16 < uVar20) &&
                   (iVar9 = iVar9 * 2 - (uint)local_68[uVar22 + uVar16], 0 < iVar9)) {
                  uVar16 = uVar6 + 7;
                  if ((uVar22 + uVar16 < uVar20) &&
                     (iVar9 = iVar9 * 2 - (uint)local_68[uVar22 + uVar16], 0 < iVar9)) {
                    uVar16 = uVar6 + 8;
                    if ((uVar22 + uVar16 < uVar20) &&
                       (iVar9 = iVar9 * 2 - (uint)local_68[uVar22 + uVar16], 0 < iVar9)) {
                      uVar16 = uVar6 + 9;
                      if ((uVar22 + uVar16 < uVar20) &&
                         (iVar9 = iVar9 * 2 - (uint)local_68[uVar22 + uVar16], 0 < iVar9)) {
                        uVar16 = uVar6 + 10;
                        if ((uVar22 + uVar16 < uVar20) &&
                           (iVar9 = iVar9 * 2 - (uint)local_68[uVar22 + uVar16], 0 < iVar9)) {
                          uVar19 = uVar6 + 0xb;
                          if ((uVar20 <= uVar22 + uVar19) ||
                             (iVar9 = iVar9 * 2 - (uint)local_68[uVar22 + uVar19], iVar9 < 1))
                          goto LAB_421599b2;
                          uVar16 = uVar6 + 0xc;
                          if ((uVar22 + uVar16 < uVar20) &&
                             (iVar9 = iVar9 * 2 - (uint)local_68[uVar22 + uVar16], 0 < iVar9)) {
                            uVar16 = uVar6 + 0xd;
                            if ((uVar22 + uVar16 < uVar20) &&
                               (iVar9 = iVar9 * 2 - (uint)local_68[uVar22 + uVar16], 0 < iVar9)) {
                              uVar16 = uVar6 + 0xe;
                              if ((uVar22 + uVar16 < uVar20) &&
                                 (iVar9 = iVar9 * 2 - (uint)local_68[uVar22 + uVar16], 0 < iVar9)) {
                                uVar16 = uVar6 + 0xf;
                                uVar8 = iVar9 * 2;
                                if (uVar22 + uVar16 < uVar20) {
                                  iVar9 = uVar8 - local_68[uVar22 + uVar16];
                                  uVar19 = uVar6;
                                  if (uVar8 != local_68[uVar22 + uVar16] && -1 < iVar9) {
                                    uVar19 = uVar6 + 0x10;
                                  }
                                  if (0 < iVar9) goto LAB_421599b2;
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
        uVar19 = uVar16;
      }
    }
LAB_421599b2:
    local_84 = local_84 + (1 << (uVar19 & 0xff));
    bVar5 = bVar3;
    if (local_84 < 0x355) {
      bVar5 = false;
    }
    if (bVar5) {
      return 1;
    }
    bVar5 = bVar2;
    if (local_84 < 0x251) {
      bVar5 = false;
    }
    if (bVar5) {
      return 1;
    }
    iVar9 = local_74 + uVar18 * 4;
    *(char *)(local_74 + uVar18 * 4) = (char)uVar19;
    *(short *)(iVar9 + 2) = (short)(local_9c - local_74 >> 2);
    *(char *)(iVar9 + 1) = (char)uVar15;
    local_8c = uVar18;
  } while( true );
}
