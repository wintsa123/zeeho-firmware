// 功能：内部函数：作为内部辅助例程执行数据处理；调用 software_udf、FUN_00039b0c、FUN_000396cc、VectorShiftLeft、FUN_00024944，操作全局量 LAB_0003b3c8、LAB_0003ae72，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003ad74
// 地址：0x3ad74
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0003ad74(undefined4 *param_1,uint *param_2,int *param_3,int *param_4,ushort param_5,
                ushort param_6,int param_7,uint *param_8)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  short sVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  byte bVar12;
  int iVar13;
  char *pcVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  byte *pbVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  char *pcVar27;
  uint uVar28;
  int *piVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  uint uVar33;
  int iVar34;
  int iVar35;
  undefined4 uVar36;
  uint uVar37;
  byte *pbVar38;
  bool bVar39;
  bool bVar40;
  bool bVar41;
  undefined8 uVar42;
  ulonglong in_d17;
  longlong lVar43;
  int local_d4;
  uint local_a8;
  uint local_94;
  uint local_80;
  uint uStack_7c;
  uint local_50;
  uint uStack_4c;
  uint local_40;
  uint uStack_3c;
  uint local_34;
  char local_2c;

  uVar24 = (uint)param_6;
  uVar15 = (uint)param_5;
  iVar18 = *(int *)*param_1;
  if ((uVar24 == 0) || (-1 < (int)((uint)*(ushort *)(iVar18 + 0x40) << 0x18))) {
    uVar19 = *param_2;
    uVar20 = uVar19 & 0xffff;
    if (uVar20 < 0x40) {
      uVar30 = 0 << (uVar19 & 0xff) | 1 << (uVar20 - 0x20 & 0xff) | 1U >> (0x20 - uVar20 & 0xff);
      iVar25 = 1 << (uVar19 & 0xff);
      uVar31 = iVar25 - 1;
      uVar26 = 0x183;
      uVar33 = (uVar30 - 1) + (uint)(iVar25 != 0);
      if ((param_5 & 0x800) == 0) {
        uVar26 = 0x182;
      }
      if (uVar30 == 0 && iVar25 == 1) {
LAB_0003b3c8:
        local_2c = (char)uVar19;
        return (int)local_2c;
      }
      bVar39 = (param_5 & 0xc0) != 0;
      local_50 = 0;
      uStack_4c = 0;
      local_80 = 0;
      uStack_7c = 0;
      local_a8 = 0;
      uVar30 = 0;
      uVar37 = 0;
LAB_0003ae72:
      if ((int)local_a8 < (int)uVar24) {
        local_d4 = *(int *)(*param_4 + local_a8 * 4);
        if ((param_5 & 0x800) == 0) {
          uVar21 = *(uint *)(local_d4 + 0x24);
          goto joined_r0x0003b3a2;
        }
        goto LAB_0003ae42;
      }
      uVar21 = *(uint *)(param_7 + 0x24);
      local_d4 = param_7;
joined_r0x0003b3a2:
      if ((uVar21 & 0x400) == 0) {
        iVar25 = *(int *)((uint)*(byte *)(local_d4 + 0x10) * 0x48 + param_1[1] + 0x34);
        if (uVar20 == 0) {
          if (-1 < (int)(uVar21 << 0x13)) goto LAB_0003afb2;
          local_50 = local_50 | *(uint *)(local_d4 + 8);
          uStack_4c = uStack_4c | *(uint *)(local_d4 + 0xc);
          goto LAB_0003ae42;
        }
        uVar21 = 0;
LAB_0003aed4:
        do {
          if (((uVar30 >> (uVar21 & 0xff) | uVar37 << (0x20 - uVar21 & 0xff) |
               uVar37 >> (uVar21 - 0x20 & 0xff)) & 1) == 0) {
            pcVar27 = *(char **)(*param_3 + uVar21 * 0x14);
            while( true ) {
              if (pcVar27 == (char *)0x0) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(0xff,0x3b57e);
                (*pcVar1)();
              }
              if ((*(uint *)(pcVar27 + 4) & 0x1000) == 0) break;
              if ((int)(*(uint *)(pcVar27 + 4) << 0xd) < 0) {
                pcVar27 = (char *)**(undefined4 **)(*(int *)(pcVar27 + 0x14) + 4);
              }
              else {
                pcVar27 = *(char **)(pcVar27 + 0xc);
              }
            }
            if (((*pcVar27 == -0x68) && (iVar25 == *(int *)(pcVar27 + 0x1c))) &&
               (puVar9 = (undefined4 *)
                         FUN_00039b0c(param_1 + 0x14,iVar25,(int)*(short *)(pcVar27 + 0x20),uVar26,
                                      ~local_80,~uStack_7c,uVar26,0), puVar9 != (undefined4 *)0x0))
            {
              if (*(ushort *)(puVar9 + 3) == 1) {
                if (*(ushort *)(local_d4 + 0x28) != 0) {
                  piVar29 = (int *)(*(int *)(local_d4 + 0x30) + -4);
                  uVar23 = 0;
                  do {
                    piVar29 = piVar29 + 1;
                    if (puVar9 == (undefined4 *)*piVar29) goto LAB_0003af7a;
                    uVar23 = uVar23 + 1;
                  } while (uVar23 != *(ushort *)(local_d4 + 0x28));
                }
              }
              else {
                if (((*(ushort *)(puVar9 + 3) & 0x82) == 0) || (*(short *)(pcVar27 + 0x20) < 0)) {
LAB_0003af7a:
                  uVar16 = uVar21 - 0x20;
                  uVar28 = 0x20 - uVar21;
                  uVar23 = uVar21 & 0xff;
                  uVar6 = uVar21 & 0xff;
                  uVar21 = uVar21 + 1;
                  uVar30 = uVar30 | 1 << uVar6;
                  uVar37 = uVar37 | 0 << uVar23 | 1 << (uVar16 & 0xff) | 1U >> (uVar28 & 0xff);
                  if (uVar20 == uVar21) break;
                  goto LAB_0003aed4;
                }
                puVar11 = (undefined4 *)
                          FUN_000396cc(*param_1,*(undefined4 *)(*param_3 + uVar21 * 0x14));
                if (puVar11 == (undefined4 *)0x0) {
                  puVar11 = *(undefined4 **)(iVar18 + 8);
                }
                pbVar38 = (byte *)*puVar11;
                puVar9 = (undefined4 *)FUN_000396cc(*param_1,*puVar9);
                if (puVar9 == (undefined4 *)0x0) {
                  puVar9 = *(undefined4 **)(iVar18 + 8);
                }
                pbVar22 = (byte *)*puVar9;
                uVar23 = (uint)*pbVar38;
                if ((&DAT_000842d0)[*pbVar22] == (&DAT_000842d0)[uVar23]) {
                  do {
                    if (uVar23 == 0) goto LAB_0003af7a;
                    pbVar38 = pbVar38 + 1;
                    uVar23 = (uint)*pbVar38;
                    pbVar22 = pbVar22 + 1;
                  } while ((&DAT_000842d0)[uVar23] == (&DAT_000842d0)[*pbVar22]);
                }
              }
            }
          }
          uVar21 = uVar21 + 1;
        } while (uVar20 != uVar21);
        uVar21 = *(uint *)(local_d4 + 0x24);
        if (-1 < (int)(uVar21 << 0x13)) {
LAB_0003afb2:
          if ((int)(uVar21 << 0x17) < 0) {
            iVar35 = 0;
            local_94 = 1;
            local_34 = 0;
            bVar40 = true;
LAB_0003afe6:
            iVar32 = 0;
            bVar7 = false;
            bVar12 = 0;
            in_d17 = in_d17 & 0xffffffffffff0000 | (ulonglong)local_a8 & 0xffff;
            bVar8 = false;
            uVar42 = VectorShiftLeft(1,in_d17,8,1);
LAB_0003b036:
            uVar21 = (uint)*(ushort *)(local_d4 + 0x18);
            if (((int)uVar21 <= iVar32) || (iVar32 < (int)(uint)*(ushort *)(local_d4 + 0x2a))) {
LAB_0003b03e:
              bVar41 = uVar20 != 0;
joined_r0x0003b382:
              if (iVar35 == 0) {
                iVar34 = -1;
                bVar3 = 0;
              }
              else {
                iVar34 = (int)*(short *)(*(int *)(iVar35 + 4) + iVar32 * 2);
                bVar3 = *(byte *)(*(int *)(iVar35 + 0x1c) + iVar32);
                if (*(short *)(*(int *)(iVar35 + 0xc) + 0x20) == iVar34) {
                  iVar34 = -1;
                }
                else {
                  bVar17 = bVar40;
                  if (iVar34 < 0) {
                    bVar17 = false;
                  }
                  if (bVar17) {
                    if (iVar32 < (int)uVar21) {
                      bVar40 = true;
                    }
                    else {
                      bVar40 = *(char *)(*(int *)(*(int *)(iVar35 + 0xc) + 4) + iVar34 * 0x10 + 0xc)
                               != '\0';
                    }
                  }
                }
              }
              if (bVar41) {
                uVar21 = 0;
                do {
                  bVar41 = true;
                  if (((uVar30 >> (uVar21 & 0xff) | uVar37 << (0x20 - uVar21 & 0xff) |
                       uVar37 >> (uVar21 - 0x20 & 0xff)) & 1) == 0) {
                    iVar13 = *param_3;
                    pcVar27 = *(char **)(iVar13 + uVar21 * 0x14);
                    while ((pcVar27 != (char *)0x0 && ((*(uint *)(pcVar27 + 4) & 0x1000) != 0))) {
                      if ((int)(*(uint *)(pcVar27 + 4) << 0xd) < 0) {
                        pcVar27 = (char *)**(undefined4 **)(*(int *)(pcVar27 + 0x14) + 4);
                      }
                      else {
                        pcVar27 = *(char **)(pcVar27 + 0xc);
                      }
                    }
                    if ((param_5 & 0xc0) == 0) {
                      if (iVar34 < -1) goto LAB_0003b2c8;
                      if ((*pcVar27 != -0x68) || (iVar25 != *(int *)(pcVar27 + 0x1c))) break;
                      sVar5 = *(short *)(pcVar27 + 0x20);
joined_r0x0003b206:
                      bVar41 = bVar39;
                      if (sVar5 == iVar34) {
                        if (iVar34 < 0) {
                          if (-1 < (int)(uVar15 << 0x19)) goto joined_r0x0003b28e;
                          goto LAB_0003b322;
                        }
                        puVar9 = (undefined4 *)FUN_000396cc(*param_1);
                        if (puVar9 == (undefined4 *)0x0) {
                          puVar9 = *(undefined4 **)(iVar18 + 8);
                        }
                        pbVar38 = (byte *)*puVar9;
                        pbVar22 = *(byte **)(*(int *)(iVar35 + 0x20) + iVar32 * 4);
                        uVar23 = (uint)*pbVar38;
                        if ((&DAT_000842d0)[uVar23] == (&DAT_000842d0)[*pbVar22]) {
                          do {
                            if (uVar23 == 0) {
                              if ((int)(uVar15 << 0x19) < 0) goto LAB_0003b32c;
                              iVar13 = *param_3;
                              goto joined_r0x0003b28e;
                            }
                            pbVar38 = pbVar38 + 1;
                            uVar23 = (uint)*pbVar38;
                            pbVar22 = pbVar22 + 1;
                          } while ((&DAT_000842d0)[uVar23] == (&DAT_000842d0)[*pbVar22]);
                        }
                      }
                    }
                    else if (iVar34 < -1) {
LAB_0003b2c8:
                      pcVar14 = *(char **)(*(int *)(*(int *)(iVar35 + 0x28) + 4) + iVar32 * 0x14);
                      if (pcVar14 == (char *)0x0 || pcVar27 == (char *)0x0) {
                        bVar41 = bVar39;
                        if (pcVar14 == pcVar27) goto LAB_0003b2e6;
                      }
                      else {
                        iVar10 = FUN_00024944(pcVar27,pcVar14,iVar25);
                        bVar41 = bVar39;
                        if (iVar10 == 0) goto LAB_0003b2e6;
                      }
                    }
                    else if ((*pcVar27 == -0x68) && (iVar25 == *(int *)(pcVar27 + 0x1c))) {
                      sVar5 = *(short *)(pcVar27 + 0x20);
                      goto joined_r0x0003b206;
                    }
                  }
                  uVar21 = uVar21 + 1;
                  if ((int)uVar20 <= (int)uVar21) {
                    bVar41 = false;
                  }
                  if (!bVar41) break;
                } while( true );
              }
              goto joined_r0x0003b0de;
            }
            puVar9 = (undefined4 *)(*(int *)(local_d4 + 0x30) + iVar32 * 4);
            piVar29 = *(int **)(*(int *)(local_d4 + 0x30) + iVar32 * 4);
            uVar4 = *(ushort *)(piVar29 + 3);
            if ((uVar26 & uVar4) == 0) {
              if ((int)((uint)uVar4 << 0x1f) < 0) {
                uVar23 = iVar32 + 1;
                if ((int)uVar23 < (int)uVar21) {
                  do {
                    puVar9 = puVar9 + 1;
                    if (*piVar29 == *(int *)*puVar9) {
                      bVar41 = false;
                      goto joined_r0x0003b382;
                    }
                    uVar23 = uVar23 + 1;
                  } while (uVar21 != uVar23);
                }
              }
              goto LAB_0003b03e;
            }
            if ((uVar4 & 0x100) != 0) {
              bVar40 = false;
            }
            goto LAB_0003b02e;
          }
          iVar35 = *(int *)(local_d4 + 0x20);
          if (iVar35 == 0) {
            return 0;
          }
          if ((int)((uint)*(byte *)(iVar35 + 0x37) << 0x1d) < 0) {
            return 0;
          }
          local_94 = (uint)*(ushort *)(iVar35 + 0x34);
          local_34 = (uint)*(ushort *)(iVar35 + 0x32);
          bVar40 = *(char *)(iVar35 + 0x36) != '\0';
          bVar8 = bVar40;
          if (local_94 != 0) goto LAB_0003afe6;
          goto joined_r0x0003b2a8;
        }
        local_50 = local_50 | *(uint *)(local_d4 + 8);
        uStack_4c = uStack_4c | *(uint *)(local_d4 + 0xc);
        goto LAB_0003b3e4;
      }
      if (*(char *)(local_d4 + 0x1d) == '\0' && (uVar33 != uVar37 || uVar31 != uVar30)) {
        return -1;
      }
      goto LAB_0003b3c8;
    }
  }
  return 0;
