// 功能：功能未能确认；可见对 builtin_strncpy、std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_0094e2b8
// address: 0x94e2b8
// body: available
// range: 0x94e2b8-0x94e4b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x94e4b4 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0094e2b8(long param_1,long param_2)

{
  undefined4 uVar1;
  long *plVar2;
  undefined ***pppuVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined1 *local_f0;
  ulong local_e8;
  undefined1 **local_e0 [2];
  undefined1 local_d0;
  undefined1 uStack_cf;
  undefined6 uStack_ce;
  code *local_c8;
  undefined **local_c0;
  undefined8 local_b8;
  long local_b0;
  char *local_a8;
  undefined4 local_a0;
  undefined1 **local_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  local_98 = &local_90;
  uVar1 = *(undefined4 *)(*(long *)(param_2 + 0x28) + 4);
  local_90 = auStack_80;
  local_88 = 0;
  local_84 = 0x80;
  local_a0 = 1;
  local_a8 = (char *)0x0;
  local_b0 = 0;
  local_b8 = 0;
  local_c0 = &PTR_LAB_013968c0;
  FUN_0101efd8(&local_c0,0,0,0);
  if ((ulong)(local_b0 - (long)local_a8) < 0xe) {
    pppuVar3 = (undefined ***)FUN_0101f278(&local_c0,"implicit-def: ",0xe);
  }
  else {
    builtin_strncpy(local_a8,"implicit-def: ",0xe);
    local_a8 = local_a8 + 0xe;
    pppuVar3 = &local_c0;
  }
  uVar4 = 0;
  plVar2 = *(long **)(*(long *)(param_1 + 0x90) + 0x10);
  pcVar5 = *(code **)(*plVar2 + 0x70);
  if (pcVar5 != (code *)&LAB_005bb30c) {
    uVar4 = (*pcVar5)(plVar2,0);
  }
  FUN_00b36ef8(local_e0,uVar1,uVar4,0,0);
  if (CONCAT62(uStack_ce,CONCAT11(uStack_cf,local_d0)) == 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (*local_c8)(local_e0,pppuVar3);
  pcVar5 = (code *)CONCAT62(uStack_ce,CONCAT11(uStack_cf,local_d0));
  if (pcVar5 != (code *)0x0) {
    (*pcVar5)(local_e0,local_e0,3);
  }
  plVar2 = *(long **)(param_1 + 0x88);
  local_f0 = *local_98;
  local_e8 = (ulong)*(uint *)(local_98 + 1);
  local_e0[0] = &local_f0;
  local_d0 = 5;
  uStack_cf = 1;
  if (*(code **)(*plVar2 + 0x68) != (code *)&LAB_006d8d24) {
    (**(code **)(*plVar2 + 0x68))(plVar2,local_e0);
    plVar2 = *(long **)(param_1 + 0x88);
  }
  if (*(code **)(*plVar2 + 0x90) != (code *)&LAB_006d8d28) {
    (**(code **)(*plVar2 + 0x90))();
  }
  local_c0 = (undefined **)&DAT_013b0710;
  FUN_0101eec8(&local_c0);
  if (local_90 != auStack_80) {
    free(local_90);
  }
  return;
}

