// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_0066fc7c
// address: 0x66fc7c
// body: available
// range: 0x66fc7c-0x66fe53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x66fe50 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0066fc7c(long *param_1,long *param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  
  if (param_2 != param_1) {
    lVar7 = *param_1;
    puVar8 = (undefined8 *)*param_2;
    puVar9 = (undefined8 *)param_2[1];
    uVar10 = (long)puVar9 - (long)puVar8;
    uVar6 = ((long)uVar10 >> 3) * -0x3333333333333333;
    if ((ulong)((param_1[2] - lVar7 >> 3) * -0x3333333333333333) < uVar6) {
      puVar3 = (undefined8 *)0x0;
      puVar11 = puVar3;
      if (uVar6 != 0) {
        if (0x666666666666666 < uVar6) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        puVar3 = operator_new(uVar10);
        puVar11 = puVar3;
      }
      for (; puVar8 != puVar9; puVar8 = puVar8 + 5) {
        if (puVar3 != (undefined8 *)0x0) {
          uVar1 = puVar8[1];
          *puVar3 = *puVar8;
          puVar3[1] = uVar1;
          uVar1 = puVar8[3];
          puVar3[2] = puVar8[2];
          puVar3[3] = uVar1;
          puVar3[4] = puVar8[4];
        }
        puVar3 = puVar3 + 5;
      }
      if ((void *)*param_1 != (void *)0x0) {
        operator_delete((void *)*param_1);
      }
      *param_1 = (long)puVar11;
      param_1[2] = (long)puVar11 + uVar10;
      param_1[1] = (long)puVar11 + uVar10;
    }
    else {
      puVar3 = (undefined8 *)param_1[1];
      lVar2 = (long)puVar3 - lVar7;
      uVar4 = (lVar2 >> 3) * -0x3333333333333333;
      if (uVar4 < uVar6) {
        lVar5 = 0;
        if (0 < (long)uVar4) {
          do {
            puVar9 = (undefined8 *)((long)puVar8 + lVar5);
            puVar3 = (undefined8 *)(lVar7 + lVar5);
            lVar5 = lVar5 + 0x28;
            uVar1 = puVar9[1];
            *puVar3 = *puVar9;
            puVar3[1] = uVar1;
            uVar1 = puVar9[3];
            puVar3[2] = puVar9[2];
            puVar3[3] = uVar1;
            *(undefined8 *)((long)puVar3 + 0x1d) = *(undefined8 *)((long)puVar9 + 0x1d);
          } while (lVar5 != lVar2);
          puVar3 = (undefined8 *)param_1[1];
          lVar7 = *param_1;
          puVar8 = (undefined8 *)*param_2;
          puVar9 = (undefined8 *)param_2[1];
          lVar2 = (long)puVar3 - lVar7;
        }
        puVar8 = (undefined8 *)((long)puVar8 + lVar2);
        if (puVar8 != puVar9) {
          do {
            if (puVar3 != (undefined8 *)0x0) {
              uVar1 = puVar8[1];
              *puVar3 = *puVar8;
              puVar3[1] = uVar1;
              uVar1 = puVar8[3];
              puVar3[2] = puVar8[2];
              puVar3[3] = uVar1;
              puVar3[4] = puVar8[4];
            }
            puVar8 = puVar8 + 5;
            puVar3 = puVar3 + 5;
          } while (puVar8 != puVar9);
          lVar7 = *param_1;
        }
      }
      else {
        uVar4 = 0;
        if (0 < (long)uVar6) {
          do {
            puVar9 = (undefined8 *)((long)puVar8 + uVar4);
            puVar3 = (undefined8 *)(lVar7 + uVar4);
            uVar4 = uVar4 + 0x28;
            uVar1 = puVar9[1];
            *puVar3 = *puVar9;
            puVar3[1] = uVar1;
            uVar1 = puVar9[3];
            puVar3[2] = puVar9[2];
            puVar3[3] = uVar1;
            *(undefined8 *)((long)puVar3 + 0x1d) = *(undefined8 *)((long)puVar9 + 0x1d);
          } while (uVar4 != uVar10);
          param_1[1] = *param_1 + uVar4;
          return param_1;
        }
      }
      param_1[1] = lVar7 + uVar10;
    }
  }
  return param_1;
}

