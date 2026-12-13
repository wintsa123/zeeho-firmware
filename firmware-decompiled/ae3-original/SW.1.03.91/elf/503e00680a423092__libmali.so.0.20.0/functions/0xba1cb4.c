// 功能：功能未能确认；可见对 std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_00ba1cb4
// address: 0xba1cb4
// body: available
// range: 0xba1cb4-0xba208b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xba2088 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ba1cb4(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  
  if (param_3 == param_4) {
    return;
  }
  puVar1 = (undefined8 *)param_1[1];
  lVar7 = (long)param_4 - (long)param_3;
  uVar5 = lVar7 >> 4;
  if (uVar5 <= (ulong)(param_1[2] - (long)puVar1 >> 4)) {
    lVar8 = (long)puVar1 - (long)param_2;
    uVar9 = lVar8 >> 4;
    if (uVar5 < uVar9) {
      puVar6 = (undefined8 *)((long)puVar1 - lVar7);
      if (puVar1 == puVar6) {
        puVar4 = puVar1;
      }
      else {
        puVar2 = puVar1;
        puVar4 = puVar6;
        do {
          if (puVar2 != (undefined8 *)0x0) {
            uVar10 = puVar4[1];
            *puVar2 = *puVar4;
            puVar2[1] = uVar10;
          }
          puVar4 = puVar4 + 2;
          puVar2 = puVar2 + 2;
        } while (puVar1 != puVar4);
        puVar4 = (undefined8 *)param_1[1];
      }
      param_1[1] = (long)puVar4 + lVar7;
      puVar4 = puVar6;
      if (0xf < (long)puVar6 - (long)param_2) {
        do {
          puVar2 = puVar4 + -2;
          puVar1[-2] = *puVar2;
          puVar1[-1] = puVar4[-1];
          puVar1 = puVar1 + -2;
          puVar4 = puVar2;
        } while (puVar2 != (undefined8 *)((long)puVar6 - ((long)puVar6 - (long)param_2)));
      }
      if ((long)uVar5 < 1) {
        return;
      }
      if ((6 < uVar5) && (param_3 + 4 <= param_2 || param_2 + 4 <= param_3)) {
        lVar8 = 0;
        do {
          uVar10 = *(undefined8 *)((long)param_3 + lVar8);
          ((undefined8 *)((long)param_2 + lVar8))[1] = ((undefined8 *)((long)param_3 + lVar8))[1];
          *(undefined8 *)((long)param_2 + lVar8) = uVar10;
          lVar8 = lVar8 + 0x10;
        } while (lVar8 != lVar7);
        return;
      }
      do {
        *param_2 = *param_3;
        param_2[1] = param_3[1];
        if (param_3 + 2 == param_4) {
          return;
        }
        puVar1 = param_3 + 4;
        param_2[2] = param_3[2];
        param_2[3] = param_3[3];
        param_2 = param_2 + 4;
        param_3 = puVar1;
      } while (puVar1 != param_4);
      return;
    }
    puVar6 = (undefined8 *)((long)param_3 + lVar8);
    if (param_4 == puVar6) {
      puVar4 = puVar1;
    }
    else {
      puVar4 = puVar6;
      puVar2 = puVar1;
      do {
        if (puVar2 != (undefined8 *)0x0) {
          uVar10 = puVar4[1];
          *puVar2 = *puVar4;
          puVar2[1] = uVar10;
        }
        puVar4 = puVar4 + 2;
        puVar2 = puVar2 + 2;
      } while (param_4 != puVar4);
      puVar4 = (undefined8 *)param_1[1];
    }
    puVar4 = puVar4 + (uVar5 - uVar9) * 2;
    param_1[1] = puVar4;
    if (puVar1 != param_2) {
      puVar2 = param_2;
      do {
        if (puVar4 != (undefined8 *)0x0) {
          uVar10 = puVar2[1];
          *puVar4 = *puVar2;
          puVar4[1] = uVar10;
        }
        puVar2 = puVar2 + 2;
        puVar4 = puVar4 + 2;
      } while (puVar1 != puVar2);
      puVar4 = (undefined8 *)param_1[1];
    }
    param_1[1] = (long)puVar4 + lVar8;
    if ((long)uVar9 < 1) {
      return;
    }
    if ((param_3 + 4 <= param_2 || param_2 + 4 <= param_3) && (6 < uVar9)) {
      lVar7 = 0;
      do {
        uVar10 = *(undefined8 *)((long)param_3 + lVar7);
        ((undefined8 *)((long)param_2 + lVar7))[1] = ((undefined8 *)((long)param_3 + lVar7))[1];
        *(undefined8 *)((long)param_2 + lVar7) = uVar10;
        lVar7 = lVar7 + 0x10;
      } while (lVar7 != lVar8);
      return;
    }
    do {
      *param_2 = *param_3;
      param_2[1] = param_3[1];
      if (param_3 + 2 == puVar6) {
        return;
      }
      puVar1 = param_3 + 4;
      param_2[2] = param_3[2];
      param_2[3] = param_3[3];
      param_2 = param_2 + 4;
      param_3 = puVar1;
    } while (puVar1 != puVar6);
    return;
  }
  puVar6 = (undefined8 *)*param_1;
  uVar9 = (long)puVar1 - (long)puVar6 >> 4;
  if (0xfffffffffffffff - uVar9 < uVar5) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_range_insert");
  }
  if (uVar5 < uVar9) {
    uVar5 = uVar9;
  }
  uVar5 = uVar5 + uVar9;
  if ((uVar5 < uVar9) || (0xfffffffffffffff < uVar5)) {
    uVar9 = 0xfffffffffffffff0;
  }
  else {
    uVar9 = uVar5 * 0x10;
    if (uVar5 == 0) {
      uVar9 = 0;
      puVar1 = (undefined8 *)0x0;
      goto LAB_00ba1f80;
    }
  }
  puVar1 = operator_new(uVar9);
  puVar6 = (undefined8 *)*param_1;
