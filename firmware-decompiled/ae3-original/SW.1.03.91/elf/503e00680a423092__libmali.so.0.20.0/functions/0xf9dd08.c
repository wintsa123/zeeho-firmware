// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_00f9dd08
// address: 0xf9dd08
// body: available
// range: 0xf9dd08-0xf9e903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf9df48 to 0xfec1d0 FUN_00fec1d0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f9dd08(long param_1,long param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  byte bVar3;
  uint uVar4;
  long *plVar5;
  undefined8 uVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong *puVar12;
  uint uVar13;
  ulong uVar14;
  ulong *puVar15;
  long *plVar16;
  ulong *puVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  ulong *puVar21;
  long *plVar22;
  long *plVar23;
  int iVar24;
  ulong uVar25;
  undefined8 *local_40;
  undefined8 local_38;
  char *local_30;
  undefined8 **local_28;
  undefined1 local_20;
  undefined1 local_1f;
  char **local_18;
  char *local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  plVar22 = *(long **)(param_2 + 0x50);
  plVar23 = *(long **)(param_2 + 0x58);
  if (plVar23 == plVar22) {
    return;
  }
  bVar3 = *(byte *)(plVar22[1] + 0xb8);
  if ((bVar3 - 6 < 3) || (bVar3 == 0x14)) {
    plVar5 = plVar22 + 2;
    do {
      plVar16 = plVar5;
      if (plVar23 == plVar16) {
        iVar24 = 0;
        goto LAB_00f9ddec;
      }
      plVar5 = plVar16 + 2;
    } while ((*(byte *)(plVar16[1] + 0xb8) - 6 < 3) || (*(byte *)(plVar16[1] + 0xb8) == 0x14));
  }
  else {
    plVar16 = plVar22;
  }
  if (((uint)*(undefined8 *)*plVar16 >> 2 & 1) == 0) {
    local_38 = 0;
    local_40 = (undefined8 *)0x0;
  }
  else {
    puVar10 = (undefined8 *)((undefined8 *)*plVar16)[-1];
    local_40 = puVar10 + 2;
    local_38 = *puVar10;
  }
  local_28 = &local_40;
  local_18 = &local_30;
  local_20 = 3;
  local_1f = 5;
  local_30 = "indirect symbol \'";
  local_10 = "\' not in a symbol pointer or stub section";
  local_8 = 2;
  local_7 = 3;
                    /* WARNING: Subroutine does not return */
  FUN_00fec1d0(&local_18,1);
