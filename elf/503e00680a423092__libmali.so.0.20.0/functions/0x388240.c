// 功能：功能未能确认；可见对 NEON_sshl 的调用。
// rea decompile_all
// name: FUN_00388240
// address: 0x388240
// body: available
// range: 0x388240-0x3887b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00388240(long param_1,long *param_2,long *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  bool bVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  long *plVar15;
  ulong uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar25;
  int iVar26;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  int iVar27;
  undefined1 auVar24 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  
  uVar13 = 1;
  uVar16 = param_2[2];
  uVar11 = 0;
  plVar15 = (long *)*param_2;
  if (uVar16 != 0) {
    lVar9 = *plVar15;
    iVar25 = *(int *)(lVar9 + 0x60);
    if (iVar25 == 0) goto LAB_003882e4;
    while( true ) {
      lVar10 = 0;
      while( true ) {
        bVar5 = *(int *)(*(long *)(*(long *)(lVar9 + 0x68) + lVar10) + 0x3c) !=
                *(int *)(lVar9 + 0x3c);
        uVar11 = (uint)bVar5;
        bVar6 = lVar10 == (ulong)(iVar25 - 1) * 0x10;
        lVar10 = lVar10 + 0x10;
        if (bVar6) break;
        if (bVar5) goto LAB_00388300;
      }
      if (uVar16 <= uVar13) break;
      uVar14 = uVar13;
      if (bVar5) goto LAB_00388300;
      while( true ) {
        uVar13 = (ulong)((int)uVar14 + 1);
        lVar9 = plVar15[uVar14 * 4];
        iVar25 = *(int *)(lVar9 + 0x60);
        if (iVar25 != 0) break;
LAB_003882e4:
        uVar14 = uVar13;
        if (uVar16 <= uVar13) {
          uVar11 = 0;
          goto LAB_00388374;
        }
      }
    }
    if (!bVar5) {
LAB_00388374:
      uVar13 = 0;
      goto LAB_00388384;
    }
LAB_00388300:
    *(undefined4 *)(param_1 + 0x434) = 0;
    *(undefined4 *)(param_1 + 0x438) = 0;
    *(undefined4 *)(param_1 + 0x43c) = 0;
    goto LAB_0038830c;
  }
  goto LAB_003883c8;
