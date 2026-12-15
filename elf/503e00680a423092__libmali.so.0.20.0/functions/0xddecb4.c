// 功能：功能未能确认；可见将 1 写入 param_1 偏移 3 处的操作。
// rea decompile_all
// name: FUN_00ddecb4
// address: 0xddecb4
// body: available
// range: 0xddecb4-0xddef0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xddef0c to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ddecb4(undefined8 *param_1)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  void *pvVar9;
  
  lVar8 = param_1[1];
  if (lVar8 == 0) {
    lVar8 = FUN_00eff3c0(*param_1);
    if (lVar8 == 0) {
      return;
    }
    lVar8 = FUN_00f03bbc();
    pvVar9 = (void *)param_1[1];
    param_1[1] = lVar8;
    if (pvVar9 != (void *)0x0) {
      if (*(void **)((long)pvVar9 + 8) != (void *)0x0) {
        operator_delete(*(void **)((long)pvVar9 + 8));
      }
      operator_delete(pvVar9);
      lVar8 = param_1[1];
    }
  }
  lVar6 = *(long *)(lVar8 + 8);
  for (lVar7 = (*(long *)(lVar8 + 0x10) - lVar6 >> 3) * -0x5555555555555555; 0 < lVar7;
      lVar7 = (lVar7 - lVar5) + -1) {
    lVar5 = lVar7 >> 1;
    lVar2 = lVar5 * 0x18;
    if ((ulong)(long)DAT_013f59a0 <= (ulong)*(uint *)(lVar6 + lVar2)) {
      do {
        lVar7 = lVar5;
        if (lVar7 == 0) goto LAB_00dded40;
        lVar5 = lVar7 >> 1;
        lVar2 = lVar5 * 0x18;
      } while ((ulong)(long)DAT_013f59a0 <= (ulong)*(uint *)(lVar6 + lVar2));
    }
    lVar6 = lVar6 + lVar2 + 0x18;
  }
LAB_00dded40:
  if (*(long *)(lVar8 + 0x10) != lVar6) {
    if (*(char *)(param_1 + 3) == '\0') {
      uVar4 = *(undefined8 *)(lVar6 + 8);
      *(undefined1 *)(param_1 + 3) = 1;
    }
    else {
      uVar4 = *(undefined8 *)(lVar6 + 8);
    }
    param_1[2] = uVar4;
    if (0 < DAT_013f5a88) {
      param_1[2] = (long)DAT_013f5b18;
    }
    lVar7 = *(long *)(lVar8 + 8);
    for (lVar5 = (*(long *)(lVar8 + 0x10) - lVar7 >> 3) * -0x5555555555555555; 0 < lVar5;
        lVar5 = (lVar5 - lVar2) + -1) {
      lVar2 = lVar5 >> 1;
      lVar3 = lVar2 * 0x18;
      if ((ulong)(long)DAT_013f58e8 <= (ulong)*(uint *)(lVar7 + lVar3)) {
        do {
          lVar5 = lVar2;
          if (lVar5 == 0) goto LAB_00ddedf0;
          lVar2 = lVar5 >> 1;
          lVar3 = lVar2 * 0x18;
        } while ((ulong)(long)DAT_013f58e8 <= (ulong)*(uint *)(lVar7 + lVar3));
      }
      lVar7 = lVar7 + lVar3 + 0x18;
    }
LAB_00ddedf0:
    if (*(long *)(lVar8 + 0x10) != lVar7) {
      if (*(char *)(param_1 + 5) == '\0') {
        uVar4 = *(undefined8 *)(lVar7 + 8);
        *(undefined1 *)(param_1 + 5) = 1;
      }
      else {
        uVar4 = *(undefined8 *)(lVar7 + 8);
      }
      param_1[4] = uVar4;
      if (0 < DAT_013f5b40) {
        param_1[4] = (long)DAT_013f5bd0;
      }
      bVar1 = (ulong)DAT_013f5a60 < *(ulong *)(lVar6 + 0x10);
      if (*(char *)((long)param_1 + 0x31) == '\0') {
        *(bool *)(param_1 + 6) = bVar1;
        *(undefined1 *)((long)param_1 + 0x31) = 1;
        return;
      }
      *(bool *)(param_1 + 6) = bVar1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00fec334("Desired percentile exceeds the maximum cutoff",1);
}

