// 功能：功能未能确认；可见对 std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_008f0fd8
// address: 0x8f0fd8
// body: available
// range: 0x8f0fd8-0x8f1323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x8f1320 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008f0fd8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  
  if (param_3 == param_4) {
    return;
  }
  puVar2 = (undefined8 *)param_1[1];
  lVar6 = (long)param_4 - (long)param_3 >> 3;
  uVar9 = lVar6 * -0x3333333333333333;
  if (uVar9 <= (ulong)(param_1[2] - (long)puVar2 >> 4)) {
    uVar7 = (long)puVar2 - (long)param_2 >> 4;
    if (uVar9 < uVar7) {
      puVar8 = puVar2 + lVar6 * 0x666666666666666;
      if (puVar2 == puVar8) {
        puVar5 = puVar2;
      }
      else {
        puVar3 = puVar2;
        puVar5 = puVar8;
        do {
          if (puVar3 != (undefined8 *)0x0) {
            uVar1 = puVar5[1];
            *puVar3 = *puVar5;
            puVar3[1] = uVar1;
          }
          puVar5 = puVar5 + 2;
          puVar3 = puVar3 + 2;
        } while (puVar2 != puVar5);
        puVar5 = (undefined8 *)param_1[1];
      }
      param_1[1] = puVar5 + lVar6 * -0x666666666666666;
      puVar5 = puVar2;
      puVar3 = puVar8;
      if (0xf < (long)puVar8 - (long)param_2) {
        do {
          puVar4 = puVar5 + -2;
          *puVar4 = puVar3[-2];
          *(undefined4 *)(puVar5 + -1) = *(undefined4 *)(puVar3 + -1);
          puVar5 = puVar4;
          puVar3 = puVar3 + -2;
        } while (puVar4 != (undefined8 *)((long)puVar2 - ((long)puVar8 - (long)param_2)));
      }
      if ((long)uVar9 < 1) {
        return;
      }
      do {
        puVar2 = param_3 + 5;
        *param_2 = *param_3;
        *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_3 + 1);
        param_2 = param_2 + 2;
        param_3 = puVar2;
      } while (puVar2 != param_4);
      return;
    }
    puVar8 = param_3 + uVar7 * 5;
    if (param_4 == puVar8) {
      puVar5 = puVar2;
    }
    else {
      puVar5 = puVar8;
      puVar3 = puVar2;
      do {
        if (puVar3 != (undefined8 *)0x0) {
          uVar1 = puVar5[1];
          *puVar3 = *puVar5;
          puVar3[1] = uVar1;
        }
        puVar5 = puVar5 + 5;
        puVar3 = puVar3 + 2;
      } while (param_4 != puVar5);
      puVar5 = (undefined8 *)param_1[1];
    }
    puVar5 = puVar5 + (uVar9 - uVar7) * 2;
    param_1[1] = puVar5;
    if (puVar2 != param_2) {
      puVar3 = param_2;
      do {
        if (puVar5 != (undefined8 *)0x0) {
          uVar1 = puVar3[1];
          *puVar5 = *puVar3;
          puVar5[1] = uVar1;
        }
        puVar3 = puVar3 + 2;
        puVar5 = puVar5 + 2;
      } while (puVar2 != puVar3);
      puVar5 = (undefined8 *)param_1[1];
    }
    param_1[1] = (long)puVar5 + ((long)puVar2 - (long)param_2);
    if (((long)(uVar7 * 0x28) >> 3) * -0x3333333333333333 < 1) {
      return;
    }
    do {
      puVar2 = param_3 + 5;
      *param_2 = *param_3;
      *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_3 + 1);
      param_2 = param_2 + 2;
      param_3 = puVar2;
    } while (puVar2 != puVar8);
    return;
  }
  puVar8 = (undefined8 *)*param_1;
  uVar7 = (long)puVar2 - (long)puVar8 >> 4;
  if (0xfffffffffffffff - uVar7 < uVar9) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_range_insert");
  }
  if (uVar9 < uVar7) {
    uVar9 = uVar7;
  }
  uVar9 = uVar9 + uVar7;
  if ((uVar9 < uVar7) || (0xfffffffffffffff < uVar9)) {
    uVar7 = 0xfffffffffffffff0;
  }
  else {
    uVar7 = uVar9 * 0x10;
    if (uVar9 == 0) {
      uVar7 = 0;
      puVar2 = (undefined8 *)0x0;
      goto LAB_008f1204;
    }
  }
  puVar2 = operator_new(uVar7);
  puVar8 = (undefined8 *)*param_1;
LAB_008f1204:
  if (param_2 == puVar8) {
    puVar8 = puVar2;
  }
  else {
    puVar3 = puVar2;
    puVar5 = puVar8;
    do {
      if (puVar3 != (undefined8 *)0x0) {
        uVar1 = puVar5[1];
        *puVar3 = *puVar5;
        puVar3[1] = uVar1;
      }
      puVar5 = puVar5 + 2;
      puVar3 = puVar3 + 2;
    } while (puVar5 != param_2);
    puVar8 = (undefined8 *)
             ((long)puVar2 + ((long)param_2 - (long)(puVar8 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  puVar3 = puVar8;
  puVar5 = param_3;
  do {
    if (puVar3 != (undefined8 *)0x0) {
      uVar1 = puVar5[1];
      *puVar3 = *puVar5;
      puVar3[1] = uVar1;
    }
    puVar5 = puVar5 + 5;
    puVar3 = puVar3 + 2;
  } while (param_4 != puVar5);
  puVar5 = (undefined8 *)param_1[1];
  puVar8 = puVar8 + ((ulong)((long)param_4 - (long)(param_3 + 5)) >> 3) * -0x666666666666666 + 2;
  if (puVar5 != param_2) {
    puVar4 = puVar8;
    puVar3 = param_2;
    do {
      if (puVar4 != (undefined8 *)0x0) {
        uVar1 = puVar3[1];
        *puVar4 = *puVar3;
        puVar4[1] = uVar1;
      }
      puVar3 = puVar3 + 2;
      puVar4 = puVar4 + 2;
    } while (puVar5 != puVar3);
    puVar8 = (undefined8 *)
             ((long)puVar8 + ((long)puVar5 - (long)(param_2 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = puVar2;
  param_1[1] = puVar8;
  param_1[2] = (long)puVar2 + uVar7;
  return;
}