LAB_0003b2e6:
  if (-1 < (int)(uVar15 << 0x19)) {
joined_r0x0003b28e:
    iVar13 = iVar13 + uVar21 * 0x14;
    if (bVar8) {
      if (*(byte *)(iVar13 + 0xc) != (bVar3 ^ bVar12)) {
joined_r0x0003b0de:
        bVar8 = bVar7;
        if ((iVar32 == 0) || (iVar32 < (int)local_34)) goto joined_r0x0003b2a8;
        goto LAB_0003b0ea;
      }
    }
    else {
      bVar2 = *(byte *)(iVar13 + 0xc);
      bVar12 = bVar2 ^ bVar3;
      if (bVar2 == bVar3) {
        bVar8 = true;
      }
      else {
        bVar8 = true;
        local_40 = (uint)uVar42;
        uStack_3c = (uint)((ulonglong)uVar42 >> 0x20);
        *param_8 = local_40 | *param_8;
        param_8[1] = uStack_3c | param_8[1];
      }
    }
LAB_0003b322:
    if (iVar34 == -1) {
      bVar7 = true;
    }
  }
LAB_0003b32c:
  uVar30 = uVar30 | 1 << (uVar21 & 0xff);
  uVar37 = uVar37 | 0 << (uVar21 & 0xff) | 1 << (uVar21 - 0x20 & 0xff) |
                    1U >> (0x20 - uVar21 & 0xff);
