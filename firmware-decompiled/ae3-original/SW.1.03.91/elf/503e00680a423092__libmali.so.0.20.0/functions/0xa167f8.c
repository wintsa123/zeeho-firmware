// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00a167f8
// address: 0xa167f8
// body: available
// range: 0xa167f8-0xa16cdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa16ac0 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xa16ccc to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a167f8(long *param_1,ulong param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  
  puVar2 = (undefined8 *)*param_1;
  if (param_2 <= (ulong)(param_1[2] - (long)puVar2 >> 3)) {
    puVar7 = (undefined8 *)param_1[1];
    uVar3 = (long)puVar7 - (long)puVar2 >> 3;
    if (uVar3 < param_2) {
      uVar5 = *param_3;
      if (puVar2 != puVar7) {
        puVar6 = puVar2 + 1;
        uVar4 = (ulong)puVar2 >> 3 & 1;
        uVar8 = (ulong)((long)puVar7 - (long)puVar6) >> 3;
        uVar3 = uVar8 + 1;
        if (uVar3 < uVar4) {
          uVar4 = uVar3;
        }
        if (uVar3 < 7) {
          uVar4 = uVar3;
LAB_00a16860:
          *puVar2 = uVar5;
          if (uVar4 != 1) {
            puVar2[1] = uVar5;
            puVar6 = puVar2 + 2;
            if (uVar4 != 2) {
              puVar2[2] = uVar5;
              puVar6 = puVar2 + 3;
              if (uVar4 != 3) {
                puVar2[3] = uVar5;
                puVar6 = puVar2 + 4;
                if (uVar4 != 4) {
                  puVar2[4] = uVar5;
                  puVar6 = puVar2 + 5;
                  if (uVar4 == 6) {
                    puVar2[5] = uVar5;
                    puVar6 = puVar2 + 6;
                  }
                }
              }
            }
          }
          if (uVar3 != uVar4) {
            if (uVar8 != uVar4) goto LAB_00a168d8;
            goto LAB_00a16900;
          }
        }
        else {
          if (uVar4 != 0) goto LAB_00a16860;
          puVar6 = puVar2;
          if (uVar8 != 0) {
LAB_00a168d8:
            uVar9 = ((uVar3 - uVar4) - 2 >> 1) + 1;
            uVar8 = 0;
            puVar2 = puVar2 + uVar4;
            do {
              puVar2[1] = uVar5;
              *puVar2 = uVar5;
              uVar8 = uVar8 + 1;
              puVar2 = puVar2 + 2;
            } while (uVar8 < uVar9);
            puVar6 = puVar6 + uVar9 * 2;
            if (uVar3 - uVar4 == uVar9 * 2) goto LAB_00a16904;
          }
LAB_00a16900:
          *puVar6 = uVar5;
        }
LAB_00a16904:
        puVar2 = (undefined8 *)param_1[1];
        uVar5 = *param_3;
        uVar3 = (long)puVar2 - *param_1 >> 3;
      }
      uVar3 = param_2 - uVar3;
      if (uVar3 == 0) goto LAB_00a169cc;
      uVar4 = (ulong)puVar2 >> 3 & 1;
      if (uVar3 < uVar4) {
        uVar4 = uVar3;
      }
      if (uVar3 < 7) {
        puVar7 = puVar2 + 1;
        *puVar2 = uVar5;
        uVar4 = uVar3;
        if (uVar3 != 1) {
          puVar2[1] = uVar5;
          puVar7 = puVar2 + 2;
          if (uVar3 != 2) {
            puVar2[2] = uVar5;
            puVar7 = puVar2 + 3;
            if (uVar3 != 3) {
              puVar2[3] = uVar5;
              puVar7 = puVar2 + 4;
              if (uVar3 != 4) {
                puVar2[4] = uVar5;
                puVar7 = puVar2 + 5;
                if (uVar3 == 6) {
                  puVar2[5] = uVar5;
                  puVar7 = puVar2 + 6;
                }
              }
            }
          }
        }
LAB_00a16990:
        if (uVar3 != uVar4) {
          uVar3 = uVar3 - uVar4;
          if (uVar3 != 1) goto LAB_00a16b9c;
          *puVar7 = uVar5;
        }
      }
      else {
        if (uVar4 != 0) {
          uVar4 = 1;
          puVar7 = puVar2 + 1;
          *puVar2 = uVar5;
          goto LAB_00a16990;
        }
        uVar4 = 0;
        puVar7 = puVar2;
LAB_00a16b9c:
        uVar9 = (uVar3 - 2 >> 1) + 1;
        uVar8 = 0;
        puVar2 = puVar2 + uVar4;
        do {
          puVar2[1] = uVar5;
          *puVar2 = uVar5;
          uVar8 = uVar8 + 1;
          puVar2 = puVar2 + 2;
        } while (uVar8 < uVar9);
        if (uVar3 != uVar9 * 2) {
          puVar7[uVar9 * 2] = uVar5;
        }
      }
      puVar2 = (undefined8 *)param_1[1];
      param_2 = param_2 - ((long)puVar2 - *param_1 >> 3);
LAB_00a169c8:
      puVar2 = puVar2 + param_2;
    }
    else {
      uVar5 = *param_3;
      if (param_2 == 0) goto LAB_00a169cc;
      uVar3 = (ulong)puVar2 >> 3 & 1;
      if (param_2 < uVar3) {
        uVar3 = param_2;
      }
      if (param_2 < 7) {
        puVar7 = puVar2 + 1;
        *puVar2 = uVar5;
        uVar3 = param_2;
        if (param_2 != 1) {
          puVar2[1] = uVar5;
          puVar7 = puVar2 + 2;
          if (param_2 != 2) {
            puVar2[2] = uVar5;
            puVar7 = puVar2 + 3;
            if (param_2 != 3) {
              puVar2[3] = uVar5;
              puVar7 = puVar2 + 4;
              if (param_2 != 4) {
                puVar2[4] = uVar5;
                puVar7 = puVar2 + 5;
                if (param_2 == 6) {
                  puVar2[5] = uVar5;
                  puVar7 = puVar2 + 6;
                }
              }
            }
          }
        }
LAB_00a16a58:
        if (param_2 == uVar3) goto LAB_00a169c8;
        uVar4 = param_2 - uVar3;
        if (param_2 - uVar3 != 1) goto LAB_00a16be8;
        *puVar7 = uVar5;
      }
      else {
        if (uVar3 != 0) {
          uVar3 = 1;
          puVar7 = puVar2 + 1;
          *puVar2 = uVar5;
          goto LAB_00a16a58;
        }
        uVar3 = 0;
        puVar7 = puVar2;
        uVar4 = param_2;
LAB_00a16be8:
        uVar9 = (uVar4 - 2 >> 1) + 1;
        uVar8 = 0;
        puVar6 = puVar2 + uVar3;
        do {
          puVar6[1] = uVar5;
          *puVar6 = uVar5;
          uVar8 = uVar8 + 1;
          puVar6 = puVar6 + 2;
        } while (uVar8 < uVar9);
        if (uVar4 == uVar9 * 2) goto LAB_00a169c8;
        puVar7[uVar9 * 2] = uVar5;
      }
      puVar2 = puVar2 + param_2;
    }
LAB_00a169cc:
    param_1[1] = (long)puVar2;
    return;
  }
  if (param_2 == 0) {
    puVar6 = (undefined8 *)0x0;
    puVar7 = (undefined8 *)0x0;
    goto LAB_00a16aa4;
  }
  if (0x1fffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_alloc();
  }
  puVar7 = operator_new(param_2 * 8);
  uVar3 = (ulong)puVar7 >> 3 & 1;
  if (param_2 < uVar3) {
    uVar3 = param_2;
  }
  puVar6 = puVar7 + param_2;
  uVar5 = *param_3;
  if (param_2 < 7) {
    puVar2 = puVar7 + 1;
    *puVar7 = uVar5;
    uVar3 = param_2;
    if (param_2 != 1) {
      puVar7[1] = uVar5;
      puVar2 = puVar7 + 2;
      if (param_2 != 2) {
        puVar7[2] = uVar5;
        puVar2 = puVar7 + 3;
        if (param_2 != 3) {
          puVar7[3] = uVar5;
          puVar2 = puVar7 + 4;
          if (param_2 != 4) {
            puVar7[4] = uVar5;
            puVar2 = puVar7 + 5;
            if (param_2 == 6) {
              puVar7[5] = uVar5;
              puVar2 = puVar7 + 6;
            }
          }
        }
      }
    }
LAB_00a16b58:
    if (param_2 != uVar3) {
      param_2 = param_2 - uVar3;
      if (param_2 != 1) goto LAB_00a16c44;
      *puVar2 = uVar5;
    }
  }
  else {
    if (uVar3 != 0) {
      uVar3 = 1;
      puVar2 = puVar7 + 1;
      *puVar7 = uVar5;
      goto LAB_00a16b58;
    }
    uVar3 = 0;
    puVar2 = puVar7;
LAB_00a16c44:
    uVar8 = (param_2 - 2 >> 1) + 1;
    uVar4 = 0;
    puVar1 = puVar7 + uVar3;
    do {
      puVar1[1] = uVar5;
      *puVar1 = uVar5;
      uVar4 = uVar4 + 1;
      puVar1 = puVar1 + 2;
    } while (uVar4 < uVar8);
    if (param_2 != uVar8 * 2) {
      puVar2[uVar8 * 2] = uVar5;
    }
  }
  puVar2 = (undefined8 *)*param_1;
LAB_00a16aa4:
  *param_1 = (long)puVar7;
  param_1[1] = (long)puVar6;
  param_1[2] = (long)puVar6;
  if (puVar2 == (undefined8 *)0x0) {
    return;
  }
  operator_delete(puVar2);
  return;
}