LAB_00f9ddec:
  uVar25 = plVar22[1];
  if ((bVar3 == 6) || (bVar3 == 0x14)) {
    uVar13 = *(uint *)(param_1 + 0x38);
    puVar12 = *(ulong **)(param_1 + 0x28);
    uVar9 = (uint)uVar25;
    if (uVar13 == 0) {
LAB_00f9e110:
      uVar8 = uVar13 * 2 - 1;
      uVar8 = uVar8 | uVar8 >> 1;
      uVar8 = uVar8 | uVar8 >> 2;
      uVar8 = uVar8 | uVar8 >> 4;
      uVar8 = uVar8 | uVar8 >> 8;
      uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
      if (uVar8 < 0x40) {
        uVar8 = 0x40;
      }
      *(uint *)(param_1 + 0x38) = uVar8;
      puVar10 = operator_new((ulong)uVar8 << 4);
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined8 **)(param_1 + 0x28) = puVar10;
      *(undefined4 *)(param_1 + 0x34) = 0;
      uVar8 = *(uint *)(param_1 + 0x38);
      if (puVar12 == (ulong *)0x0) {
        puVar2 = puVar10 + (ulong)uVar8 * 2;
        if (puVar10 != puVar2) {
          do {
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0xfffffffffffffff8;
            }
            puVar10 = puVar10 + 2;
          } while (puVar2 != puVar10);
          goto LAB_00f9e4a4;
        }
        iVar18 = 1;
      }
      else {
        puVar2 = puVar10 + (ulong)uVar8 * 2;
        while( true ) {
          puVar17 = puVar12;
          uVar6 = uRam0000000000000000;
          if (puVar10 == puVar2) break;
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0xfffffffffffffff8;
          }
          puVar10 = puVar10 + 2;
        }
        for (; puVar17 != puVar12 + (ulong)uVar13 * 2; puVar17 = puVar17 + 2) {
          uRam0000000000000000 = *puVar17;
          if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
             (uRam0000000000000000 != 0xfffffffffffffff0)) {
            lVar20 = *(long *)(param_1 + 0x28);
            if (*(int *)(param_1 + 0x38) == 0) {
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(1000,0xf9e20c);
              (*pcVar7)();
            }
            uVar8 = *(int *)(param_1 + 0x38) - 1;
            uVar11 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                             (uint)uRam0000000000000000 >> 9) & uVar8);
            puVar15 = (ulong *)(lVar20 + uVar11 * 0x10);
            uVar14 = *(ulong *)(lVar20 + uVar11 * 0x10);
            if ((uRam0000000000000000 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
              iVar18 = 1;
              puVar21 = (ulong *)0x0;
              do {
                if ((puVar21 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                  puVar21 = puVar15;
                }
                uVar4 = (int)uVar11 + iVar18;
                iVar18 = iVar18 + 1;
                uVar11 = (ulong)(uVar4 & uVar8);
                puVar15 = (ulong *)(lVar20 + uVar11 * 0x10);
                uVar14 = *(ulong *)(lVar20 + uVar11 * 0x10);
                if (uRam0000000000000000 == uVar14) goto LAB_00f9e1bc;
              } while (uVar14 != 0xfffffffffffffff8);
              if (puVar21 != (ulong *)0x0) {
                puVar15 = puVar21;
              }
            }
LAB_00f9e1bc:
            *puVar15 = uRam0000000000000000;
            uRam0000000000000000 = uVar6;
            *(int *)(puVar15 + 1) = (int)puVar17[1];
            *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
            uVar6 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar6;
          uVar6 = uRam0000000000000000;
        }
        uRam0000000000000000 = uVar6;
        operator_delete(puVar12);
LAB_00f9e4a4:
        puVar10 = *(undefined8 **)(param_1 + 0x28);
        uVar8 = *(uint *)(param_1 + 0x38);
        iVar18 = *(int *)(param_1 + 0x30) + 1;
      }
      if (uVar8 == 0) {
LAB_00f9e52c:
        *(int *)(param_1 + 0x30) = iVar18;
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1000,0xf9e53c);
        (*pcVar7)();
      }
      uVar11 = (ulong)(uVar8 - 1 & (uVar9 >> 4 ^ uVar9 >> 9));
      puVar17 = puVar10 + uVar11 * 2;
      uVar14 = puVar10[uVar11 * 2];
      if ((uVar25 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
        iVar19 = 1;
        puVar12 = (ulong *)0x0;
        do {
          if ((puVar12 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
            puVar12 = puVar17;
          }
          uVar13 = (int)uVar11 + iVar19;
          iVar19 = iVar19 + 1;
          uVar11 = (ulong)(uVar13 & uVar8 - 1);
          puVar17 = puVar10 + uVar11 * 2;
          uVar14 = puVar10[uVar11 * 2];
          if (uVar25 == uVar14) goto LAB_00f9dfec;
        } while (uVar14 != 0xfffffffffffffff8);
        if (puVar12 != (ulong *)0x0) {
          puVar17 = puVar12;
        }
      }
LAB_00f9dfec:
      *(int *)(param_1 + 0x30) = iVar18;
      if (*puVar17 != 0xfffffffffffffff8) {
        *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -1;
      }
      *puVar17 = uVar25;
      *(int *)(puVar17 + 1) = iVar24;
    }
    else {
      uVar4 = uVar13 - 1;
      uVar8 = (uint)(uVar25 >> 4) & 0xfffffff ^ uVar9 >> 9;
      uVar14 = (ulong)(uVar8 & uVar4);
      puVar17 = puVar12 + uVar14 * 2;
      uVar11 = puVar12[uVar14 * 2];
      if (uVar25 != uVar11) {
        if (uVar11 != 0xfffffffffffffff8) {
          iVar18 = 1;
          puVar15 = (ulong *)0x0;
          do {
            if ((puVar15 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
              puVar15 = puVar17;
            }
            uVar1 = (int)uVar14 + iVar18;
            iVar18 = iVar18 + 1;
            uVar14 = (ulong)(uVar1 & uVar4);
            puVar17 = puVar12 + uVar14 * 2;
            uVar11 = puVar12[uVar14 * 2];
            if (uVar25 == uVar11) goto LAB_00f9de28;
          } while (uVar11 != 0xfffffffffffffff8);
          if (puVar15 != (ulong *)0x0) {
            puVar17 = puVar15;
          }
        }
        iVar18 = *(int *)(param_1 + 0x30) + 1;
        if (uVar13 * 3 <= (uint)(iVar18 * 4)) goto LAB_00f9e110;
        if ((uVar13 - *(int *)(param_1 + 0x34)) - iVar18 <= uVar13 >> 3) {
          uVar4 = uVar4 | uVar4 >> 1;
          uVar4 = uVar4 | uVar4 >> 2;
          uVar4 = uVar4 | uVar4 >> 4;
          uVar4 = uVar4 | uVar4 >> 8;
          uVar9 = (uVar4 | uVar4 >> 0x10) + 1;
          if (uVar9 < 0x40) {
            uVar9 = 0x40;
          }
          *(uint *)(param_1 + 0x38) = uVar9;
          puVar10 = operator_new((ulong)uVar9 << 4);
          *(undefined4 *)(param_1 + 0x30) = 0;
          *(undefined8 **)(param_1 + 0x28) = puVar10;
          *(undefined4 *)(param_1 + 0x34) = 0;
          uVar9 = *(uint *)(param_1 + 0x38);
          if (puVar12 == (ulong *)0x0) {
            puVar2 = puVar10 + (ulong)uVar9 * 2;
            if (puVar10 != puVar2) {
              do {
                if (puVar10 != (undefined8 *)0x0) {
                  *puVar10 = 0xfffffffffffffff8;
                }
                puVar10 = puVar10 + 2;
              } while (puVar2 != puVar10);
              goto LAB_00f9e544;
            }
            iVar18 = 1;
          }
          else {
            puVar2 = puVar10 + (ulong)uVar9 * 2;
            while( true ) {
              puVar17 = puVar12;
              uVar6 = uRam0000000000000000;
              if (puVar10 == puVar2) break;
              if (puVar10 != (undefined8 *)0x0) {
                *puVar10 = 0xfffffffffffffff8;
              }
              puVar10 = puVar10 + 2;
            }
            for (; puVar17 != puVar12 + (ulong)uVar13 * 2; puVar17 = puVar17 + 2) {
              uRam0000000000000000 = *puVar17;
              if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                 (uRam0000000000000000 != 0xfffffffffffffff0)) {
                lVar20 = *(long *)(param_1 + 0x28);
                if (*(int *)(param_1 + 0x38) == 0) {
                    /* WARNING: Does not return */
                  pcVar7 = (code *)SoftwareBreakpoint(1000,0xf9e404);
                  (*pcVar7)();
                }
                uVar9 = *(int *)(param_1 + 0x38) - 1;
                uVar11 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                 (uint)uRam0000000000000000 >> 9) & uVar9);
                puVar15 = (ulong *)(lVar20 + uVar11 * 0x10);
                uVar14 = *(ulong *)(lVar20 + uVar11 * 0x10);
                if ((uRam0000000000000000 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
                  iVar18 = 1;
                  puVar21 = (ulong *)0x0;
                  do {
                    if ((puVar21 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                      puVar21 = puVar15;
                    }
                    uVar4 = (int)uVar11 + iVar18;
                    iVar18 = iVar18 + 1;
                    uVar11 = (ulong)(uVar4 & uVar9);
                    puVar15 = (ulong *)(lVar20 + uVar11 * 0x10);
                    uVar14 = *(ulong *)(lVar20 + uVar11 * 0x10);
                    if (uRam0000000000000000 == uVar14) goto LAB_00f9e3b4;
                  } while (uVar14 != 0xfffffffffffffff8);
                  if (puVar21 != (ulong *)0x0) {
                    puVar15 = puVar21;
                  }
                }
LAB_00f9e3b4:
                *puVar15 = uRam0000000000000000;
                uRam0000000000000000 = uVar6;
                *(int *)(puVar15 + 1) = (int)puVar17[1];
                *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
                uVar6 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar6;
              uVar6 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar6;
            operator_delete(puVar12);
LAB_00f9e544:
            puVar10 = *(undefined8 **)(param_1 + 0x28);
            uVar9 = *(uint *)(param_1 + 0x38);
            iVar18 = *(int *)(param_1 + 0x30) + 1;
          }
          if (uVar9 == 0) goto LAB_00f9e52c;
          uVar14 = (ulong)(uVar9 - 1 & uVar8);
          puVar12 = puVar10 + uVar14 * 2;
          uVar11 = puVar10[uVar14 * 2];
          puVar17 = puVar12;
          if ((uVar25 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
            iVar19 = 1;
            puVar15 = (ulong *)0x0;
            do {
              if ((puVar15 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                puVar15 = puVar12;
              }
              uVar13 = (int)uVar14 + iVar19;
              iVar19 = iVar19 + 1;
              uVar14 = (ulong)(uVar13 & uVar9 - 1);
              puVar12 = puVar10 + uVar14 * 2;
              uVar11 = puVar10[uVar14 * 2];
              puVar17 = puVar12;
              if (uVar25 == uVar11) goto LAB_00f9dfec;
            } while (uVar11 != 0xfffffffffffffff8);
            puVar17 = puVar15;
            if (puVar15 == (ulong *)0x0) {
              puVar17 = puVar12;
            }
          }
        }
        goto LAB_00f9dfec;
      }
    }
LAB_00f9de28:
    FUN_00f65654(param_2,*plVar22,0);
  }
  if (plVar23 == plVar22 + 2) goto LAB_00f9de48;
  iVar24 = iVar24 + 1;
  bVar3 = *(byte *)(plVar22[3] + 0xb8);
  plVar22 = plVar22 + 2;
  goto LAB_00f9ddec;
LAB_00f9de48:
  plVar23 = *(long **)(param_2 + 0x58);
  iVar24 = 0;
  plVar22 = *(long **)(param_2 + 0x50);
  if (plVar23 != plVar22) {
    do {
      uVar25 = plVar22[1];
      if (*(byte *)(uVar25 + 0xb8) - 7 < 2) {
        uVar13 = *(uint *)(param_1 + 0x38);
        puVar12 = *(ulong **)(param_1 + 0x28);
        uVar9 = (uint)uVar25;
        if (uVar13 == 0) {
LAB_00f9e014:
          uVar8 = uVar13 * 2 - 1;
          uVar8 = uVar8 | uVar8 >> 1;
          uVar8 = uVar8 | uVar8 >> 2;
          uVar8 = uVar8 | uVar8 >> 4;
          uVar8 = uVar8 | uVar8 >> 8;
          uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
          if (uVar8 < 0x40) {
            uVar8 = 0x40;
          }
          *(uint *)(param_1 + 0x38) = uVar8;
          puVar10 = operator_new((ulong)uVar8 << 4);
          *(undefined8 **)(param_1 + 0x28) = puVar10;
          if (puVar12 == (ulong *)0x0) {
            uVar13 = *(uint *)(param_1 + 0x38);
            *(undefined4 *)(param_1 + 0x30) = 0;
            *(undefined4 *)(param_1 + 0x34) = 0;
            puVar2 = puVar10 + (ulong)uVar13 * 2;
            if (puVar10 != puVar2) {
              do {
                if (puVar10 != (undefined8 *)0x0) {
                  *puVar10 = 0xfffffffffffffff8;
                }
                puVar10 = puVar10 + 2;
              } while (puVar2 != puVar10);
              goto LAB_00f9e40c;
            }
            iVar18 = 1;
          }
          else {
            *(undefined4 *)(param_1 + 0x30) = 0;
            *(undefined4 *)(param_1 + 0x34) = 0;
            puVar2 = puVar10 + (ulong)*(uint *)(param_1 + 0x38) * 2;
            while( true ) {
              puVar17 = puVar12;
              uVar6 = uRam0000000000000000;
              if (puVar10 == puVar2) break;
              if (puVar10 != (undefined8 *)0x0) {
                *puVar10 = 0xfffffffffffffff8;
              }
              puVar10 = puVar10 + 2;
            }
            for (; puVar17 != puVar12 + (ulong)uVar13 * 2; puVar17 = puVar17 + 2) {
              uRam0000000000000000 = *puVar17;
              if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                 (uRam0000000000000000 != 0xfffffffffffffff0)) {
                lVar20 = *(long *)(param_1 + 0x28);
                if (*(int *)(param_1 + 0x38) == 0) {
                    /* WARNING: Does not return */
                  pcVar7 = (code *)SoftwareBreakpoint(1000,0xf9e110);
                  (*pcVar7)();
                }
                uVar8 = *(int *)(param_1 + 0x38) - 1;
                uVar11 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                 (uint)uRam0000000000000000 >> 9) & uVar8);
                puVar15 = (ulong *)(lVar20 + uVar11 * 0x10);
                uVar14 = *(ulong *)(lVar20 + uVar11 * 0x10);
                if ((uRam0000000000000000 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
                  iVar18 = 1;
                  puVar21 = (ulong *)0x0;
                  do {
                    if ((puVar21 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                      puVar21 = puVar15;
                    }
                    uVar4 = (int)uVar11 + iVar18;
                    iVar18 = iVar18 + 1;
                    uVar11 = (ulong)(uVar4 & uVar8);
                    puVar15 = (ulong *)(lVar20 + uVar11 * 0x10);
                    uVar14 = *(ulong *)(lVar20 + uVar11 * 0x10);
                    if (uRam0000000000000000 == uVar14) goto LAB_00f9e0c0;
                  } while (uVar14 != 0xfffffffffffffff8);
                  if (puVar21 != (ulong *)0x0) {
                    puVar15 = puVar21;
                  }
                }
LAB_00f9e0c0:
                *puVar15 = uRam0000000000000000;
                uRam0000000000000000 = uVar6;
                *(int *)(puVar15 + 1) = (int)puVar17[1];
                *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
                uVar6 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar6;
              uVar6 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar6;
            operator_delete(puVar12);
LAB_00f9e40c:
            puVar10 = *(undefined8 **)(param_1 + 0x28);
            uVar13 = *(uint *)(param_1 + 0x38);
            iVar18 = *(int *)(param_1 + 0x30) + 1;
          }
          if (uVar13 == 0) {
LAB_00f9e48c:
            *(int *)(param_1 + 0x30) = iVar18;
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(1000,0xf9e49c);
            (*pcVar7)();
          }
          uVar11 = (ulong)(uVar13 - 1 & (uVar9 >> 4 ^ uVar9 >> 9));
          puVar17 = puVar10 + uVar11 * 2;
          uVar14 = puVar10[uVar11 * 2];
          if ((uVar25 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
            iVar19 = 1;
            puVar12 = (ulong *)0x0;
            do {
              if ((puVar12 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                puVar12 = puVar17;
              }
              uVar9 = (int)uVar11 + iVar19;
              iVar19 = iVar19 + 1;
              uVar11 = (ulong)(uVar9 & uVar13 - 1);
              puVar17 = puVar10 + uVar11 * 2;
              uVar14 = puVar10[uVar11 * 2];
              if (uVar25 == uVar14) goto LAB_00f9df8c;
            } while (uVar14 != 0xfffffffffffffff8);
LAB_00f9e648:
            if (puVar12 != (ulong *)0x0) {
              puVar17 = puVar12;
            }
          }
LAB_00f9df8c:
          *(int *)(param_1 + 0x30) = iVar18;
          if (*puVar17 != 0xfffffffffffffff8) {
            *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -1;
          }
          *puVar17 = uVar25;
          *(int *)(puVar17 + 1) = iVar24;
        }
        else {
          uVar4 = uVar13 - 1;
          uVar8 = (uint)(uVar25 >> 4) & 0xfffffff ^ uVar9 >> 9;
          uVar14 = (ulong)(uVar8 & uVar4);
          puVar17 = puVar12 + uVar14 * 2;
          uVar11 = puVar12[uVar14 * 2];
          if (uVar25 != uVar11) {
            if (uVar11 != 0xfffffffffffffff8) {
              iVar18 = 1;
              puVar21 = (ulong *)0x0;
              puVar15 = puVar17;
              do {
                if ((puVar21 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                  puVar21 = puVar15;
                }
                uVar1 = (int)uVar14 + iVar18;
                iVar18 = iVar18 + 1;
                uVar14 = (ulong)(uVar1 & uVar4);
                puVar15 = puVar12 + uVar14 * 2;
                uVar11 = puVar12[uVar14 * 2];
                if (uVar25 == uVar11) goto LAB_00f9dec0;
              } while (uVar11 != 0xfffffffffffffff8);
              puVar17 = puVar21;
              if (puVar21 == (ulong *)0x0) {
                puVar17 = puVar15;
              }
            }
            iVar18 = *(int *)(param_1 + 0x30) + 1;
            if (uVar13 * 3 <= (uint)(iVar18 * 4)) goto LAB_00f9e014;
            if ((uVar13 - *(int *)(param_1 + 0x34)) - iVar18 <= uVar13 >> 3) {
              uVar4 = uVar4 | uVar4 >> 1;
              uVar4 = uVar4 | uVar4 >> 2;
              uVar4 = uVar4 | uVar4 >> 4;
              uVar4 = uVar4 | uVar4 >> 8;
              uVar9 = (uVar4 | uVar4 >> 0x10) + 1;
              if (uVar9 < 0x40) {
                uVar9 = 0x40;
              }
              *(uint *)(param_1 + 0x38) = uVar9;
              puVar10 = operator_new((ulong)uVar9 << 4);
              *(undefined4 *)(param_1 + 0x30) = 0;
              *(undefined8 **)(param_1 + 0x28) = puVar10;
              *(undefined4 *)(param_1 + 0x34) = 0;
              uVar9 = *(uint *)(param_1 + 0x38);
              if (puVar12 == (ulong *)0x0) {
                puVar2 = puVar10 + (ulong)uVar9 * 2;
                if (puVar10 == puVar2) {
                  iVar18 = 1;
                }
                else {
                  do {
                    if (puVar10 != (undefined8 *)0x0) {
                      *puVar10 = 0xfffffffffffffff8;
                    }
                    puVar10 = puVar10 + 2;
                  } while (puVar2 != puVar10);
                  puVar10 = *(undefined8 **)(param_1 + 0x28);
                  uVar9 = *(uint *)(param_1 + 0x38);
                  iVar18 = *(int *)(param_1 + 0x30) + 1;
                }
              }
              else {
                puVar2 = puVar10 + (ulong)uVar9 * 2;
                while( true ) {
                  puVar17 = puVar12;
                  uVar6 = uRam0000000000000000;
                  if (puVar10 == puVar2) break;
                  if (puVar10 != (undefined8 *)0x0) {
                    *puVar10 = 0xfffffffffffffff8;
                  }
                  puVar10 = puVar10 + 2;
                }
                for (; puVar17 != puVar12 + (ulong)uVar13 * 2; puVar17 = puVar17 + 2) {
                  uRam0000000000000000 = *puVar17;
                  if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                     (uRam0000000000000000 != 0xfffffffffffffff0)) {
                    lVar20 = *(long *)(param_1 + 0x28);
                    if (*(int *)(param_1 + 0x38) == 0) {
                    /* WARNING: Does not return */
                      pcVar7 = (code *)SoftwareBreakpoint(1000,0xf9e30c);
                      (*pcVar7)();
                    }
                    uVar9 = *(int *)(param_1 + 0x38) - 1;
                    uVar11 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                     (uint)uRam0000000000000000 >> 9) & uVar9);
                    puVar15 = (ulong *)(lVar20 + uVar11 * 0x10);
                    uVar14 = *(ulong *)(lVar20 + uVar11 * 0x10);
                    if ((uRam0000000000000000 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
                      iVar18 = 1;
                      puVar21 = (ulong *)0x0;
                      do {
                        if ((puVar21 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                          puVar21 = puVar15;
                        }
                        uVar4 = (int)uVar11 + iVar18;
                        iVar18 = iVar18 + 1;
                        uVar11 = (ulong)(uVar4 & uVar9);
                        puVar15 = (ulong *)(lVar20 + uVar11 * 0x10);
                        uVar14 = *(ulong *)(lVar20 + uVar11 * 0x10);
                        if (uRam0000000000000000 == uVar14) goto LAB_00f9e2bc;
                      } while (uVar14 != 0xfffffffffffffff8);
                      if (puVar21 != (ulong *)0x0) {
                        puVar15 = puVar21;
                      }
                    }
LAB_00f9e2bc:
                    *puVar15 = uRam0000000000000000;
                    uRam0000000000000000 = uVar6;
                    *(int *)(puVar15 + 1) = (int)puVar17[1];
                    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
                    uVar6 = uRam0000000000000000;
                  }
                  uRam0000000000000000 = uVar6;
                  uVar6 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar6;
                operator_delete(puVar12);
                puVar10 = *(undefined8 **)(param_1 + 0x28);
                uVar9 = *(uint *)(param_1 + 0x38);
                iVar18 = *(int *)(param_1 + 0x30) + 1;
              }
              if (uVar9 == 0) goto LAB_00f9e48c;
              uVar11 = (ulong)(uVar9 - 1 & uVar8);
              puVar17 = puVar10 + uVar11 * 2;
              uVar14 = puVar10[uVar11 * 2];
              if ((uVar25 == uVar14) || (uVar14 == 0xfffffffffffffff8)) goto LAB_00f9df8c;
              iVar19 = 1;
              puVar12 = (ulong *)0x0;
              do {
                if ((puVar12 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                  puVar12 = puVar17;
                }
                uVar13 = (int)uVar11 + iVar19;
                iVar19 = iVar19 + 1;
                uVar11 = (ulong)(uVar13 & uVar9 - 1);
                puVar17 = puVar10 + uVar11 * 2;
                uVar14 = puVar10[uVar11 * 2];
                if (uVar25 == uVar14) goto LAB_00f9df8c;
              } while (uVar14 != 0xfffffffffffffff8);
              goto LAB_00f9e648;
            }
            goto LAB_00f9df8c;
          }
        }
LAB_00f9dec0:
        FUN_00f65654(param_2,*plVar22,&local_18);
        if ((char)local_18 != '\0') {
          *(ushort *)(*plVar22 + 0xc) = *(ushort *)(*plVar22 + 0xc) | 1;
        }
      }
      plVar22 = plVar22 + 2;
      iVar24 = iVar24 + 1;
    } while (plVar22 != plVar23);
  }
  return;
}