LAB_00ba1f80:
  if (param_2 == puVar6) {
    puVar6 = puVar1;
  }
  else {
    puVar2 = puVar1;
    puVar4 = puVar6;
    do {
      if (puVar2 != (undefined8 *)0x0) {
        uVar10 = puVar4[1];
        *puVar2 = *puVar4;
        puVar2[1] = uVar10;
      }
      puVar4 = puVar4 + 2;
      puVar2 = puVar2 + 2;
    } while (puVar4 != param_2);
    puVar6 = (undefined8 *)
             ((long)puVar1 + ((long)param_2 - (long)(puVar6 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  puVar2 = puVar6;
  puVar4 = param_3;
  do {
    if (puVar2 != (undefined8 *)0x0) {
      uVar10 = puVar4[1];
      *puVar2 = *puVar4;
      puVar2[1] = uVar10;
    }
    puVar4 = puVar4 + 2;
    puVar2 = puVar2 + 2;
  } while (param_4 != puVar4);
  puVar4 = (undefined8 *)param_1[1];
  puVar6 = (undefined8 *)
           ((long)puVar6 + ((long)param_4 - (long)(param_3 + 2) & 0xfffffffffffffff0U) + 0x10);
  if (puVar4 != param_2) {
    puVar3 = puVar6;
    puVar2 = param_2;
    do {
      if (puVar3 != (undefined8 *)0x0) {
        uVar10 = puVar2[1];
        *puVar3 = *puVar2;
        puVar3[1] = uVar10;
      }
      puVar2 = puVar2 + 2;
      puVar3 = puVar3 + 2;
    } while (puVar4 != puVar2);
    puVar6 = (undefined8 *)
             ((long)puVar6 + ((long)puVar4 - (long)(param_2 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = puVar1;
  param_1[1] = puVar6;
  param_1[2] = (long)puVar1 + uVar9;
  return;
}

