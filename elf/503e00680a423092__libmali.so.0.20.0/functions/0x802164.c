// 功能：功能未能确认；可见对 std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_00802164
// address: 0x802164
// body: available
// range: 0x802164-0x802483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x802480 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00802164(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  
  if (param_3 == param_4) {
    return;
  }
  puVar7 = (undefined8 *)param_1[1];
  lVar10 = (long)param_4 - (long)param_3;
  uVar8 = lVar10 >> 4;
  if (uVar8 <= (ulong)(param_1[2] - (long)puVar7 >> 4)) {
    lVar11 = (long)puVar7 - (long)param_2;
    uVar12 = lVar11 >> 4;
    if (uVar8 < uVar12) {
      puVar9 = (undefined8 *)((long)puVar7 - lVar10);
      if (puVar7 == puVar9) {
        puVar4 = puVar7;
      }
      else {
        puVar6 = puVar7;
        puVar4 = puVar9;
        do {
          if (puVar6 != (undefined8 *)0x0) {
            uVar3 = puVar4[1];
            *puVar6 = *puVar4;
            puVar6[1] = uVar3;
          }
          puVar4 = puVar4 + 2;
          puVar6 = puVar6 + 2;
        } while (puVar7 != puVar4);
        puVar4 = (undefined8 *)param_1[1];
      }
      param_1[1] = (long)puVar4 + lVar10;
      puVar4 = puVar7;
      puVar6 = puVar9;
      if (0xf < (long)puVar9 - (long)param_2) {
        do {
          puVar5 = puVar4 + -2;
          *puVar5 = puVar6[-2];
          *(undefined4 *)(puVar4 + -1) = *(undefined4 *)(puVar6 + -1);
          puVar4 = puVar5;
          puVar6 = puVar6 + -2;
        } while (puVar5 != (undefined8 *)((long)puVar7 - ((long)puVar9 - (long)param_2)));
      }
      lVar11 = 0;
      if ((long)uVar8 < 1) {
        return;
      }
      do {
        *(undefined8 *)((long)param_2 + lVar11) = *(undefined8 *)((long)param_3 + lVar11);
        lVar1 = lVar11 + 0x10;
        *(undefined4 *)((long)param_2 + lVar11 + 8) = *(undefined4 *)((long)param_3 + lVar11 + 8);
        lVar11 = lVar1;
      } while (lVar1 != lVar10);
      return;
    }
    puVar9 = (undefined8 *)((long)param_3 + lVar11);
    if (param_4 == puVar9) {
      puVar9 = puVar7;
    }
    else {
      puVar4 = puVar7;
      do {
        if (puVar4 != (undefined8 *)0x0) {
          uVar3 = puVar9[1];
          *puVar4 = *puVar9;
          puVar4[1] = uVar3;
        }
        puVar9 = puVar9 + 2;
        puVar4 = puVar4 + 2;
      } while (param_4 != puVar9);
      puVar9 = (undefined8 *)param_1[1];
    }
    puVar9 = puVar9 + (uVar8 - uVar12) * 2;
    param_1[1] = puVar9;
    if (puVar7 != param_2) {
      puVar4 = param_2;
      do {
        if (puVar9 != (undefined8 *)0x0) {
          uVar3 = puVar4[1];
          *puVar9 = *puVar4;
          puVar9[1] = uVar3;
        }
        puVar4 = puVar4 + 2;
        puVar9 = puVar9 + 2;
      } while (puVar7 != puVar4);
      puVar9 = (undefined8 *)param_1[1];
    }
    param_1[1] = (long)puVar9 + lVar11;
    if ((long)uVar12 < 1) {
      return;
    }
    lVar10 = 0;
    do {
      *(undefined8 *)((long)param_2 + lVar10) = *(undefined8 *)((long)param_3 + lVar10);
      lVar1 = lVar10 + 0x10;
      *(undefined4 *)((long)param_2 + lVar10 + 8) = *(undefined4 *)((long)param_3 + lVar10 + 8);
      lVar10 = lVar1;
    } while (lVar1 != lVar11);
    return;
  }
  puVar9 = (undefined8 *)*param_1;
  uVar12 = (long)puVar7 - (long)puVar9 >> 4;
  if (0xfffffffffffffff - uVar12 < uVar8) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_range_insert");
  }
  uVar2 = uVar12;
  if (uVar12 < uVar8) {
    uVar2 = uVar8;
  }
  uVar2 = uVar2 + uVar12;
  if ((uVar2 < uVar12) || (0xfffffffffffffff < uVar2)) {
    uVar8 = 0xfffffffffffffff0;
  }
  else {
    uVar8 = uVar2 * 0x10;
    if (uVar2 == 0) {
      uVar8 = 0;
      puVar7 = (undefined8 *)0x0;
      goto LAB_00802374;
    }
  }
  puVar7 = operator_new(uVar8);
  puVar9 = (undefined8 *)*param_1;
LAB_00802374:
  if (param_2 == puVar9) {
    puVar9 = puVar7;
  }
  else {
    puVar6 = puVar7;
    puVar4 = puVar9;
    do {
      if (puVar6 != (undefined8 *)0x0) {
        uVar3 = puVar4[1];
        *puVar6 = *puVar4;
        puVar6[1] = uVar3;
      }
      puVar4 = puVar4 + 2;
      puVar6 = puVar6 + 2;
    } while (puVar4 != param_2);
    puVar9 = (undefined8 *)
             ((long)puVar7 + ((long)param_2 - (long)(puVar9 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  puVar6 = puVar9;
  puVar4 = param_3;
  do {
    if (puVar6 != (undefined8 *)0x0) {
      uVar3 = puVar4[1];
      *puVar6 = *puVar4;
      puVar6[1] = uVar3;
    }
    puVar4 = puVar4 + 2;
    puVar6 = puVar6 + 2;
  } while (param_4 != puVar4);
  puVar4 = (undefined8 *)param_1[1];
  puVar9 = (undefined8 *)
           ((long)puVar9 + ((long)param_4 - (long)(param_3 + 2) & 0xfffffffffffffff0U) + 0x10);
  if (puVar4 != param_2) {
    puVar5 = puVar9;
    puVar6 = param_2;
    do {
      if (puVar5 != (undefined8 *)0x0) {
        uVar3 = puVar6[1];
        *puVar5 = *puVar6;
        puVar5[1] = uVar3;
      }
      puVar6 = puVar6 + 2;
      puVar5 = puVar5 + 2;
    } while (puVar4 != puVar6);
    puVar9 = (undefined8 *)
             ((long)puVar9 + ((long)puVar4 - (long)(param_2 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = puVar7;
  param_1[1] = puVar9;
  param_1[2] = (long)puVar7 + uVar8;
  return;
}

