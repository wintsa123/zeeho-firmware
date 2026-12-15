// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3_value_type、sqlite3_value_text、sqlite3_value_bytes、sqlite3_strnicmp、FUN_0007b5c0，使用字符串 "optimize"，并访问全局量 LAB_0007b92a，根据条件分支处理。
// 名称：FUN_0007b7c4
// 地址：0x7b7c4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_0007b7c4(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  byte bVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  void *pvVar11;
  int *piVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  size_t __n;
  uint uVar17;
  int iVar18;
  byte *pbVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  void *pvVar24;
  void *pvVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  bool bVar30;
  undefined1 in_q4 [16];
  undefined8 uVar31;
  longlong lVar32;
  longlong lVar33;
  uint local_120;
  uint local_118;
  uint uStack_114;
  uint local_110;
  int iStack_10c;
  uint local_100;
  int iStack_fc;
  uint local_f0;
  int iStack_ec;
  uint local_d8;
  uint uStack_d4;
  uint local_b8;
  uint local_b4;
  uint local_ac;
  int local_a8;
  int local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  int local_94;
  uint local_90;
  undefined4 local_8c;
  uint local_88;
  int local_84;
  uint local_80;
  undefined4 uStack_7c;
  undefined4 local_74;
  uint local_70 [3];
  uint *local_64;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  int local_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  undefined8 uStack_34;
  undefined8 uStack_2c;

  uStack_34 = in_q4._0_8_;
  uStack_2c = in_q4._8_8_;
  local_ac = 0;
  local_a8 = 0;
  if (1 < param_2) {
    iVar23 = sqlite3_value_type(*param_3);
    if ((iVar23 == 5) &&
       (iVar23 = sqlite3_value_type(param_3[*(int *)(param_1 + 0x18) + 2]), iVar23 != 5)) {
      uVar5 = param_3[*(int *)(param_1 + 0x18) + 2];
      iVar23 = sqlite3_value_text(uVar5);
      iVar4 = sqlite3_value_bytes(uVar5);
      if (iVar23 == 0) {
        local_b4 = 7;
      }
      else {
        if (iVar4 == 8) {
          iVar16 = sqlite3_strnicmp(iVar23,"optimize",8);
          if (iVar16 == 0) {
            local_b4 = FUN_0007b5c0(param_1,0);
            goto LAB_0007b92a;
          }
LAB_0007bad8:
          iVar16 = sqlite3_strnicmp(iVar23,"merge=",6);
          if (iVar16 == 0) {
LAB_0007bbc6:
            iVar4 = 0;
            pbVar13 = (byte *)(iVar23 + 6);
            bVar1 = *(byte *)(iVar23 + 6);
            while (uVar3 = (uint)bVar1, uVar3 - 0x30 < 10) {
              pbVar13 = pbVar13 + 1;
              iVar4 = iVar4 * 10 + uVar3 + -0x30;
              bVar1 = *pbVar13;
            }
            if ((uVar3 == 0x2c) && (uVar3 = (uint)pbVar13[1], uVar3 != 0)) {
              pbVar13 = pbVar13 + 1;
              if (uVar3 - 0x30 < 10) {
                iVar23 = 0;
                do {
                  iVar23 = iVar23 * 10 + uVar3;
                  pbVar13 = pbVar13 + 1;
                  uVar3 = (uint)*pbVar13;
                  iVar23 = iVar23 + -0x30;
                } while (uVar3 - 0x30 < 10);
                if ((1 < iVar23) && (uVar3 == 0)) goto LAB_0007bbfa;
              }
            }
            else {
              iVar23 = 8;
              if (*pbVar13 == 0) {
LAB_0007bbfa:
                local_70[0] = 0;
                if ((*(char *)(param_1 + 0xe5) != '\0') ||
                   (FUN_00072110(local_70,param_1), local_70[0] == 0)) {
                  local_70[0] = FUN_000792c4(param_1,iVar4,iVar23);
                }
                sqlite3_blob_close(*(undefined4 *)(param_1 + 0xf4));
                *(undefined4 *)(param_1 + 0xf4) = 0;
                local_b4 = local_70[0];
                goto LAB_0007b92a;
              }
            }
          }
          else if (10 < iVar4) {
LAB_0007baf0:
            uVar3 = sqlite3_strnicmp(iVar23,"automerge=",10);
            if (uVar3 == 0) {
              pbVar13 = (byte *)(iVar23 + 10);
              uVar7 = (uint)*(byte *)(iVar23 + 10);
              iVar23 = 0;
              if (uVar7 - 0x30 < 10) {
                iVar23 = 0;
                do {
                  iVar23 = iVar23 * 10 + uVar7;
                  pbVar13 = pbVar13 + 1;
                  uVar7 = (uint)*pbVar13;
                  iVar23 = iVar23 + -0x30;
                } while (uVar7 - 0x30 < 10);
                if (iVar23 != 1 && iVar23 < 0x11) goto LAB_0007c0ce;
                *(undefined4 *)(param_1 + 0x30) = 8;
              }
              else {
LAB_0007c0ce:
                *(int *)(param_1 + 0x30) = iVar23;
              }
              local_80 = uVar3;
              local_70[0] = uVar3;
              if (*(char *)(param_1 + 0xe5) == '\0') {
                FUN_00072110(&local_80,param_1);
                local_b4 = local_80;
                if (local_80 != 0) goto LAB_0007b92a;
              }
              local_80 = FUN_0006ecf4(param_1,0x17,local_70,0);
              local_b4 = local_80;
              if (local_80 == 0) {
                sqlite3_bind_int(local_70[0],1,2);
                sqlite3_bind_int(local_70[0],2,*(undefined4 *)(param_1 + 0x30));
                sqlite3_step(local_70[0]);
                local_b4 = sqlite3_reset(local_70[0]);
              }
              goto LAB_0007b92a;
            }
          }
        }
        else if (iVar4 == 7) {
          iVar4 = sqlite3_strnicmp(iVar23,"rebuild",7);
          if (iVar4 == 0) {
            local_80 = FUN_00074320(param_1,0);
            local_b4 = local_80;
            if (local_80 != 0) goto LAB_0007b92a;
            local_70[0] = local_80;
            iVar23 = sqlite3_mprintf("SELECT %s",*(undefined4 *)(param_1 + 0xd8));
            if (iVar23 == 0) {
LAB_0007c120:
              local_80 = 7;
LAB_0007c124:
              iVar23 = 0;
              pvVar24 = (void *)0x0;
              pvVar25 = (void *)0x0;
              pvVar2 = (void *)0x0;
            }
            else {
              local_80 = sqlite3_prepare_v2(*(undefined4 *)(param_1 + 0xc),iVar23,0xffffffff,
                                            local_70,0);
              sqlite3_free(iVar23);
              if (local_80 != 0) goto LAB_0007c124;
              __n = *(int *)(param_1 + 0x18) * 0xc + 0xc;
              pvVar2 = (void *)sqlite3_malloc(__n);
              if (pvVar2 == (void *)0x0) goto LAB_0007c120;
              memset(pvVar2,0,__n);
              iVar23 = *(int *)(param_1 + 0x18) + 1;
              pvVar25 = (void *)((int)pvVar2 + iVar23 * 4);
              pvVar24 = (void *)((int)pvVar2 + iVar23 * 8);
              iVar23 = 0;
              if (local_80 == 0) {
                iVar23 = 0;
LAB_0007bcfc:
                do {
                  iVar4 = sqlite3_step(local_70[0]);
                  if (iVar4 != 100) break;
                  uVar5 = 0;
                  if (*(int *)(param_1 + 0x2c) != 0) {
                    uVar5 = sqlite3_column_int(local_70[0],*(int *)(param_1 + 0x18) + 1);
                  }
                  uVar31 = sqlite3_column_int64(local_70[0],0);
                  local_80 = FUN_0007b328(param_1,0,uVar5);
                  memset(pvVar2,0,(*(int *)(param_1 + 0x18) + 1) * 4);
                  iVar4 = 0;
                  uVar3 = local_80;
                  while (uVar3 == 0) {
                    uVar6 = (undefined4)((ulonglong)uVar31 >> 0x20);
                    if (*(int *)(param_1 + 0x18) <= iVar4) {
                      uVar3 = 0;
                      if (*(char *)(param_1 + 0xe6) == '\0') goto LAB_0007bde4;
                      goto LAB_0007be10;
                    }
                    if (*(char *)(*(int *)(param_1 + 0x20) + iVar4) == '\0') {
                      uVar8 = sqlite3_column_text(local_70[0],iVar4 + 1,0,0,uVar31);
                      pvVar11 = (void *)((int)pvVar2 + iVar4 * 4);
                      local_80 = FUN_00029d5c(param_1,uVar5,uVar8,iVar4);
                      iVar16 = sqlite3_column_bytes(local_70[0],iVar4 + 1);
                      uVar31 = CONCAT44(uVar6,pvVar11);
                      *(int *)((int)pvVar2 + *(int *)(param_1 + 0x18) * 4) =
                           *(int *)((int)pvVar2 + *(int *)(param_1 + 0x18) * 4) + iVar16;
                      uVar3 = local_80;
                    }
                    iVar4 = iVar4 + 1;
                  }
                  if (*(char *)(param_1 + 0xe6) == '\0') {
LAB_0007bda6:
                    sqlite3_finalize(local_70[0]);
                    local_70[0] = 0;
                  }
                  else {
LAB_0007be10:
                    FUN_00074488(&local_80,param_1,pvVar2);
                    uVar3 = local_80;
LAB_0007bde4:
                    if (uVar3 != 0) goto LAB_0007bda6;
                    iVar23 = iVar23 + 1;
                    if (*(int *)(param_1 + 0x18) < 0) goto LAB_0007bcfc;
                    piVar12 = (int *)((int)pvVar25 + -4);
                    piVar9 = (int *)((int)pvVar2 + -4);
                    iVar4 = 0;
                    do {
                      piVar12 = piVar12 + 1;
                      iVar4 = iVar4 + 1;
                      piVar9 = piVar9 + 1;
                      *piVar12 = *piVar12 + *piVar9;
                    } while (iVar4 <= *(int *)(param_1 + 0x18));
                  }
                } while (local_80 == 0);
              }
            }
            if (*(char *)(param_1 + 0xe4) != '\0') {
              FUN_00074560(&local_80,param_1,pvVar25,pvVar24,iVar23);
            }
            sqlite3_free(pvVar2);
            if (local_70[0] == 0) {
              local_b4 = local_80;
            }
            else {
              uVar3 = sqlite3_finalize();
              if (local_80 == 0) {
                local_80 = uVar3;
              }
              local_b4 = local_80;
            }
            goto LAB_0007b92a;
          }
          iVar4 = sqlite3_strnicmp(iVar23,"merge=",6);
          if (iVar4 == 0) goto LAB_0007bbc6;
        }
        else {
          if (iVar4 == 0xf) {
            iVar4 = sqlite3_strnicmp(iVar23,"integrity-check",0xf);
            if (iVar4 != 0) {
              iVar4 = sqlite3_strnicmp(iVar23,"merge=",6);
              if (iVar4 == 0) goto LAB_0007bbc6;
              goto LAB_0007baf0;
            }
            local_a4 = iVar4;
            local_b4 = FUN_0006ecf4(param_1,0x1b,&local_a4);
            if (local_b4 == 0) {
              local_d8 = 0;
              uStack_d4 = 0;
              sqlite3_bind_int(local_a4,1,*(undefined4 *)(param_1 + 0x110));
              sqlite3_bind_int(local_a4,2,*(undefined4 *)(param_1 + 0xf8));
LAB_0007be5e:
              while (iVar23 = sqlite3_step(local_a4), iVar23 == 100) {
                uVar5 = sqlite3_column_int(local_a4,0);
                if (0 < *(int *)(param_1 + 0xf8)) {
                  in_q4 = (undefined1  [16])0x0;
                  local_100 = 0;
                  iStack_fc = 0;
                  uVar31 = VectorShiftRight(CONCAT44(uVar5,uVar5),0x20);
                  do {
                    local_80 = 0;
                    uStack_7c = 0;
                    local_70[0] = in_q4._0_4_;
                    local_64 = in_q4._12_4_;
                    local_74 = 0x13;
                    local_60 = 0;
                    local_58 = 0;
                    local_50 = 0;
                    local_48 = 0;
                    iStack_44 = 0;
                    local_40 = 0;
                    iStack_3c = 0;
                    local_b4 = FUN_000723b4(param_1,uVar5,local_100,0xfffffffe);
                    if (local_b4 == 0) {
                      local_64 = &local_80;
                      local_b4 = FUN_000675f0(param_1,local_70,local_80,uStack_7c);
                      if (local_b4 != 0) goto LAB_0007bea0;
                      local_118 = 0;
                      uStack_114 = 0;
LAB_0007bf3a:
                      local_b4 = FUN_00066de4(param_1,local_70);
                      iVar23 = local_40;
                      if (local_b4 == 100) {
                        local_98 = 0;
                        uVar7 = local_40 + iStack_3c;
                        local_94 = 0;
                        local_90 = 0;
                        local_8c = 0;
                        iVar4 = FUN_00019a6c(local_40,&local_98);
                        uVar3 = iVar23 + iVar4;
                        if (uVar3 < uVar7) {
                          uVar26 = 0;
                          while( true ) {
                            local_88 = 0;
                            local_84 = 0;
                            iVar23 = FUN_00019a6c(uVar3,&local_88);
                            uVar3 = uVar3 + iVar23;
                            if (uVar7 <= uVar3) break;
                            if (local_84 == 0 && local_88 < 2) {
                              local_90 = 0;
                              local_8c = 0;
                              if (local_84 == 0 && local_88 == 0) {
                                iVar23 = FUN_00019a6c(uVar3);
                                bVar30 = CARRY4(local_98,local_88);
                                local_98 = local_98 + local_88;
                                local_94 = local_94 + local_84 + (uint)bVar30;
                              }
                              else {
                                iVar23 = FUN_00019a6c(uVar3,&local_90);
                              }
                              uVar3 = uVar3 + iVar23;
                              if (uVar7 <= uVar3) break;
                              uVar26 = 0;
                            }
                            else {
                              uVar26 = uVar26 + (local_88 - 2);
                              local_f0 = (uint)uVar31;
                              iStack_ec = (int)((ulonglong)uVar31 >> 0x20);
                              uVar20 = local_f0 + local_98 * 9;
                              iVar23 = iStack_ec +
                                       (local_94 << 3 | local_98 >> 0x1d) + local_94 +
                                       (uint)CARRY4(local_98 * 8,local_98) +
                                       (uint)CARRY4(local_f0,local_98 * 9);
                              uVar21 = local_100 + uVar20 * 9;
                              iVar23 = iStack_fc +
                                       iVar23 + (iVar23 * 8 | uVar20 >> 0x1d) +
                                       (uint)CARRY4(uVar20,uVar20 * 8) +
                                       (uint)CARRY4(local_100,uVar20 * 9);
                              uVar20 = uVar21 * 8 + uVar21 + local_90;
                              iVar23 = (iVar23 * 8 | uVar21 >> 0x1d) +
                                       iVar23 + ((int)local_90 >> 0x1f) +
                                                (uint)CARRY4(uVar21,local_90) +
                                       (uint)CARRY4(uVar21 * 8,uVar21 + local_90);
                              uVar21 = uVar20 * 9 + uVar26;
                              uVar20 = (iVar23 * 8 | uVar20 >> 0x1d) + iVar23 +
                                       (uint)CARRY4(uVar20 * 8,uVar20) +
                                       ((int)uVar26 >> 0x1f) + (uint)CARRY4(uVar20 * 9,uVar26);
                              if (0 < iStack_44) {
                                pbVar13 = (byte *)(local_48 + -1);
                                do {
                                  pbVar13 = pbVar13 + 1;
                                  uVar10 = uVar21 * 8;
                                  uVar17 = uVar21 >> 0x1d;
                                  uVar14 = *pbVar13 + uVar10;
                                  bVar30 = CARRY4(uVar21,uVar14);
                                  uVar21 = uVar21 + uVar14;
                                  uVar20 = uVar20 + (uVar20 << 3 | uVar17) +
                                                    (uint)CARRY4((uint)*pbVar13,uVar10) +
                                           (uint)bVar30;
                                } while ((byte *)(local_48 + iStack_44 + -1) != pbVar13);
                              }
                              local_118 = local_118 ^ uVar21;
                              uStack_114 = uStack_114 ^ uVar20;
                            }
                          }
                        }
                        goto LAB_0007bf3a;
                      }
                      local_d8 = local_118 ^ local_d8;
                      uStack_d4 = uStack_114 ^ uStack_d4;
                      FUN_000569d8(local_70);
                      if (*(int *)(param_1 + 0xf8) <= (int)(local_100 + 1)) goto code_r0x0007c0ba;
                    }
                    else {
LAB_0007bea0:
                      FUN_000569d8(local_70);
                      if (*(int *)(param_1 + 0xf8) <= (int)(local_100 + 1)) goto LAB_0007c0c0;
                    }
                    bVar30 = 0xfffffffe < local_100;
                    local_100 = local_100 + 1;
                    iStack_fc = iStack_fc + (uint)bVar30;
                  } while( true );
                }
              }
              local_b4 = sqlite3_reset(local_a4);
              if (local_b4 == 0) {
                iVar4 = **(int **)(param_1 + 0x24);
                local_a0 = local_b4;
                iVar23 = sqlite3_mprintf("SELECT %s",*(undefined4 *)(param_1 + 0xd8));
                if (iVar23 == 0) {
                  local_b4 = 7;
                }
                else {
                  local_b4 = sqlite3_prepare_v2(*(undefined4 *)(param_1 + 0xc),iVar23,0xffffffff,
                                                &local_a0,0);
                  local_118 = 0;
                  uStack_114 = 0;
                  sqlite3_free(iVar23);
LAB_0007c188:
                  if (local_b4 == 0) {
                    uVar3 = local_a0;
LAB_0007c196:
                    do {
                      iVar23 = sqlite3_step(uVar3);
                      if (iVar23 != 100) {
                        sqlite3_finalize(local_a0);
                        if (uStack_114 != uStack_d4 || local_118 != local_d8) {
                          local_b4 = 0x10b;
                        }
                        goto LAB_0007b92a;
                      }
                      uVar31 = sqlite3_column_int64(local_a0,0);
                      iVar23 = (int)((ulonglong)uVar31 >> 0x20);
                      uVar3 = (uint)uVar31;
                      uVar31 = in_q4._0_8_;
                      iVar16 = *(int *)(param_1 + 0x18);
                      if (*(int *)(param_1 + 0x2c) == 0) {
                        iVar27 = 0;
                        local_b8 = 0;
                      }
                      else {
                        local_b8 = sqlite3_column_int(local_a0,iVar16 + 1);
                        uVar31 = in_q4._0_8_;
                        iVar16 = *(int *)(param_1 + 0x18);
                        iVar27 = (int)local_b8 >> 0x1f;
                      }
                      uVar26 = uVar3 * 9 + local_b8;
                      iVar23 = (iVar23 << 3 | uVar3 >> 0x1d) + iVar23 +
                               (uint)CARRY4(uVar3 * 8,uVar3) +
                               iVar27 + (uint)CARRY4(uVar3 * 9,local_b8);
                      iVar23 = iVar23 + (iVar23 * 8 | uVar26 >> 0x1d) +
                               (uint)CARRY4(uVar26,uVar26 * 8);
                      uVar7 = uVar26 * 0x51;
                      iVar23 = (iVar23 * 8 | uVar26 * 9 >> 0x1d) +
                               iVar23 + (uint)CARRY4(uVar26 * 0x48,uVar26 * 9);
                      in_q4._12_4_ = iVar23;
                      in_q4._8_4_ = uVar7;
                      in_q4._0_8_ = uVar31;
                      uVar3 = local_a0;
                      for (local_120 = 0; (int)local_120 < iVar16; local_120 = local_120 + 1) {
                        in_q4._0_8_ = VectorAdd(in_q4._8_8_,(longlong)(int)local_120,8);
                        local_110 = uVar7 + local_120;
                        iStack_10c = iVar23 + ((int)local_120 >> 0x1f) +
                                     (uint)CARRY4(uVar7,local_120);
                        while (uVar26 = (uint)*(byte *)(*(int *)(param_1 + 0x20) + local_120),
                              uVar26 == 0) {
                          local_120 = local_120 + 1;
                          uVar5 = sqlite3_column_text(uVar3,local_120);
                          uVar6 = sqlite3_column_bytes(local_a0,local_120);
                          local_9c = uVar26;
                          uVar26 = FUN_0001a4d0(*(undefined4 *)(param_1 + 0x24),local_b8,uVar5,uVar6
                                                ,&local_9c);
                          uVar3 = uVar26;
                          if (uVar26 == 0) {
                            iVar16 = in_q4._4_4_;
                            uVar21 = in_q4._0_4_;
                            uVar20 = uVar21 * 8;
                            while( true ) {
                              local_90 = uVar26;
                              local_88 = uVar26;
                              local_80 = uVar26;
                              local_70[0] = uVar26;
                              uVar3 = (**(code **)(iVar4 + 0x14))
                                                (local_9c,&local_98,&local_90,&local_88,&local_80,
                                                 local_70);
                              if (uVar3 != 0) break;
                              uVar3 = local_110 * 8 + local_110 + local_70[0];
                              uVar17 = (iStack_10c << 3 | local_110 >> 0x1d) +
                                       iStack_10c +
                                       ((int)local_70[0] >> 0x1f) +
                                       (uint)CARRY4(local_110,local_70[0]) +
                                       (uint)CARRY4(local_110 * 8,local_110 + local_70[0]);
                              if (0 < (int)local_90) {
                                pbVar13 = (byte *)(local_98 - 1);
                                do {
                                  pbVar13 = pbVar13 + 1;
                                  uVar14 = uVar3 * 8;
                                  uVar10 = uVar3 >> 0x1d;
                                  uVar15 = uVar14 + *pbVar13;
                                  bVar30 = CARRY4(uVar3,uVar15);
                                  uVar3 = uVar3 + uVar15;
                                  uVar17 = uVar17 + (uVar17 << 3 | uVar10) +
                                                    (uint)CARRY4(uVar14,(uint)*pbVar13) +
                                           (uint)bVar30;
                                } while ((byte *)(local_98 + local_90 + -1) != pbVar13);
                              }
                              local_118 = local_118 ^ uVar3;
                              uStack_114 = uStack_114 ^ uVar17;
                              if (1 < *(int *)(param_1 + 0xf8)) {
                                iVar28 = *(int *)(param_1 + 0xfc);
                                iVar29 = iVar28 + -0x18;
                                uVar3 = in_q4._0_4_ + local_70[0];
                                uVar17 = uVar20 + uVar3;
                                iVar27 = (iVar16 << 3 | uVar21 >> 0x1d) +
                                         in_q4._4_4_ +
                                         ((int)local_70[0] >> 0x1f) +
                                         (uint)CARRY4(in_q4._0_4_,local_70[0]) +
                                         (uint)CARRY4(uVar20,uVar3);
                                do {
                                  iVar18 = *(int *)(iVar28 + 0x18);
                                  if (iVar18 <= (int)local_90) {
                                    uVar3 = uVar17 + 0x51;
                                    uVar10 = iVar27 + (uint)(0xffffffae < uVar17);
                                    if (0 < iVar18) {
                                      pbVar13 = (byte *)(local_98 - 1);
                                      pbVar19 = pbVar13 + iVar18;
                                      do {
                                        pbVar13 = pbVar13 + 1;
                                        uVar22 = uVar3 * 8;
                                        uVar14 = uVar3 >> 0x1d;
                                        uVar15 = *pbVar13 + uVar22;
                                        bVar30 = CARRY4(uVar3,uVar15);
                                        uVar3 = uVar3 + uVar15;
                                        uVar10 = uVar10 + (uVar10 << 3 | uVar14) +
                                                          (uint)CARRY4((uint)*pbVar13,uVar22) +
                                                 (uint)bVar30;
                                      } while (pbVar19 != pbVar13);
                                    }
                                    local_118 = local_118 ^ uVar3;
                                    uStack_114 = uStack_114 ^ uVar10;
                                  }
                                  bVar30 = 0xffffffae < uVar17;
                                  uVar17 = uVar17 + 0x51;
                                  iVar28 = iVar28 + 0x18;
                                  iVar27 = iVar27 + (uint)bVar30;
                                } while (*(int *)(param_1 + 0xf8) * 0x18 + iVar29 != iVar28);
                              }
                            }
                          }
                          if (local_9c != 0) {
                            (**(code **)(iVar4 + 0x10))();
                          }
                          if (uVar3 != 0x65) {
                            local_b4 = uVar3;
                            goto LAB_0007c188;
                          }
                          in_q4._0_8_ = VectorAdd(in_q4._0_8_,1,8);
                          bVar30 = 0xfffffffe < local_110;
                          local_110 = local_110 + 1;
                          iStack_10c = iStack_10c + (uint)bVar30;
                          uVar3 = local_a0;
                          if (*(int *)(param_1 + 0x18) <= (int)local_120) goto LAB_0007c196;
                        }
                        iVar16 = *(int *)(param_1 + 0x18);
                      }
                    } while( true );
                  }
                }
                sqlite3_finalize(local_a0);
              }
            }
            goto LAB_0007b92a;
          }
          if (6 < iVar4) goto LAB_0007bad8;
        }
        local_b4 = 1;
      }
LAB_0007b92a:
      pvVar2 = (void *)0x0;
      local_ac = local_b4;
      goto LAB_0007b82c;
    }
    iVar23 = sqlite3_value_int(param_3[*(int *)(param_1 + 0x18) + 4]);
    if (iVar23 < 0) {
      pvVar2 = (void *)0x0;
      local_ac = 0x13;
      goto LAB_0007b82c;
    }
  }
  pvVar2 = (void *)sqlite3_malloc((*(int *)(param_1 + 0x18) + 1) * 8);
  if (pvVar2 == (void *)0x0) {
    local_ac = 7;
    goto LAB_0007b82c;
  }
  iVar23 = *(int *)(param_1 + 0x18) + 1;
  memset(pvVar2,0,iVar23 * 8);
  if (*(int *)(param_1 + 0x104) == 0) {
    uVar3 = FUN_0006ecf4(param_1,0x10,local_70);
    if (uVar3 != 0) {
      local_ac = uVar3;
      goto LAB_0007b82c;
    }
    sqlite3_bind_null(local_70[0],1);
    sqlite3_step(local_70[0]);
    local_ac = sqlite3_reset(local_70[0]);
    if (local_ac != 0) goto LAB_0007b82c;
  }
  else {
    local_ac = 0;
  }
  if (param_2 < 2) {
    bVar30 = false;
  }
  else {
    if (*(int *)(param_1 + 0x28) == 0) {
      uVar5 = param_3[*(int *)(param_1 + 0x18) + 3];
      iVar4 = sqlite3_value_type(uVar5);
      if (iVar4 == 5) {
        uVar5 = param_3[1];
      }
      iVar4 = sqlite3_value_type(uVar5);
      if (iVar4 == 5) goto joined_r0x0007babe;
      iVar4 = sqlite3_value_type(*param_3);
      if (iVar4 != 5) {
        lVar32 = sqlite3_value_int64(*param_3);
        lVar33 = sqlite3_value_int64(uVar5);
        if (lVar32 == lVar33) goto joined_r0x0007babe;
      }
      iVar4 = sqlite3_vtab_on_conflict(*(undefined4 *)(param_1 + 0xc));
      if (iVar4 == 5) {
        local_ac = FUN_0007b384(param_1,uVar5,&local_a8,pvVar2);
        goto joined_r0x0007babe;
      }
      bVar30 = true;
      local_ac = FUN_000743a4(param_1,param_3,param_4);
    }
    else {
joined_r0x0007babe:
      bVar30 = false;
    }
    if (local_ac != 0) goto LAB_0007b82c;
  }
  iVar4 = sqlite3_value_type(*param_3);
  if (iVar4 != 5) {
    local_ac = FUN_0007b384(param_1,*param_3,&local_a8,pvVar2);
  }
  pvVar24 = (void *)((int)pvVar2 + iVar23 * 4);
  if (local_ac == 0 && 1 < param_2) {
    uVar5 = sqlite3_value_int(param_3[*(int *)(param_1 + 0x18) + 4]);
    if ((bVar30) || (local_ac = FUN_000743a4(param_1,param_3,param_4), local_ac != 0x13)) {
      uVar3 = local_ac;
      if (local_ac == 0) {
        iVar23 = 0;
        if ((iVar4 == 5) ||
           (iVar23 = *(int *)(param_1 + 0x10c),
           !(param_4[1] == iVar23 && *param_4 == *(int *)(param_1 + 0x108)))) {
          local_ac = FUN_0007b328(param_1,0,uVar5,iVar23,*param_4,param_4[1]);
          if (local_ac != 0) goto LAB_0007ba88;
        }
        iVar23 = *(int *)(param_1 + 0x18);
        if (0 < iVar23) {
          iVar4 = 0;
          do {
            if (*(char *)(*(int *)(param_1 + 0x20) + iVar4) == '\0') {
              uVar6 = sqlite3_value_text(param_3[iVar4 + 2]);
              uVar7 = FUN_00029d5c(param_1,uVar5,uVar6,iVar4,(void *)((int)pvVar24 + iVar4 * 4));
              if (uVar7 != 0) {
                uVar3 = uVar7;
                break;
              }
              iVar23 = sqlite3_value_bytes(param_3[iVar4 + 2]);
              *(int *)((int)pvVar24 + *(int *)(param_1 + 0x18) * 4) =
                   *(int *)((int)pvVar24 + *(int *)(param_1 + 0x18) * 4) + iVar23;
              iVar23 = *(int *)(param_1 + 0x18);
            }
            iVar16 = iVar4 + 2;
            iVar4 = iVar4 + 1;
          } while (iVar16 <= iVar23);
        }
        local_ac = uVar3;
      }
    }
    else if (*(int *)(param_1 + 0x28) == 0) {
      local_ac = 0x10b;
    }
LAB_0007ba88:
    if (*(char *)(param_1 + 0xe6) != '\0') {
      FUN_00074488(&local_ac,param_1,pvVar24);
    }
    local_a8 = local_a8 + 1;
  }
  if (*(char *)(param_1 + 0xe4) != '\0') {
    FUN_00074560(&local_ac,param_1,pvVar24,pvVar2,local_a8);
  }
LAB_0007b82c:
  sqlite3_free(pvVar2);
  sqlite3_blob_close(*(undefined4 *)(param_1 + 0xf4));
  *(undefined4 *)(param_1 + 0xf4) = 0;
  return local_ac;
code_r0x0007c0ba:
  if (local_b4 != 0) goto LAB_0007c0c0;
  goto LAB_0007be5e;
LAB_0007c0c0:
  sqlite3_reset(local_a4);
  goto LAB_0007b92a;
}