LAB_00388384:
  do {
    lVar9 = plVar15[uVar13 * 4];
    if ((*(char *)(lVar9 + 0x85) != '\0') && (*(int *)(lVar9 + 0x60) != 0)) {
      uVar1 = *(uint *)(lVar9 + 0x38);
      uVar2 = *(uint *)(lVar9 + 0x1c);
      if (*(int *)(lVar9 + 0x3c) == 7) {
        if (uVar2 != 0) {
          uVar7 = (uVar2 - 4 >> 2) + 1;
          uVar8 = uVar7 * 4;
          if (uVar2 < 6) {
            uVar8 = 0;
          }
          else {
            uVar12 = 0;
            uVar17 = 0;
            uVar18 = 0;
            uVar19 = 0;
            uVar20 = 0;
            auVar29._8_8_ = 0x300000002;
            auVar29._0_8_ = 0x100000000;
            do {
              auVar21._0_4_ = auVar29._0_4_ + uVar1;
              iVar25 = auVar29._4_4_;
              auVar21._4_4_ = iVar25 + uVar1;
              iVar26 = auVar29._8_4_;
              auVar21._8_4_ = iVar26 + uVar1;
              iVar27 = auVar29._12_4_;
              auVar21._12_4_ = iVar27 + uVar1;
              uVar12 = uVar12 + 1;
              auVar29._0_4_ = auVar29._0_4_ + 4;
              auVar29._4_4_ = iVar25 + 4;
              auVar29._8_4_ = iVar26 + 4;
              auVar29._12_4_ = iVar27 + 4;
              auVar22._8_4_ = 1;
              auVar22._0_8_ = 0x100000001;
              auVar22._12_4_ = 1;
              auVar22 = NEON_sshl(auVar22,auVar21,4);
              uVar17 = CONCAT13((byte)(uVar17 >> 0x18) | auVar22[3],
                                CONCAT12((byte)(uVar17 >> 0x10) | auVar22[2],
                                         CONCAT11((byte)(uVar17 >> 8) | auVar22[1],
                                                  (byte)uVar17 | auVar22[0])));
              uVar18 = CONCAT13((byte)(uVar18 >> 0x18) | auVar22[7],
                                CONCAT12((byte)(uVar18 >> 0x10) | auVar22[6],
                                         CONCAT11((byte)(uVar18 >> 8) | auVar22[5],
                                                  (byte)uVar18 | auVar22[4])));
              uVar19 = CONCAT13((byte)(uVar19 >> 0x18) | auVar22[0xb],
                                CONCAT12((byte)(uVar19 >> 0x10) | auVar22[10],
                                         CONCAT11((byte)(uVar19 >> 8) | auVar22[9],
                                                  (byte)uVar19 | auVar22[8])));
              uVar20 = CONCAT13((byte)(uVar20 >> 0x18) | auVar22[0xf],
                                CONCAT12((byte)(uVar20 >> 0x10) | auVar22[0xe],
                                         CONCAT11((byte)(uVar20 >> 8) | auVar22[0xd],
                                                  (byte)uVar20 | auVar22[0xc])));
            } while (uVar12 < uVar7);
            uVar11 = uVar17 | uVar18 | uVar11 | uVar19 | uVar20;
            if (uVar8 == uVar2) goto LAB_003883b8;
          }
          uVar11 = uVar11 | 1 << (ulong)(uVar8 + uVar1 & 0x1f);
          if (uVar8 + 1 < uVar2) {
            uVar11 = uVar11 | 1 << (ulong)(uVar1 + uVar8 + 1 & 0x1f);
            if (uVar8 + 2 < uVar2) {
              uVar11 = uVar11 | 1 << (ulong)(uVar1 + uVar8 + 2 & 0x1f);
              if (uVar8 + 3 < uVar2) {
                uVar11 = uVar11 | 1 << (ulong)(uVar1 + uVar8 + 3 & 0x1f);
                if (uVar8 + 4 < uVar2) {
                  uVar11 = uVar11 | 1 << (ulong)(uVar1 + uVar8 + 4 & 0x1f);
                }
              }
            }
          }
        }
      }
      else {
        uVar11 = uVar11 | 1 << (ulong)(uVar1 & 0x1f);
      }
    }
LAB_003883b8:
    uVar13 = (ulong)((int)uVar13 + 1);
  } while (uVar13 < uVar16);
