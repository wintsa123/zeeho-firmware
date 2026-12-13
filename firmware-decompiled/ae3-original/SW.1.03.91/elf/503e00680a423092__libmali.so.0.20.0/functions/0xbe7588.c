// 功能：功能未能确认；可见将 1 写入 param_1 偏移 6 处的操作。
// rea decompile_all
// name: FUN_00be7588
// address: 0xbe7588
// body: available
// range: 0xbe7588-0xbe83cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00be7588(long *param_1)

{
  uint uVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long *__ptr;
  ulong *puVar8;
  code *pcVar9;
  bool bVar10;
  char cVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  long lVar15;
  undefined1 *__ptr_00;
  long *plVar16;
  ulong uVar17;
  ulong *puVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  undefined8 uVar22;
  undefined8 *puVar23;
  uint uVar24;
  long *plVar25;
  ulong uVar26;
  undefined8 *puVar27;
  long lVar28;
  ulong *puVar29;
  ulong uVar30;
  long *plVar31;
  long lVar32;
  undefined1 *puVar33;
  long lVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  undefined1 auVar39 [16];
  long local_100;
  undefined1 local_c0 [16];
  long *local_b0;
  char *local_a8;
  long local_a0;
  long lStack_98;
  undefined1 *local_90;
  undefined1 *local_88;
  uint local_80;
  uint local_7c;
  undefined4 local_78;
  undefined1 auStack_70 [32];
  long *local_50;
  uint local_48;
  undefined4 local_44;
  long local_40 [8];
  
  local_90 = auStack_70;
  local_80 = 4;
  local_7c = 0;
  local_78 = 0;
  local_88 = local_90;
  lVar15 = FUN_00db1c5c(param_1[5]);
  local_50 = local_40;
  local_48 = 0;
  local_44 = 8;
  FUN_00db2ec0(param_1[5],&local_50);
  __ptr = local_50;
  plVar31 = local_50 + local_48;
  lVar28 = (long)((ulong)local_48 * 8) >> 5;
  plVar16 = local_50;
  if (lVar28 != 0) {
    if (lVar15 != *local_50) {
      if (lVar15 == local_50[1]) {
        plVar16 = local_50 + 1;
      }
      else if (lVar15 == local_50[2]) {
        plVar16 = local_50 + 2;
      }
      else {
        plVar25 = local_50;
        if (lVar15 != local_50[3]) {
          while( true ) {
            lVar28 = lVar28 + -1;
            plVar16 = plVar25 + 4;
            if (lVar28 == 0) break;
            if (lVar15 == plVar25[4]) goto LAB_00be7718;
            if (lVar15 == plVar25[5]) {
              plVar16 = plVar25 + 5;
              goto LAB_00be7718;
            }
            if (lVar15 == plVar25[6]) {
              plVar16 = plVar25 + 6;
              goto LAB_00be7718;
            }
            if (lVar15 == plVar25[7]) {
              plVar16 = plVar25 + 7;
              goto LAB_00be7718;
            }
            plVar25 = plVar16;
          }
          goto LAB_00be7698;
        }
        plVar16 = local_50 + 3;
      }
    }
    goto LAB_00be7718;
  }
LAB_00be7698:
  lVar28 = (long)plVar31 - (long)plVar16 >> 3;
  if (lVar28 == 2) {
LAB_00be7ff4:
    if (lVar15 == *plVar16) {
LAB_00be7718:
      if (plVar31 != plVar16) {
        if (local_50 != plVar31) {
          plVar16 = local_50;
LAB_00be776c:
          lVar32 = *plVar16;
          lVar28 = FUN_00e7d0bc(lVar32);
          if (((*(char *)(lVar28 + 0x10) == '\x1a') && ((*(uint *)(lVar28 + 0x14) & 0xfffffff) != 1)
              ) && (lVar36 = *(long *)(lVar28 + -0x48), *(char *)(lVar36 + 0x10) == 'L')) {
            for (lVar34 = *(long *)(*param_1 + 0xd0); lVar34 != *param_1 + 200;
                lVar34 = *(long *)(lVar34 + 8)) {
              if (lVar34 == 0) {
                    /* WARNING: Does not return */
                pcVar9 = (code *)SoftwareBreakpoint(1000,0xbe77e4);
                (*pcVar9)();
              }
              if (lVar36 == *(long *)(lVar34 + -8)) {
                local_100 = lVar34 + -0x20;
                if ((*(ushort *)(lVar36 + 0x12) & 0xffff7fff) - 0x20 < 2) {
                  lVar38 = *(long *)(lVar36 + -0x18);
                  if (*(char *)(lVar38 + 0x10) == 'P') {
                    if (*(long *)(lVar38 + 8) != 0) {
                      if (*(long *)(*(long *)(lVar38 + 8) + 8) == 0) {
                        lVar19 = FUN_00dfa4f4(param_1[1],param_1[5]);
                        cVar11 = FUN_00de2888();
                        if (cVar11 == '\0') {
                          lVar20 = param_1[1];
                          uVar22 = FUN_00de26a4(lVar19);
                          lVar20 = FUN_00de9aa0(lVar20,uVar22,1,0);
                          local_a8 = (char *)0x200000002;
                          local_c0._0_8_ = lVar20;
                          local_c0._8_8_ = lVar19;
                          local_b0 = &local_a0;
                          local_a0 = lVar20;
                          lStack_98 = lVar19;
                          lVar21 = FUN_00e04d54(param_1[1],&local_b0,0,0);
                          if (local_b0 != &local_a0) {
                            free(local_b0);
                          }
                          lVar35 = FUN_00dff4d4(param_1[1],lVar38,0);
                          auVar4._8_8_ = local_c0._8_8_;
                          auVar4._0_8_ = local_c0._0_8_;
                          auVar3._8_8_ = local_c0._8_8_;
                          auVar3._0_8_ = local_c0._0_8_;
                          auVar39._8_8_ = local_c0._8_8_;
                          auVar39._0_8_ = local_c0._0_8_;
                          if (lVar21 == lVar35) {
                            if (*(short *)(lVar19 + 0x18) == 9) {
                              uVar14 = 0x29;
                            }
                            else {
                              lVar19 = lVar21;
                              if (*(short *)(lVar21 + 0x18) == 9) {
                                uVar14 = 0x28;
                              }
                              else {
                                local_c0 = auVar39;
                                if (*(short *)(lVar21 + 0x18) != 8) goto LAB_00be79a4;
                                uVar14 = 0x24;
                              }
                            }
                            local_c0 = auVar3;
                            if (*(long *)(lVar19 + 0x28) == 2) {
                              lVar21 = **(long **)(lVar19 + 0x20);
                              lVar19 = (*(long **)(lVar19 + 0x20))[1];
                              local_c0 = auVar4;
                              if (lVar21 != 0) {
                                cVar11 = FUN_00ed6340(uVar14);
                                if (cVar11 == '\0') {
                                  if (lVar20 == lVar21) goto LAB_00be7dec;
                                }
                                else {
                                  cVar11 = FUN_00de2710(lVar21);
                                  if (cVar11 != '\0') {
LAB_00be7dec:
                                    lVar21 = FUN_00dff4d4(param_1[1],*(undefined8 *)(lVar36 + -0x30)
                                                          ,0);
                                    auVar6._8_8_ = local_c0._8_8_;
                                    auVar6._0_8_ = local_c0._0_8_;
                                    auVar5._8_8_ = local_c0._8_8_;
                                    auVar5._0_8_ = local_c0._0_8_;
                                    if (*(short *)(lVar21 + 0x18) == 7) {
                                      local_c0 = auVar5;
                                      if (*(long *)(lVar21 + 0x28) == 2) {
                                        local_c0 = auVar6;
                                        if (lVar20 == **(long **)(lVar21 + 0x20)) {
                                          lVar21 = FUN_00bd4350(lVar21,param_1[1]);
                                          if (lVar20 == lVar21) {
                                            cVar11 = FUN_00ed6340(uVar14);
                                            if (cVar11 == '\0') {
                                              lVar20 = FUN_00dff4d4(param_1[1],
                                                                    *(undefined8 *)(lVar38 + -0x30),
                                                                    0);
                                              if (lVar19 == lVar20) {
                                                lVar20 = *(long *)(lVar38 + -0x30);
                                              }
                                              else {
                                                lVar20 = FUN_00dff4d4(param_1[1],
                                                                      *(undefined8 *)
                                                                       (lVar38 + -0x18),0);
                                                auVar7._8_8_ = local_c0._8_8_;
                                                auVar7._0_8_ = local_c0._0_8_;
                                                if (lVar19 == lVar20) {
                                                  lVar20 = *(long *)(lVar38 + -0x18);
                                                }
                                                else {
                                                  if ((*(short *)(lVar19 + 0x18) != 10) ||
                                                     (local_c0 = auVar7, lVar19 == 0x20))
                                                  goto LAB_00be79a4;
                                                  lVar20 = *(long *)(lVar19 + -8);
                                                }
                                              }
                                            }
                                            else {
                                              lVar21 = *(long *)(lVar38 + -0x30);
                                              bVar2 = *(byte *)(lVar21 + 0x10);
                                              if (bVar2 < 0x18) {
                                                lVar20 = 0;
                                                if ((bVar2 == 5) &&
                                                   (*(short *)(lVar21 + 0x12) == 0xc))
                                                goto LAB_00be82dc;
                                              }
                                              else {
                                                if (bVar2 == 0x24) {
LAB_00be82dc:
                                                  if ((*(byte *)(lVar21 + 0x17) >> 6 & 1) == 0) {
                                                    lVar20 = lVar21 + ((ulong)*(uint *)(lVar21 + 
                                                  0x14) & 0xfffffff) * -0x18;
                                                  }
                                                  else {
                                                    lVar20 = *(long *)(lVar21 + -8);
                                                  }
                                                  if ((*(char *)(*(long *)(lVar20 + 0x18) + 0x10) ==
                                                       '\r') &&
                                                     (cVar11 = FUN_00846f14(*(long *)(lVar20 + 0x18)
                                                                            + 0x18), cVar11 != '\0')
                                                     ) {
                                                    uVar22 = FUN_0021b268(lVar21);
                                                    lVar20 = FUN_00dff4d4(param_1[1],uVar22,0);
                                                    if (lVar19 == lVar20) {
                                                      lVar20 = FUN_0021b268(lVar21);
                                                      goto LAB_00be7e6c;
                                                    }
                                                  }
                                                }
                                                lVar20 = 0;
                                              }
LAB_00be7e6c:
                                              lVar21 = *(long *)(lVar38 + -0x18);
                                              bVar2 = *(byte *)(lVar21 + 0x10);
                                              if (bVar2 < 0x18) {
                                                if ((bVar2 == 5) &&
                                                   (*(short *)(lVar21 + 0x12) == 0xc))
                                                goto LAB_00be8240;
                                              }
                                              else if (bVar2 == 0x24) {
LAB_00be8240:
                                                if ((*(byte *)(lVar21 + 0x17) >> 6 & 1) == 0) {
                                                  lVar35 = lVar21 + ((ulong)*(uint *)(lVar21 + 0x14)
                                                                    & 0xfffffff) * -0x18;
                                                }
                                                else {
                                                  lVar35 = *(long *)(lVar21 + -8);
                                                }
                                                if ((*(char *)(*(long *)(lVar35 + 0x18) + 0x10) ==
                                                     '\r') &&
                                                   (cVar11 = FUN_00846f14(*(long *)(lVar35 + 0x18) +
                                                                          0x18), cVar11 != '\0')) {
                                                  uVar22 = FUN_0021b268(lVar21);
                                                  lVar35 = FUN_00dff4d4(param_1[1],uVar22,0);
                                                  if (lVar19 == lVar35) {
                                                    lVar20 = FUN_0021b268(lVar21);
                                                  }
                                                }
                                              }
                                              if (lVar20 == 0) goto LAB_00be79a4;
                                            }
                                            if ((*(ushort *)(lVar36 + 0x12) & 0x7fff) == 0x20) {
                                              uVar14 = FUN_00ed5eb0(uVar14);
                                            }
                                            puVar23 = *(undefined8 **)(lVar36 + -0x30);
                                            local_a0 = CONCAT62(local_a0._2_6_,0x100);
                                            local_b0 = (long *)&LAB_012a4bb8;
                                            local_a0 = CONCAT71(local_a0._1_7_,3);
                                            lVar19 = FUN_00f0bbf8(0x38,2);
                                            puVar27 = (undefined8 *)*puVar23;
                                            if (*(char *)(puVar27 + 1) == '\x10') {
                                              uVar22 = FUN_00f04f18(*puVar27);
                                              uVar22 = FUN_00f08c08(uVar22,*(undefined4 *)
                                                                            (puVar27 + 4));
                                            }
                                            else {
                                              uVar22 = FUN_00f04f18(*puVar27);
                                            }
                                            FUN_00ed5bb0(lVar19,uVar22,0x34,uVar14,puVar23,lVar20,
                                                         &local_b0,lVar36,0);
                                            FUN_00f11284(lVar36,lVar19);
                                            lVar20 = *(long *)(lVar34 + -8);
                                            if (lVar19 != lVar20) {
                                              if ((lVar20 != 0 && lVar20 != -8) && (lVar20 != -0x10)
                                                 ) {
                                                FUN_00f0f6e0(lVar34 + -0x18);
                                              }
                                              *(long *)(lVar34 + -8) = lVar19;
                                              if ((lVar19 != -8) && (lVar19 != -0x10)) {
                                                FUN_00f0ea28(lVar34 + -0x18);
                                              }
                                            }
                                            lVar20 = *(long *)(lVar38 + -0x48);
                                            FUN_00ecdbac(lVar36);
                                            FUN_00ecdbac(lVar38);
                                            lVar36 = lVar19;
                                            if (*(long *)(lVar20 + 8) == 0) {
                                              FUN_00ecdbac(lVar20);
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
LAB_00be79a4:
                cVar11 = FUN_00eb6d5c(param_1[2],lVar32,lVar15);
                if (cVar11 != '\0') {
                  if (lVar15 == lVar32) goto LAB_00be7c4c;
                  lVar19 = *param_1;
                  lVar38 = *(long *)(lVar19 + 0xd0);
                  goto joined_r0x00be79d8;
                }
                break;
              }
            }
          }
          goto LAB_00be775c;
        }
LAB_00be77e4:
        FUN_00db1c5c(param_1[5]);
        lVar28 = FUN_00e7d0bc();
        param_1[7] = lVar28;
        auVar39 = FUN_009bb5b8(&local_90,local_88);
        __ptr_00 = local_88;
        puVar33 = local_90;
        plVar16 = auVar39._0_8_;
        if (local_90 == local_88) {
          plVar31 = (long *)(local_90 + (ulong)local_7c * 8);
        }
        else {
          plVar31 = (long *)(local_88 + (ulong)local_80 * 8);
        }
joined_r0x00be7824:
        if (plVar31 != plVar16) {
          uVar26 = *(ulong *)(param_1[7] + 0x28);
          uVar30 = *(ulong *)(*plVar16 + 0x28);
          lVar28 = *(long *)(*(long *)(uVar26 + 0x38) + 0x50);
          if (lVar28 == 0) {
            uVar17 = 0;
          }
          else {
            uVar17 = lVar28 - 0x18;
          }
          if ((uVar30 != uVar17) && (uVar26 != uVar17)) {
            uVar24 = *(uint *)(param_1[2] + 0x28);
            lVar28 = *(long *)(param_1[2] + 0x18);
            if (uVar24 != 0) {
              uVar13 = uVar24 - 1;
              uVar17 = (ulong)(((uint)(uVar26 >> 4) & 0xfffffff ^ (uint)uVar26 >> 9) & uVar13);
              lVar15 = uVar17 * 0x10;
              if (uVar26 == *(ulong *)(lVar28 + lVar15)) {
LAB_00be788c:
                lVar32 = lVar28 + (ulong)uVar24 * 0x10;
                if (lVar28 + lVar15 == lVar32) {
                  puVar18 = (ulong *)0x0;
                }
                else {
                  puVar18 = *(ulong **)(lVar28 + lVar15 + 8);
                }
              }
              else {
                if (*(ulong *)(lVar28 + lVar15) != 0xfffffffffffffff8) {
                  iVar12 = 1;
                  do {
                    uVar1 = (int)uVar17 + iVar12;
                    iVar12 = iVar12 + 1;
                    uVar17 = (ulong)(uVar1 & uVar13);
                    lVar15 = uVar17 * 0x10;
                    if (uVar26 == *(ulong *)(lVar28 + lVar15)) goto LAB_00be788c;
                  } while (*(ulong *)(lVar28 + lVar15) != 0xfffffffffffffff8);
                }
                puVar18 = (ulong *)0x0;
                lVar32 = lVar28 + (ulong)uVar24 * 0x10;
              }
              uVar26 = (ulong)(uVar13 & ((uint)(uVar30 >> 4) & 0xfffffff ^ (uint)uVar30 >> 9));
              lVar15 = uVar26 * 0x10;
              if (uVar30 == *(ulong *)(lVar28 + lVar15)) {
LAB_00be78c0:
                if (((lVar32 != lVar28 + lVar15) &&
                    (puVar29 = *(ulong **)(lVar28 + lVar15 + 8), puVar29 != (ulong *)0x0)) &&
                   (puVar18 != (ulong *)0x0)) {
                  if (puVar29 != puVar18) {
                    uVar24 = (uint)puVar29[2];
                    do {
                      uVar13 = (uint)puVar18[2];
                      if (uVar13 < uVar24) {
                        puVar8 = puVar18;
                        puVar18 = puVar29;
                      }
                      else {
                        uVar13 = uVar24;
                        puVar8 = puVar29;
                      }
                      puVar29 = puVar8;
                      puVar18 = (ulong *)puVar18[1];
                    } while ((puVar18 != puVar29) && (uVar24 = uVar13, puVar18 != (ulong *)0x0));
                    uVar17 = 0;
                    if (puVar18 == (ulong *)0x0) goto LAB_00be7910;
                  }
                  uVar17 = *puVar18;
                  goto LAB_00be7910;
                }
              }
              else if (*(ulong *)(lVar28 + lVar15) != 0xfffffffffffffff8) {
                iVar12 = 1;
                do {
                  uVar24 = (int)uVar26 + iVar12;
                  iVar12 = iVar12 + 1;
                  uVar26 = (ulong)(uVar24 & uVar13);
                  lVar15 = uVar26 * 0x10;
                  if (uVar30 == *(ulong *)(lVar28 + lVar15)) goto LAB_00be78c0;
                } while (*(ulong *)(lVar28 + lVar15) != 0xfffffffffffffff8);
              }
            }
            uVar17 = 0;
          }
LAB_00be7910:
          if (uVar30 == uVar17) {
            param_1[7] = *plVar16;
          }
          else if (*(ulong *)(param_1[7] + 0x28) != uVar17) {
            lVar28 = FUN_00e7d0bc();
            param_1[7] = lVar28;
          }
          do {
            plVar16 = plVar16 + 1;
            if (auVar39._8_8_ == plVar16) break;
          } while (*plVar16 + 2U < 2);
          goto joined_r0x00be7824;
        }
        if (local_50 != local_40) {
          free(local_50);
          __ptr_00 = local_88;
          puVar33 = local_90;
        }
        if (puVar33 == __ptr_00) {
          return;
        }
        goto LAB_00be76f0;
      }
      goto LAB_00be76bc;
    }
    plVar16 = plVar16 + 1;
LAB_00be8004:
    if (lVar15 == *plVar16) goto LAB_00be7718;
    lVar28 = FUN_00e7d0bc(lVar15);
    param_1[7] = lVar28;
  }
  else {
    if (lVar28 == 3) {
      if (lVar15 == *plVar16) goto LAB_00be7718;
      plVar16 = plVar16 + 1;
      goto LAB_00be7ff4;
    }
    if (lVar28 == 1) goto LAB_00be8004;
LAB_00be76bc:
    lVar28 = FUN_00e7d0bc(lVar15);
    param_1[7] = lVar28;
  }
  if (__ptr != local_40) {
    free(__ptr);
  }
  __ptr_00 = local_88;
  if (local_90 == local_88) {
    return;
  }
LAB_00be76f0:
  free(__ptr_00);
  return;
joined_r0x00be79d8:
  if (lVar38 == lVar19 + 200) goto LAB_00be7c4c;
  if (lVar38 == 0) {
    if (local_100 != 0) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(1000,0xbe7cb0);
      (*pcVar9)();
    }
  }
  else if (local_100 != lVar38 + -0x20) {
    cVar11 = FUN_00eb6c30(param_1[2],*(undefined8 *)(*(long *)(lVar38 + -8) + 0x28),lVar32);
    if (cVar11 == '\0') {
      lVar20 = FUN_00d92660(*param_1,local_100,param_1[5]);
      lVar21 = FUN_00d92660(*param_1,lVar38 + -0x20,param_1[5]);
      if ((lVar21 != 0) && (lVar20 != 0)) {
        lVar35 = param_1[1];
        uVar22 = FUN_00de26a4(lVar20);
        lVar35 = FUN_00de34b0(lVar35,uVar22);
        lVar37 = param_1[1];
        uVar22 = FUN_00de26a4(lVar21);
        lVar37 = FUN_00de34b0(lVar37,uVar22);
        if (lVar35 != lVar37) {
          lVar35 = param_1[1];
          uVar22 = FUN_00de26a4(lVar20);
          uVar26 = FUN_00de34b0(lVar35,uVar22);
          lVar35 = param_1[1];
          uVar22 = FUN_00de26a4(lVar21);
          uVar30 = FUN_00de34b0(lVar35,uVar22);
          if (uVar30 < uVar26) {
            lVar35 = param_1[1];
            uVar22 = FUN_00de26a4(lVar20);
            lVar21 = FUN_00dfa538(lVar35,lVar21,uVar22,0);
          }
          else {
            lVar35 = param_1[1];
            uVar22 = FUN_00de26a4(lVar21);
            lVar20 = FUN_00dfa538(lVar35,lVar20,uVar22,0);
          }
        }
        lVar20 = FUN_00be2d54(lVar21,lVar20,param_1[1],0);
        if ((lVar20 != 0) && (*(short *)(lVar20 + 0x18) == 0)) {
          lVar21 = *(long *)(lVar20 + 0x20);
          lVar20 = lVar21 + 0x18;
          uVar24 = *(uint *)(lVar21 + 0x20);
          if (uVar24 < 0x41) {
            if (*(ulong *)(lVar21 + 0x18) == 1) goto LAB_00be775c;
            bVar10 = *(ulong *)(lVar21 + 0x18) ==
                     0xffffffffffffffffU >> ((ulong)(0x40 - uVar24) & 0x3f);
          }
          else {
            iVar12 = FUN_00fd9f6c(lVar20);
            if (iVar12 == uVar24 - 1) goto LAB_00be775c;
            uVar13 = FUN_00fda17c(lVar20);
            bVar10 = uVar24 == uVar13;
          }
          if (bVar10) goto LAB_00be775c;
          uVar13 = FUN_008470a8(lVar20);
          if (0x3f < uVar13) goto LAB_00be775c;
          if (uVar24 < 0x41) {
            if (*(long *)(lVar21 + 0x18) == 1L << ((ulong)(uVar24 - 1) & 0x3f)) goto LAB_00be775c;
          }
          else {
            uVar24 = uVar24 - 1;
            if ((1L << (uVar24 & 0x3f) &
                *(ulong *)(*(long *)(lVar21 + 0x18) + (ulong)(uVar24 >> 6) * 8)) != 0) {
              uVar13 = FUN_00fda110(lVar20);
              if (uVar24 == uVar13) goto LAB_00be775c;
            }
          }
          cVar11 = FUN_00bdf210(param_1[4],*(undefined8 *)(lVar38 + -8),
                                *(undefined8 *)(lVar38 + 0x28));
          if (cVar11 != '\0') {
            auVar39 = FUN_00bde0f8(param_1[4],*(undefined8 *)(lVar38 + -8),
                                   *(undefined8 *)(lVar38 + 0x28));
            if (*(uint *)(lVar21 + 0x20) < 0x41) {
              uVar26 = (ulong)(0x40 - *(uint *)(lVar21 + 0x20));
              lVar20 = (*(long *)(lVar21 + 0x18) << (uVar26 & 0x3f)) >> (uVar26 & 0x3f);
            }
            else {
              lVar20 = **(long **)(lVar21 + 0x18);
            }
            cVar11 = FUN_00e3af18(param_1[4],auVar39._0_8_,0,0,0,lVar20,auVar39._8_8_ & 0xffffffff,0
                                 );
            if (cVar11 != '\0') goto LAB_00be775c;
            cVar11 = FUN_00e3af18(param_1[4],auVar39._0_8_,0,0,0,-lVar20,auVar39._8_8_ & 0xffffffff,
                                  0);
            if (cVar11 != '\0') goto LAB_00be775c;
          }
        }
      }
    }
  }
  lVar38 = *(long *)(lVar38 + 8);
  goto joined_r0x00be79d8;
LAB_00be7c4c:
  lVar38 = lVar36;
  if ((*(long *)(lVar36 + 0x20) == 0) || (lVar28 != *(long *)(lVar36 + 0x20) + -0x18)) {
    if ((*(long *)(lVar36 + 8) == 0) || (*(long *)(*(long *)(lVar36 + 8) + 8) != 0)) {
      lVar38 = FUN_00ecfc3c(lVar36);
      auVar39 = FUN_00f0c9c8(**(undefined8 **)(param_1[5] + 0x20));
      local_a0 = CONCAT62(local_a0._2_6_,0x300);
      local_a0 = CONCAT71(local_a0._1_7_,5);
      local_a8 = ".termcond";
      local_b0 = (long *)local_c0;
      local_c0 = auVar39;
      FUN_00f115ec(lVar38,&local_b0,1);
      FUN_00e7cee0(lVar32 + 0x28,lVar38);
      if (lVar38 == 0) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(1000,0xbe8128);
        _DAT_00000008 = lVar28 + 0x18;
        (*pcVar9)();
      }
      lVar32 = *(long *)(lVar28 + 0x18);
      *(long *)(lVar38 + 0x20) = lVar28 + 0x18;
      *(long *)(lVar38 + 0x18) = lVar32;
      *(long *)(lVar32 + 8) = lVar38 + 0x18;
      *(long *)(lVar28 + 0x18) = lVar38 + 0x18;
      local_100 = FUN_00d92018(*param_1,lVar38,*(undefined8 *)(lVar34 + 0x28));
      FUN_00f0b8e8(lVar28,lVar36,lVar38);
    }
    else {
      FUN_00ecdcbc(lVar36,lVar28);
    }
  }
  FUN_00d92840(local_100,param_1[5]);
  *(undefined1 *)(param_1 + 6) = 1;
  FUN_007a2e38(&local_b0,&local_90,lVar38);
LAB_00be775c:
  plVar16 = plVar16 + 1;
  if (plVar31 == plVar16) goto LAB_00be77e4;
  goto LAB_00be776c;
}

