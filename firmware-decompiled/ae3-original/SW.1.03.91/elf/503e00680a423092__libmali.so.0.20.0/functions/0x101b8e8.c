// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_0101b8e8
// address: 0x101b8e8
// body: available
// range: 0x101b8e8-0x101ba37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x101ba34 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0101ba18) */

undefined8 * FUN_0101b8e8(undefined8 *param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  void *pvVar5;
  int *piVar6;
  undefined8 *puVar7;
  undefined8 *puVar9;
  undefined8 *puVar8;
  void *pvVar10;
  undefined1 auStack_20 [24];
  long local_8;
  
  if (param_1[1] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00fec334("Can only iterate over the stream once",1);
  }
  FUN_010190dc(auStack_20,*param_1);
  if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(local_8 + -8);
    do {
      iVar1 = *piVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  pvVar5 = operator_new(0xa8);
  FUN_0101b58c(pvVar5,param_1);
  pvVar10 = (void *)param_1[1];
  param_1[1] = pvVar5;
  if (pvVar10 != (void *)0x0) {
    FUN_00d2e620((long)pvVar10 + 0x78,*(undefined8 *)((long)pvVar10 + 0x88));
    puVar7 = *(undefined8 **)((long)pvVar10 + 0x18);
    puVar8 = puVar7 + *(uint *)((long)pvVar10 + 0x20);
    for (; puVar7 != puVar8; puVar7 = puVar7 + 1) {
      free((void *)*puVar7);
    }
    uVar2 = *(uint *)((long)pvVar10 + 0x50);
    puVar7 = *(undefined8 **)((long)pvVar10 + 0x48);
    puVar8 = puVar7;
    if (puVar7 != puVar7 + (ulong)uVar2 * 2) {
      do {
        puVar9 = puVar8 + 2;
        free((void *)*puVar8);
        puVar8 = puVar9;
      } while (puVar7 + (ulong)uVar2 * 2 != puVar9);
      puVar7 = *(undefined8 **)((long)pvVar10 + 0x48);
    }
    if (puVar7 != (undefined8 *)((long)pvVar10 + 0x58)) {
      free(puVar7);
    }
    if (*(void **)((long)pvVar10 + 0x18) != (void *)((long)pvVar10 + 0x28)) {
      free(*(void **)((long)pvVar10 + 0x18));
    }
    operator_delete(pvVar10);
  }
  return param_1 + 1;
}

