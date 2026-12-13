// 功能：功能未能确认；可见对 std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_00b84c60
// address: 0xb84c60
// body: available
// range: 0xb84c60-0xb84f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb84f68 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b84c60(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  
  if (param_3 == param_4) {
    return;
  }
  puVar6 = (undefined8 *)param_1[1];
  lVar9 = (long)param_4 - (long)param_3;
  uVar5 = lVar9 >> 3;
  if (uVar5 <= (ulong)(param_1[2] - (long)puVar6 >> 3)) {
    lVar10 = (long)puVar6 - (long)param_2;
    uVar8 = lVar10 >> 3;
    if (uVar5 < uVar8) {
      puVar7 = (undefined8 *)((long)puVar6 - lVar9);
      if (puVar6 == puVar7) {
        puVar2 = puVar6;
      }
      else {
        puVar4 = puVar6;
        puVar2 = puVar7;
        do {
          if (puVar4 != (undefined8 *)0x0) {
            *puVar4 = *puVar2;
          }
          puVar2 = puVar2 + 1;
          puVar4 = puVar4 + 1;
        } while (puVar6 != puVar2);
        puVar2 = (undefined8 *)param_1[1];
      }
      param_1[1] = (long)puVar2 + lVar9;
      lVar10 = (long)puVar7 - (long)param_2 >> 3;
      lVar9 = lVar10;
      if (0 < lVar10) {
        do {
          lVar9 = lVar9 + -1;
          puVar6[lVar9 - lVar10] = puVar7[lVar9 - lVar10];
        } while (lVar9 != 0);
      }
      uVar8 = 0;
      if ((long)uVar5 < 1) {
        return;
      }
      do {
        param_2[uVar8] = param_3[uVar8];
        uVar8 = uVar8 + 1;
      } while (uVar5 != uVar8);
      return;
    }
    puVar7 = (undefined8 *)((long)param_3 + lVar10);
    if (param_4 == puVar7) {
      puVar7 = puVar6;
    }
    else {
      puVar2 = puVar6;
      do {
        if (puVar2 != (undefined8 *)0x0) {
          *puVar2 = *puVar7;
        }
        puVar7 = puVar7 + 1;
        puVar2 = puVar2 + 1;
      } while (param_4 != puVar7);
      puVar7 = (undefined8 *)param_1[1];
    }
    puVar7 = puVar7 + (uVar5 - uVar8);
    param_1[1] = puVar7;
    if (puVar6 != param_2) {
      puVar2 = param_2;
      do {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = *puVar2;
        }
        puVar2 = puVar2 + 1;
        puVar7 = puVar7 + 1;
      } while (puVar6 != puVar2);
      puVar7 = (undefined8 *)param_1[1];
    }
    param_1[1] = (long)puVar7 + lVar10;
    if ((long)uVar8 < 1) {
      return;
    }
    uVar5 = 0;
    do {
      param_2[uVar5] = param_3[uVar5];
      uVar5 = uVar5 + 1;
    } while (uVar8 != uVar5);
    return;
  }
  puVar7 = (undefined8 *)*param_1;
  uVar8 = (long)puVar6 - (long)puVar7 >> 3;
  if (0x1fffffffffffffff - uVar8 < uVar5) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_range_insert");
  }
  uVar1 = uVar8;
  if (uVar8 < uVar5) {
    uVar1 = uVar5;
  }
  uVar1 = uVar1 + uVar8;
  if ((uVar1 < uVar8) || (0x1fffffffffffffff < uVar1)) {
    uVar5 = 0xfffffffffffffff8;
  }
  else {
    uVar5 = uVar1 * 8;
    if (uVar1 == 0) {
      uVar5 = 0;
      puVar6 = (undefined8 *)0x0;
      goto LAB_00b84e5c;
    }
  }
  puVar6 = operator_new(uVar5);
  puVar7 = (undefined8 *)*param_1;
LAB_00b84e5c:
  if (param_2 == puVar7) {
    puVar7 = puVar6;
  }
  else {
    puVar4 = puVar6;
    puVar2 = puVar7;
    do {
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = *puVar2;
      }
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    } while (puVar2 != param_2);
    puVar7 = (undefined8 *)
             ((long)puVar6 + ((long)param_2 - (long)(puVar7 + 1) & 0xfffffffffffffff8U) + 8);
  }
  puVar4 = puVar7;
  puVar2 = param_3;
  do {
    if (puVar4 != (undefined8 *)0x0) {
      *puVar4 = *puVar2;
    }
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  } while (param_4 != puVar2);
  puVar2 = (undefined8 *)param_1[1];
  puVar7 = (undefined8 *)
           ((long)puVar7 + ((long)param_4 - (long)(param_3 + 1) & 0xfffffffffffffff8U) + 8);
  if (puVar2 != param_2) {
    puVar3 = puVar7;
    puVar4 = param_2;
    do {
      if (puVar3 != (undefined8 *)0x0) {
        *puVar3 = *puVar4;
      }
      puVar4 = puVar4 + 1;
      puVar3 = puVar3 + 1;
    } while (puVar2 != puVar4);
    puVar7 = (undefined8 *)
             ((long)puVar7 + ((long)puVar2 - (long)(param_2 + 1) & 0xfffffffffffffff8U) + 8);
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = puVar6;
  param_1[1] = puVar7;
  param_1[2] = (long)puVar6 + uVar5;
  return;
}

