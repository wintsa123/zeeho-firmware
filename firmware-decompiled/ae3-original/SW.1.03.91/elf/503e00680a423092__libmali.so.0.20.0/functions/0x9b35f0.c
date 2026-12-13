// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_009b35f0
// address: 0x9b35f0
// body: available
// range: 0x9b35f0-0x9b43a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_009b35f0(long *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  undefined4 uVar6;
  ulong *puVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  char extraout_w1;
  long lVar13;
  ulong *puVar14;
  ulong uVar15;
  long *plVar16;
  undefined8 *puVar17;
  ulong *puVar18;
  long *plVar19;
  long lVar20;
  int iVar21;
  ulong *puVar22;
  long lVar23;
  long *plVar24;
  long lVar25;
  ulong *puVar26;
  long *plVar27;
  code *pcVar28;
  undefined8 *puVar29;
  undefined8 *puVar30;
  ulong uVar31;
  long *plVar32;
  long local_1e0;
  byte local_1d0;
  long *local_1a0;
  long *local_198;
  undefined4 local_190;
  undefined4 uStack_18c;
  long *local_188;
  long *local_180;
  long *local_178;
  uint local_170;
  uint local_16c;
  int local_168;
  long local_160 [8];
  undefined1 *local_120;
  int local_118;
  undefined4 local_114;
  undefined1 auStack_110 [128];
  undefined1 *local_90;
  ulong local_88;
  undefined1 auStack_80 [128];
  
  cVar3 = *(char *)((long)param_1 + 0x79);
  if (cVar3 == '\0') {
    return 0;
  }
  if ((char)param_1[0xf] == '\0') {
    lVar13 = *param_1;
    param_1[1] = lVar13;
    uVar31 = *(ulong *)(param_2 + 0x148);
    if (uVar31 == param_2 + 0x140U) {
      if (DAT_013e8438 != 0) goto LAB_009b3868;
      uVar9 = 0;
    }
    else {
      if (DAT_013e8438 == 0) {
        uVar9 = 0;
        goto joined_r0x009b3c74;
      }
      do {
        puVar22 = (ulong *)param_1[3];
        if (puVar22 == (ulong *)param_1[4]) {
          puVar18 = puVar22 + *(uint *)((long)param_1 + 0x2c);
          puVar7 = puVar22;
          if (puVar22 == puVar18) {
            puVar18 = puVar22;
          }
          else {
            uVar9 = *puVar22;
            while (uVar31 != uVar9) {
              puVar7 = puVar7 + 1;
              if (puVar18 == puVar7) {
                puVar7 = puVar18;
                goto LAB_009b3dcc;
              }
              uVar9 = *puVar7;
            }
          }
LAB_009b3dcc:
          puVar14 = puVar7;
          if (puVar7 == puVar18) {
LAB_009b3f8c:
          }
          else {
            puVar26 = puVar22;
            puVar14 = puVar18;
            if (*puVar7 + 2 < 2) goto LAB_009b3f5c;
LAB_009b3de4:
            if (puVar26 == puVar22) goto LAB_009b3f84;
LAB_009b3dec:
            puVar14 = puVar7;
            puVar18 = puVar22 + *(uint *)(param_1 + 5);
          }
        }
        else {
          puVar7 = (ulong *)FUN_00ffdd34(param_1 + 3,uVar31);
          puVar26 = (ulong *)param_1[3];
          if (uVar31 == *puVar7) {
            puVar22 = (ulong *)param_1[4];
            if (puVar26 == puVar22) {
              puVar18 = puVar26 + *(uint *)((long)param_1 + 0x2c);
              puVar22 = puVar26;
              goto LAB_009b3dcc;
            }
            puVar14 = puVar22 + *(uint *)(param_1 + 5);
            puVar18 = puVar14;
            if (puVar7 == puVar14) goto LAB_009b36a4;
            if (1 < uVar31 + 2) goto LAB_009b3dec;
LAB_009b3f5c:
            do {
              puVar7 = puVar7 + 1;
              if (puVar7 == puVar14) goto LAB_009b3de4;
            } while (*puVar7 + 2 < 2);
            if (puVar26 == puVar22) {
LAB_009b3f84:
              puVar18 = puVar26 + *(uint *)((long)param_1 + 0x2c);
              puVar14 = puVar7;
              goto LAB_009b3f8c;
            }
            goto LAB_009b3dec;
          }
          if (puVar26 == (ulong *)param_1[4]) {
            puVar7 = puVar26 + *(uint *)((long)param_1 + 0x2c);
            puVar18 = puVar26 + *(uint *)((long)param_1 + 0x2c);
            puVar22 = puVar26;
            goto LAB_009b3dcc;
          }
          puVar14 = (ulong *)param_1[4] + *(uint *)(param_1 + 5);
          puVar18 = puVar14;
        }
LAB_009b36a4:
        if ((puVar18 == puVar14) && (*(long *)(uVar31 + 0x58) == *(long *)(uVar31 + 0x60))) {
          uVar6 = FUN_009aba78(uVar31);
          puVar29 = (undefined8 *)param_1[1];
          local_90 = (undefined1 *)CONCAT44(local_90._4_4_,uVar6);
          local_88 = uVar31;
          if (puVar29 == (undefined8 *)param_1[2]) {
            FUN_009b0440(param_1,&local_90);
            goto LAB_009b36ac;
          }
          lVar8 = 0;
          if (puVar29 != (undefined8 *)0x0) {
            *puVar29 = local_90;
            puVar29[1] = uVar31;
            lVar8 = param_1[1];
          }
          lVar8 = lVar8 + 0x10;
          param_1[1] = lVar8;
          lVar13 = *param_1;
          uVar31 = *(ulong *)(uVar31 + 8);
        }
        else {
LAB_009b36ac:
          lVar8 = param_1[1];
          lVar13 = *param_1;
          uVar31 = *(ulong *)(uVar31 + 8);
        }
        if (param_2 + 0x140U == uVar31) {
          uVar9 = lVar8 - lVar13 >> 4;
          if (DAT_013e8438 != uVar9) goto joined_r0x009b3c74;
          break;
        }
        uVar9 = lVar8 - lVar13 >> 4;
      } while (DAT_013e8438 != uVar9);
    }
    if ((int)uVar9 != 0) {
      plVar19 = (long *)param_1[4];
      lVar8 = 0;
      do {
        plVar10 = (long *)param_1[3];
        lVar13 = *(long *)(lVar13 + lVar8 + 8);
        if (plVar10 == plVar19) {
          uVar2 = *(uint *)((long)param_1 + 0x2c);
          plVar32 = plVar19 + uVar2;
          if (plVar19 == plVar32) {
LAB_009b42e0:
            if (*(uint *)(param_1 + 5) <= uVar2) goto LAB_009b36f8;
            *(uint *)((long)param_1 + 0x2c) = uVar2 + 1;
            *plVar32 = lVar13;
            plVar32 = (long *)param_1[3];
            plVar27 = plVar32 + (*(int *)((long)param_1 + 0x2c) - 1);
            goto LAB_009b3704;
          }
          plVar27 = (long *)0x0;
          lVar23 = *plVar19;
          while (lVar13 != lVar23) {
            if (lVar23 == -2) {
              plVar27 = plVar10;
            }
            plVar10 = plVar10 + 1;
            if (plVar32 == plVar10) {
              if (plVar27 == (long *)0x0) goto LAB_009b42e0;
              *plVar27 = lVar13;
              *(int *)(param_1 + 6) = (int)param_1[6] + -1;
              plVar32 = (long *)param_1[3];
              goto LAB_009b3704;
            }
            lVar23 = *plVar10;
          }
        }
        else {
LAB_009b36f8:
          plVar27 = (long *)FUN_00ffdf30(param_1 + 3);
          plVar32 = (long *)param_1[3];
LAB_009b3704:
          plVar19 = (long *)param_1[4];
          plVar10 = plVar27;
          if (plVar19 == plVar32) {
            plVar32 = plVar32 + *(uint *)((long)param_1 + 0x2c);
          }
          else {
            plVar32 = plVar19 + *(uint *)(param_1 + 5);
          }
        }
        if (plVar32 != plVar10) {
          lVar13 = *plVar10;
          while ((lVar13 + 2U < 2 && (plVar10 = plVar10 + 1, plVar10 != plVar32))) {
            lVar13 = *plVar10;
          }
        }
        lVar8 = lVar8 + 0x10;
        if (lVar8 == ((ulong)((int)uVar9 - 1) + 1) * 0x10) goto LAB_009b4234;
        lVar13 = *param_1;
      } while( true );
    }
    goto joined_r0x009b3c74;
  }
  uVar31 = *(ulong *)(param_2 + 0x148);