LAB_0003b02e:
  iVar32 = iVar32 + 1;
  if ((int)local_94 <= iVar32) goto LAB_0003b0ea;
  goto LAB_0003b036;
LAB_0003b0ea:
  bVar8 = bVar40;
  if (!bVar7) {
joined_r0x0003b2a8:
    if (!bVar8) {
      if (uVar33 != uVar37 || uVar31 != uVar30) {
        uVar15 = uVar20 - 1;
        if ((int)uVar15 < 1) {
          return 0;
        }
        iVar18 = 1 << (uVar15 & 0xff);
        uVar24 = iVar18 - 1;
        uVar19 = ((0 << (uVar15 & 0xff) | 1 << (uVar20 - 0x21 & 0xff) | 1U >> (0x20 - uVar15 & 0xff)
                  ) - 1) + (uint)(iVar18 != 0);
        if (uVar19 != (uVar19 & uVar37) || uVar24 != (uVar24 & uVar30)) {
          uVar24 = uVar15;
          do {
            uVar15 = uVar24 - 1;
            if (uVar15 == 0) {
              return 0;
            }
            iVar18 = 1 << (uVar15 & 0xff);
            uVar19 = iVar18 - 1;
            uVar20 = ((0 << (uVar15 & 0xff) | 1 << (uVar24 - 0x21 & 0xff) |
                      1U >> (0x20 - uVar15 & 0xff)) - 1) + (uint)(iVar18 != 0);
            uVar24 = uVar15;
          } while (uVar20 != (uVar37 & uVar20) || uVar19 != (uVar30 & uVar19));
        }
        return (int)(char)uVar15;
      }
      goto LAB_0003b3c8;
    }
  }
  local_50 = local_50 | *(uint *)(local_d4 + 8);
  uStack_4c = uStack_4c | *(uint *)(local_d4 + 0xc);
  if (uVar20 != 0) {
LAB_0003b3e4:
    uVar21 = 0;
    do {
      if (((uVar30 >> (uVar21 & 0xff) | uVar37 << (0x20 - uVar21 & 0xff) |
           uVar37 >> (uVar21 - 0x20 & 0xff)) & 1) == 0) {
        uVar36 = *(undefined4 *)(*param_3 + uVar21 * 0x14);
        lVar43 = FUN_00021014(param_1 + 0x7a,uVar36);
        if (lVar43 == 0) {
          iVar25 = FUN_00020150(uVar36,1,0);
          if (iVar25 != 0) goto LAB_0003b45e;
        }
        else if ((~uStack_4c & (uint)((ulonglong)lVar43 >> 0x20)) == 0 &&
                 (~local_50 & (uint)lVar43) == 0) {
LAB_0003b45e:
          uVar30 = uVar30 | 1 << (uVar21 & 0xff);
          uVar37 = uVar37 | 0 << (uVar21 & 0xff) | 1 << (uVar21 - 0x20 & 0xff) |
                            1U >> (0x20 - uVar21 & 0xff);
        }
      }
      uVar21 = uVar21 + 1;
    } while ((int)uVar21 < (int)uVar20);
  }
LAB_0003ae42:
  bVar40 = uVar33 <= uVar37;
  if (uVar37 == uVar33) {
    bVar40 = uVar31 <= uVar30;
  }
  local_a8 = local_a8 + 1;
  if (bVar40) {
    if (uVar33 != uVar37 || uVar31 != uVar30) {
      return -1;
    }
    goto LAB_0003b3c8;
  }
  if (uVar24 + 1 == local_a8) {
    return -1;
  }
  local_80 = local_80 | *(uint *)(local_d4 + 8);
  uStack_7c = uStack_7c | *(uint *)(local_d4 + 0xc);
  goto LAB_0003ae72;
}