LAB_003883c8:
  *(uint *)(param_1 + 0x434) = uVar11;
  *(undefined4 *)(param_1 + 0x438) = 0;
  *(undefined4 *)(param_1 + 0x43c) = 0;
  uVar13 = param_2[2];
  if (uVar13 != 0) {
    uVar16 = 0;
    do {
      lVar9 = *(long *)(*param_2 + uVar16 * 0x20);
      if ((*(char *)(lVar9 + 0x85) != '\0') && (*(int *)(lVar9 + 0x60) != 0)) {
        lVar10 = thunk_FUN_00385528(lVar9);
        if (*(int *)(lVar10 + 0x70) == 1) {
          uVar11 = *(uint *)(lVar9 + 0x38);
          uVar1 = *(uint *)(lVar9 + 0x1c);
          if (*(int *)(lVar9 + 0x3c) == 7) {
            if (uVar1 == 0) goto LAB_0038842c;
            uVar7 = *(uint *)(param_1 + 0x438);
            uVar2 = (uVar1 - 4 >> 2) + 1;
            uVar8 = uVar2 * 4;
            if (uVar1 < 6) {
              uVar8 = 0;
            }
            else {
              auVar24._8_8_ = 0x300000002;
              auVar24._0_8_ = 0x100000000;
              uVar17 = 0;
              uVar18 = 0;
              uVar19 = 0;
              uVar20 = 0;
              uVar12 = 0;
              do {
                uVar12 = uVar12 + 1;
                auVar30._0_4_ = auVar24._0_4_ + uVar11;
                iVar25 = auVar24._4_4_;
                auVar30._4_4_ = iVar25 + uVar11;
                iVar26 = auVar24._8_4_;
                auVar30._8_4_ = iVar26 + uVar11;
                iVar27 = auVar24._12_4_;
                auVar30._12_4_ = iVar27 + uVar11;
                auVar24._0_4_ = auVar24._0_4_ + 4;
                auVar24._4_4_ = iVar25 + 4;
                auVar24._8_4_ = iVar26 + 4;
                auVar24._12_4_ = iVar27 + 4;
                auVar4._8_4_ = 1;
                auVar4._0_8_ = 0x100000001;
                auVar4._12_4_ = 1;
                auVar29 = NEON_sshl(auVar4,auVar30,4);
                uVar17 = CONCAT13((byte)(uVar17 >> 0x18) | auVar29[3],
                                  CONCAT12((byte)(uVar17 >> 0x10) | auVar29[2],
                                           CONCAT11((byte)(uVar17 >> 8) | auVar29[1],
                                                    (byte)uVar17 | auVar29[0])));
                uVar18 = CONCAT13((byte)(uVar18 >> 0x18) | auVar29[7],
                                  CONCAT12((byte)(uVar18 >> 0x10) | auVar29[6],
                                           CONCAT11((byte)(uVar18 >> 8) | auVar29[5],
                                                    (byte)uVar18 | auVar29[4])));
                uVar19 = CONCAT13((byte)(uVar19 >> 0x18) | auVar29[0xb],
                                  CONCAT12((byte)(uVar19 >> 0x10) | auVar29[10],
                                           CONCAT11((byte)(uVar19 >> 8) | auVar29[9],
                                                    (byte)uVar19 | auVar29[8])));
                uVar20 = CONCAT13((byte)(uVar20 >> 0x18) | auVar29[0xf],
                                  CONCAT12((byte)(uVar20 >> 0x10) | auVar29[0xe],
                                           CONCAT11((byte)(uVar20 >> 8) | auVar29[0xd],
                                                    (byte)uVar20 | auVar29[0xc])));
              } while (uVar12 < uVar2);
              uVar7 = uVar17 | uVar18 | uVar7 | uVar19 | uVar20;
              if (uVar8 == uVar1) goto LAB_00388688;
            }
            uVar7 = uVar7 | 1 << (ulong)(uVar8 + uVar11 & 0x1f);
            if (uVar8 + 1 < uVar1) {
              uVar7 = uVar7 | 1 << (ulong)(uVar11 + uVar8 + 1 & 0x1f);
              if (uVar8 + 2 < uVar1) {
                uVar7 = uVar7 | 1 << (ulong)(uVar11 + uVar8 + 2 & 0x1f);
                if (uVar8 + 3 < uVar1) {
                  uVar7 = uVar7 | 1 << (ulong)(uVar11 + uVar8 + 3 & 0x1f);
                  if (uVar8 + 4 < uVar1) {
                    *(uint *)(param_1 + 0x438) = uVar7 | 1 << (ulong)(uVar11 + uVar8 + 4 & 0x1f);
                    goto LAB_0038842c;
                  }
                }
              }
            }
          }
          else {
            uVar7 = 1 << (ulong)(uVar11 & 0x1f) | *(uint *)(param_1 + 0x438);
          }
LAB_00388688:
          *(uint *)(param_1 + 0x438) = uVar7;
        }
LAB_0038842c:
        bVar5 = false;
        uVar13 = 0;
        if (*(int *)(lVar9 + 0x60) != 0) {
          do {
            lVar10 = uVar13 * 0x10;
            uVar11 = (int)uVar13 + 1;
            uVar13 = (ulong)uVar11;
            lVar10 = thunk_FUN_00385528(*(undefined8 *)(*(long *)(lVar9 + 0x68) + lVar10));
            if (*(int *)(lVar10 + 0x70) == 1) {
              bVar5 = true;
            }
          } while (uVar11 < *(uint *)(lVar9 + 0x60));
          if (bVar5) {
            uVar11 = *(uint *)(lVar9 + 0x38);
            uVar1 = *(uint *)(lVar9 + 0x1c);
            if (*(int *)(lVar9 + 0x3c) == 7) {
              if (uVar1 == 0) goto LAB_00388490;
              uVar7 = *(uint *)(param_1 + 0x43c);
              uVar2 = (uVar1 - 4 >> 2) + 1;
              uVar8 = uVar2 * 4;
              if (uVar1 < 6) {
                uVar8 = 0;
              }
              else {
                auVar23._8_8_ = 0x300000002;
                auVar23._0_8_ = 0x100000000;
                uVar17 = 0;
                uVar18 = 0;
                uVar19 = 0;
                uVar20 = 0;
                uVar12 = 0;
                do {
                  uVar12 = uVar12 + 1;
                  auVar28._0_4_ = auVar23._0_4_ + uVar11;
                  iVar25 = auVar23._4_4_;
                  auVar28._4_4_ = iVar25 + uVar11;
                  iVar26 = auVar23._8_4_;
                  auVar28._8_4_ = iVar26 + uVar11;
                  iVar27 = auVar23._12_4_;
                  auVar28._12_4_ = iVar27 + uVar11;
                  auVar23._0_4_ = auVar23._0_4_ + 4;
                  auVar23._4_4_ = iVar25 + 4;
                  auVar23._8_4_ = iVar26 + 4;
                  auVar23._12_4_ = iVar27 + 4;
                  auVar3._8_4_ = 1;
                  auVar3._0_8_ = 0x100000001;
                  auVar3._12_4_ = 1;
                  auVar29 = NEON_sshl(auVar3,auVar28,4);
                  uVar17 = CONCAT13((byte)(uVar17 >> 0x18) | auVar29[3],
                                    CONCAT12((byte)(uVar17 >> 0x10) | auVar29[2],
                                             CONCAT11((byte)(uVar17 >> 8) | auVar29[1],
                                                      (byte)uVar17 | auVar29[0])));
                  uVar18 = CONCAT13((byte)(uVar18 >> 0x18) | auVar29[7],
                                    CONCAT12((byte)(uVar18 >> 0x10) | auVar29[6],
                                             CONCAT11((byte)(uVar18 >> 8) | auVar29[5],
                                                      (byte)uVar18 | auVar29[4])));
                  uVar19 = CONCAT13((byte)(uVar19 >> 0x18) | auVar29[0xb],
                                    CONCAT12((byte)(uVar19 >> 0x10) | auVar29[10],
                                             CONCAT11((byte)(uVar19 >> 8) | auVar29[9],
                                                      (byte)uVar19 | auVar29[8])));
                  uVar20 = CONCAT13((byte)(uVar20 >> 0x18) | auVar29[0xf],
                                    CONCAT12((byte)(uVar20 >> 0x10) | auVar29[0xe],
                                             CONCAT11((byte)(uVar20 >> 8) | auVar29[0xd],
                                                      (byte)uVar20 | auVar29[0xc])));
                } while (uVar12 < uVar2);
                uVar7 = uVar17 | uVar18 | uVar7 | uVar19 | uVar20;
                if (uVar1 == uVar8) goto LAB_0038848c;
              }
              uVar7 = uVar7 | 1 << (ulong)(uVar8 + uVar11 & 0x1f);
              if (uVar8 + 1 < uVar1) {
                uVar7 = uVar7 | 1 << (ulong)(uVar11 + uVar8 + 1 & 0x1f);
                if (uVar8 + 2 < uVar1) {
                  uVar7 = uVar7 | 1 << (ulong)(uVar8 + 2 + uVar11 & 0x1f);
                  if (uVar8 + 3 < uVar1) {
                    uVar7 = uVar7 | 1 << (ulong)(uVar8 + 3 + uVar11 & 0x1f);
                    if (uVar8 + 4 < uVar1) {
                      *(uint *)(param_1 + 0x43c) = uVar7 | 1 << (ulong)(uVar11 + uVar8 + 4 & 0x1f);
                      goto LAB_00388490;
                    }
                  }
                }
              }
            }
            else {
              uVar7 = 1 << (ulong)(uVar11 & 0x1f) | *(uint *)(param_1 + 0x43c);
            }
LAB_0038848c:
            *(uint *)(param_1 + 0x43c) = uVar7;
          }
        }
LAB_00388490:
        uVar13 = param_2[2];
      }
      uVar16 = (ulong)((int)uVar16 + 1);
    } while (uVar16 < uVar13);
  }
LAB_0038830c:
  if (param_3[2] == 0) {
    *(undefined4 *)(param_1 + 0x440) = 0;
    return;
  }
  uVar13 = 0;
  iVar25 = 0;
  do {
    lVar9 = uVar13 * 0x20;
    uVar13 = (ulong)((int)uVar13 + 1);
    lVar9 = *(long *)(*param_3 + lVar9);
    if (*(char *)(lVar9 + 0x85) != '\0') {
      iVar25 = iVar25 + *(int *)(lVar9 + 0x60);
    }
  } while (uVar13 < (ulong)param_3[2]);
  *(int *)(param_1 + 0x440) = iVar25;
  return;
}