LAB_009b3868:
  local_1d0 = 0;
LAB_009b386c:
  plVar10 = (long *)(param_2 + 0x140);
  plVar19 = *(long **)(uVar31 + 8);
  if (plVar19 != plVar10) {
    do {
      if (1 < (uint)(plVar19[9] - plVar19[8] >> 3)) {
        local_170 = 8;
        local_16c = 0;
        local_168 = 0;
        lVar8 = *param_1;
        lVar13 = *plVar19;
        param_1[1] = lVar8;
        local_180 = local_160;
        local_178 = local_160;
        if (((char)param_1[0xf] == '\0') || (lVar23 = param_1[0x14], lVar23 == 0)) {
LAB_009b393c:
          puVar29 = (undefined8 *)plVar19[8];
          puVar30 = (undefined8 *)plVar19[9];
          if (puVar29 != puVar30) goto LAB_009b394c;
LAB_009b3fec:
          uVar31 = 0;
        }
        else {
          lVar20 = *(long *)(lVar23 + 0x70);
          if (*(int *)(lVar23 + 0x80) != 0) {
            uVar2 = *(int *)(lVar23 + 0x80) - 1;
            uVar31 = (ulong)(((uint)((ulong)plVar19 >> 4) & 0xfffffff ^ (uint)plVar19 >> 9) & uVar2)
            ;
            lVar23 = uVar31 * 0x10;
            if (plVar19 == *(long **)(lVar20 + lVar23)) {
LAB_009b3920:
              local_1e0 = *(long *)(lVar20 + lVar23 + 8);
              if ((local_1e0 != 0) && (plVar19 == (long *)**(undefined8 **)(local_1e0 + 0x20)))
              goto LAB_009b3830;
            }
            else {
              local_1e0 = 0;
              if (*(long **)(lVar20 + lVar23) != (long *)&DAT_fffffffffffffff8) {
                iVar21 = 1;
                do {
                  uVar1 = (int)uVar31 + iVar21;
                  iVar21 = iVar21 + 1;
                  uVar31 = (ulong)(uVar1 & uVar2);
                  lVar23 = uVar31 * 0x10;
                  if (plVar19 == *(long **)(lVar20 + lVar23)) goto LAB_009b3920;
                } while (*(long **)(lVar20 + lVar23) != (long *)&DAT_fffffffffffffff8);
                goto LAB_009b3fd8;
              }
            }
            goto LAB_009b393c;
          }
LAB_009b3fd8:
          puVar29 = (undefined8 *)plVar19[8];
          puVar30 = (undefined8 *)plVar19[9];
          local_1e0 = 0;
          if (puVar29 == puVar30) goto LAB_009b3fec;
LAB_009b394c:
          plVar32 = (long *)*puVar29;
          if (DAT_013e8438 == 0) {
            uVar31 = 0;
            uVar9 = 0;
LAB_009b37cc:
            uVar15 = uVar31;
            if (uVar31 == uVar9) goto LAB_009b3df8;
          }
          else {
            do {
              puVar29 = puVar29 + 1;
              plVar27 = (long *)param_1[3];
              if (plVar27 == (long *)param_1[4]) {
                plVar16 = plVar27 + *(uint *)((long)param_1 + 0x2c);
                plVar12 = plVar27;
                if (plVar27 == plVar16) {
                  plVar16 = plVar27;
                }
                else {
                  plVar11 = (long *)*plVar27;
                  while (plVar32 != plVar11) {
                    plVar12 = plVar12 + 1;
                    if (plVar16 == plVar12) {
                      plVar12 = plVar16;
                      goto LAB_009b3a34;
                    }
                    plVar11 = (long *)*plVar12;
                  }
                }
LAB_009b3a34:
                plVar24 = plVar27;
                if (plVar12 != plVar16) goto LAB_009b3a3c;
LAB_009b39ac:
                if (plVar12 == plVar16) {
LAB_009b3a64:
                  if (plVar32 != plVar19) {
                    if (local_180 == local_178) {
                      plVar27 = local_180 + local_16c;
                      cVar5 = cVar3;
                      if (local_180 == plVar27) {
LAB_009b4018:
                        if (local_170 <= local_16c) goto LAB_009b3a7c;
                        *plVar27 = (long)plVar32;
                        plVar12 = local_180 + local_16c;
                        local_16c = local_16c + 1;
                        goto LAB_009b3a90;
                      }
                      plVar12 = (long *)0x0;
                      plVar16 = (long *)*local_180;
                      plVar11 = local_180;
                      while (plVar32 != plVar16) {
                        if (plVar16 == (long *)0xfffffffffffffffe) {
                          plVar12 = plVar11;
                        }
                        plVar11 = plVar11 + 1;
                        if (plVar27 == plVar11) {
                          if (plVar12 == (long *)0x0) goto LAB_009b4018;
                          *plVar12 = (long)plVar32;
                          local_168 = local_168 + -1;
                          goto LAB_009b3a90;
                        }
                        plVar16 = (long *)*plVar11;
                      }
                      cVar5 = '\0';
                    }
                    else {
LAB_009b3a7c:
                      plVar12 = (long *)FUN_00ffdf30(&local_180,plVar32);
                      cVar5 = extraout_w1;
LAB_009b3a90:
                      plVar11 = plVar12;
                      if (local_178 == local_180) {
                        plVar27 = local_180 + local_16c;
                      }
                      else {
                        plVar27 = local_178 + local_170;
                      }
                    }
                    for (; (plVar27 != plVar11 && (*plVar11 + 2U < 2)); plVar11 = plVar11 + 1) {
                    }
                    if (cVar5 != '\0') {
                      cVar5 = FUN_00a24678(plVar32);
                      if (cVar5 == '\0') {
                        if (((char)param_1[0xf] != '\0') && (lVar8 = param_1[0x14], lVar8 != 0)) {
                          lVar23 = 0;
                          lVar20 = *(long *)(lVar8 + 0x70);
                          if (*(int *)(lVar8 + 0x80) != 0) {
                            uVar2 = *(int *)(lVar8 + 0x80) - 1;
                            uVar31 = (ulong)(((uint)((ulong)plVar32 >> 4) & 0xfffffff ^
                                             (uint)plVar32 >> 9) & uVar2);
                            lVar8 = uVar31 * 0x10;
                            if (plVar32 == *(long **)(lVar20 + lVar8)) {
LAB_009b3b14:
                              lVar23 = *(long *)(lVar20 + lVar8 + 8);
                            }
                            else if (*(long **)(lVar20 + lVar8) != (long *)&DAT_fffffffffffffff8) {
                              iVar21 = 1;
                              do {
                                uVar1 = (int)uVar31 + iVar21;
                                iVar21 = iVar21 + 1;
                                uVar31 = (ulong)(uVar1 & uVar2);
                                lVar8 = uVar31 * 0x10;
                                if (plVar32 == *(long **)(lVar20 + lVar8)) goto LAB_009b3b14;
                              } while (*(long **)(lVar20 + lVar8) != (long *)&DAT_fffffffffffffff8);
                              lVar23 = 0;
                            }
                          }
                          if (local_1e0 != lVar23) goto LAB_009b39b4;
                        }
                        local_1a0 = (long *)0x0;
                        local_198 = (long *)0x0;
                        local_118 = 0;
                        local_114 = 4;
                        pcVar28 = *(code **)(*(long *)param_1[0x10] + 0xe8);
                        local_120 = auStack_110;
                        if (pcVar28 != (code *)&LAB_00661620) {
                          cVar5 = (*pcVar28)((long *)param_1[0x10],plVar32,&local_1a0,&local_198,
                                             &local_120,1);
                          if (cVar5 == '\0') {
                            local_88 = 0x400000000;
                            local_90 = auStack_80;
                            if ((local_118 == 0) ||
                               (FUN_009ad3d0(&local_90,&local_120), local_118 == 0)) {
LAB_009b3b98:
LAB_009b3b9c:
                              if (*(char *)((long)plVar19 + 0xb4) == '\0') {
LAB_009b4130:
                                if ((local_1a0 != (long *)0x0) &&
                                   ((local_118 == 0 || (local_198 != (long *)0x0))))
                                goto LAB_009b4144;
                              }
                              else {
                                plVar27 = (long *)plVar32[1];
                                if (plVar27 == plVar10) {
                                  if (local_1a0 == (long *)0x0) goto LAB_009b3bcc;
                                  plVar27 = (long *)0x0;
LAB_009b3bb4:
                                  if (local_198 == (long *)0x0) goto LAB_009b42a8;
                                  if ((plVar19 != local_1a0) && (local_198 != plVar19))
                                  goto LAB_009b3bcc;
                                  goto LAB_009b4130;
                                }
                                if (local_1a0 != (long *)0x0) goto LAB_009b3bb4;
joined_r0x009b42c0:
                                if (plVar27 != plVar19) goto LAB_009b3bcc;
                              }
                            }
                            else {
                              if (local_1a0 != plVar19) goto LAB_009b3b9c;
                              pcVar28 = *(code **)(*(long *)param_1[0x10] + 0x250);
                              if ((pcVar28 == (code *)&LAB_00661714) ||
                                 (cVar5 = (*pcVar28)((long *)param_1[0x10],&local_90), cVar5 != '\0'
                                 )) {
LAB_009b3bcc:
                                if (local_90 != auStack_80) {
                                  free(local_90);
                                }
                                if (local_120 != auStack_110) {
                                  free(local_120);
                                }
                                goto LAB_009b39b4;
                              }
                              if (local_198 != (long *)0x0) goto LAB_009b3b98;
                              if ((long *)plVar32[1] != plVar10) {
                                local_198 = (long *)plVar32[1];
                                goto LAB_009b3b9c;
                              }
                              if (*(char *)((long)plVar19 + 0xb4) == '\0') goto LAB_009b4130;
                              if (local_1a0 == (long *)0x0) goto LAB_009b3bcc;
                              plVar27 = (long *)0x0;
LAB_009b42a8:
                              if (local_118 != 0) {
                                if (plVar19 != local_1a0) goto joined_r0x009b42c0;
                                goto LAB_009b41d0;
                              }
                              if (local_1a0 != plVar19) goto LAB_009b3bcc;
LAB_009b4144:
                              FUN_00a25310(&local_190,plVar32);
                              (**(code **)(*(long *)param_1[0x10] + 0xf8))
                                        ((long *)param_1[0x10],plVar32,0);
                              if (local_118 != 0) {
                                plVar27 = local_198;
                                if (local_1a0 != plVar19) {
                                  plVar27 = local_1a0;
                                }
                                (**(code **)(*(long *)param_1[0x10] + 0x100))
                                          ((long *)param_1[0x10],plVar32,plVar27,0,local_90,
                                           local_88 & 0xffffffff,&local_190,0);
                              }
                              if (CONCAT44(uStack_18c,local_190) != 0) {
                                FUN_00ef1b74(&local_190);
                              }
                            }
LAB_009b41d0:
                            local_190 = FUN_009aba78(plVar32);
                            puVar17 = (undefined8 *)param_1[1];
                            local_188 = plVar32;
                            if (puVar17 == (undefined8 *)param_1[2]) {
                              FUN_009b0440(param_1,&local_190);
                            }
                            else {
                              lVar8 = 0;
                              if (puVar17 != (undefined8 *)0x0) {
                                *puVar17 = CONCAT44(uStack_18c,local_190);
                                puVar17[1] = plVar32;
                                lVar8 = param_1[1];
                              }
                              param_1[1] = lVar8 + 0x10;
                            }
                            if (local_90 != auStack_80) {
                              free(local_90);
                            }
                          }
                          if (local_120 != auStack_110) {
                            free(local_120);
                          }
                        }
                      }
                    }
                  }
                }
              }
              else {
                plVar11 = (long *)FUN_00ffdd34(param_1 + 3,plVar32);
                if (plVar32 != (long *)*plVar11) {
                  plVar27 = (long *)param_1[3];
                  if (plVar27 != (long *)param_1[4]) {
                    plVar12 = (long *)param_1[4] + *(uint *)(param_1 + 5);
                    plVar16 = plVar12;
                    goto LAB_009b39ac;
                  }
                  plVar16 = plVar27 + *(uint *)((long)param_1 + 0x2c);
                  plVar12 = plVar16;
                  goto LAB_009b3a34;
                }
                plVar27 = (long *)param_1[3];
                plVar24 = (long *)param_1[4];
                if (plVar27 == plVar24) {
                  plVar16 = plVar27 + *(uint *)((long)param_1 + 0x2c);
                  plVar12 = plVar11;
                  goto LAB_009b3a34;
                }
                plVar12 = plVar24 + *(uint *)(param_1 + 5);
                plVar16 = plVar12;
                if (plVar11 == plVar12) goto LAB_009b39ac;
                if ((undefined1 *)((long)plVar32 + 2) < (undefined1 *)0x2) {
                  do {
                    plVar12 = plVar11 + 1;
                    if (plVar12 == plVar16) {
                      plVar11 = plVar12;
                      if (plVar27 == plVar24) goto LAB_009b3cdc;
                      goto LAB_009b3a54;
                    }
LAB_009b3a3c:
                    plVar11 = plVar12;
                  } while (*plVar12 + 2U < 2);
                  if (plVar27 == plVar24) {
LAB_009b3cdc:
                    plVar16 = plVar27 + *(uint *)((long)param_1 + 0x2c);
                    goto LAB_009b39ac;
                  }
                }
LAB_009b3a54:
                if (plVar11 == plVar24 + *(uint *)(param_1 + 5)) goto LAB_009b3a64;
              }
LAB_009b39b4:
              lVar8 = *param_1;
              if (puVar30 == puVar29) {
                uVar31 = param_1[1] - lVar8 >> 4;
                uVar9 = (ulong)DAT_013e8438;
                goto LAB_009b37cc;
              }
              uVar31 = param_1[1] - lVar8 >> 4;
              plVar32 = (long *)*puVar29;
              uVar15 = (ulong)DAT_013e8438;
            } while (DAT_013e8438 != uVar31);
LAB_009b3df8:
            if ((int)uVar31 != 0) {
              plVar32 = (long *)param_1[4];
              lVar23 = 0;
              lVar20 = ((ulong)((int)uVar31 - 1) + 1) * 0x10;
LAB_009b3e28:
              do {
                plVar27 = (long *)param_1[3];
                lVar8 = *(long *)(lVar8 + lVar23 + 8);
                if (plVar27 == plVar32) {
                  uVar2 = *(uint *)((long)param_1 + 0x2c);
                  plVar11 = plVar32 + uVar2;
                  if (plVar32 == plVar11) {
LAB_009b404c:
                    if (*(uint *)(param_1 + 5) <= uVar2) goto LAB_009b3e3c;
                    *(uint *)((long)param_1 + 0x2c) = uVar2 + 1;
                    *plVar11 = lVar8;
                    plVar11 = (long *)param_1[3];
                    plVar12 = plVar11 + (*(int *)((long)param_1 + 0x2c) - 1);
                    goto LAB_009b3e48;
                  }
                  plVar12 = (long *)0x0;
                  lVar25 = *plVar32;
                  while (lVar8 != lVar25) {
                    if (lVar25 == -2) {
                      plVar12 = plVar27;
                    }
                    plVar27 = plVar27 + 1;
                    if (plVar11 == plVar27) {
                      if (plVar12 == (long *)0x0) goto LAB_009b404c;
                      *plVar12 = lVar8;
                      *(int *)(param_1 + 6) = (int)param_1[6] + -1;
                      plVar11 = (long *)param_1[3];
                      goto LAB_009b3e48;
                    }
                    lVar25 = *plVar27;
                  }
                }
                else {
LAB_009b3e3c:
                  plVar12 = (long *)FUN_00ffdf30(param_1 + 3);
                  plVar11 = (long *)param_1[3];
LAB_009b3e48:
                  plVar32 = (long *)param_1[4];
                  plVar27 = plVar12;
                  if (plVar32 == plVar11) {
                    plVar11 = plVar11 + *(uint *)((long)param_1 + 0x2c);
                  }
                  else {
                    plVar11 = plVar32 + *(uint *)(param_1 + 5);
                  }
                }
                if (plVar11 == plVar27) {
LAB_009b3e18:
                  lVar23 = lVar23 + 0x10;
                  lVar8 = *param_1;
                  if (lVar23 == lVar20) break;
                  goto LAB_009b3e28;
                }
                do {
                  if (1 < *plVar27 + 2U) goto LAB_009b3e18;
                  plVar27 = plVar27 + 1;
                } while (plVar27 != plVar11);
                lVar23 = lVar23 + 0x10;
                lVar8 = *param_1;
              } while (lVar23 != lVar20);
              uVar31 = param_1[1] - lVar8 >> 4;
              uVar15 = uVar31;
            }
          }
          if (1 < uVar15) {
            bVar4 = FUN_009b322c(param_1,plVar19,lVar13,*(undefined4 *)((long)param_1 + 0x7c));
            lVar8 = *param_1;
            local_1d0 = bVar4 | local_1d0;
            uVar31 = param_1[1] - lVar8 >> 4;
          }
        }
        if ((uVar31 == 1) && (*(long *)(lVar8 + 8) != *plVar19)) {
          FUN_009abc38(*(long *)(lVar8 + 8),plVar19,param_1[0x10]);
        }
        if (local_180 != local_178) {
          free(local_178);
        }
      }
LAB_009b3830:
      plVar19 = (long *)plVar19[1];
    } while (plVar19 != plVar10);
  }
  return local_1d0;
LAB_009b4234:
  uVar9 = param_1[1] - *param_1 >> 4;
joined_r0x009b3c74:
  if (1 < uVar9) {
    local_1d0 = FUN_009b322c(param_1,0,0,*(undefined4 *)((long)param_1 + 0x7c));
    uVar31 = *(ulong *)(param_2 + 0x148);
    goto LAB_009b386c;
  }
  uVar31 = *(ulong *)(param_2 + 0x148);
  goto LAB_009b3868;
}

