// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_0066fac0
// address: 0x66fac0
// body: available
// range: 0x66fac0-0x66fc7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x66fc78 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0066fac0(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  
  if (param_2 != param_1) {
    lVar5 = *param_1;
    puVar8 = (undefined8 *)*param_2;
    puVar9 = (undefined8 *)param_2[1];
    uVar10 = (long)puVar9 - (long)puVar8;
    uVar7 = ((long)uVar10 >> 2) * -0x5555555555555555;
    if ((ulong)((param_1[2] - lVar5 >> 2) * -0x5555555555555555) < uVar7) {
      puVar4 = (undefined8 *)0x0;
      puVar11 = puVar4;
      if (uVar7 != 0) {
        if (0x1555555555555555 < uVar7) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        puVar4 = operator_new(uVar10);
        puVar11 = puVar4;
      }
      for (; puVar8 != puVar9; puVar8 = (undefined8 *)((long)puVar8 + 0xc)) {
        if (puVar4 != (undefined8 *)0x0) {
          *puVar4 = *puVar8;
          *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar8 + 1);
        }
        puVar4 = (undefined8 *)((long)puVar4 + 0xc);
      }
      if ((void *)*param_1 != (void *)0x0) {
        operator_delete((void *)*param_1);
      }
      *param_1 = (long)puVar11;
      param_1[2] = (long)puVar11 + uVar10;
      param_1[1] = (long)puVar11 + uVar10;
    }
    else {
      puVar4 = (undefined8 *)param_1[1];
      lVar3 = (long)puVar4 - lVar5;
      uVar6 = (lVar3 >> 2) * -0x5555555555555555;
      if (uVar6 < uVar7) {
        lVar2 = 0;
        if (0 < (long)uVar6) {
          do {
            *(undefined8 *)(lVar5 + lVar2) = *(undefined8 *)((long)puVar8 + lVar2);
            lVar1 = lVar2 + 0xc;
            *(undefined2 *)(lVar5 + lVar2 + 8) = *(undefined2 *)((long)puVar8 + lVar2 + 8);
            lVar2 = lVar1;
          } while (lVar1 != lVar3);
          puVar4 = (undefined8 *)param_1[1];
          lVar5 = *param_1;
          puVar8 = (undefined8 *)*param_2;
          puVar9 = (undefined8 *)param_2[1];
          lVar3 = (long)puVar4 - lVar5;
        }
        puVar8 = (undefined8 *)((long)puVar8 + lVar3);
        if (puVar8 != puVar9) {
          do {
            if (puVar4 != (undefined8 *)0x0) {
              *puVar4 = *puVar8;
              *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar8 + 1);
            }
            puVar8 = (undefined8 *)((long)puVar8 + 0xc);
            puVar4 = (undefined8 *)((long)puVar4 + 0xc);
          } while (puVar8 != puVar9);
          lVar5 = *param_1;
        }
      }
      else {
        uVar6 = 0;
        if (0 < (long)uVar7) {
          do {
            *(undefined8 *)(lVar5 + uVar6) = *(undefined8 *)((long)puVar8 + uVar6);
            uVar7 = uVar6 + 0xc;
            *(undefined2 *)(lVar5 + uVar6 + 8) = *(undefined2 *)((long)puVar8 + uVar6 + 8);
            uVar6 = uVar7;
          } while (uVar7 != uVar10);
          param_1[1] = *param_1 + uVar7;
          return param_1;
        }
      }
      param_1[1] = lVar5 + uVar10;
    }
  }
  return param_1;
}

