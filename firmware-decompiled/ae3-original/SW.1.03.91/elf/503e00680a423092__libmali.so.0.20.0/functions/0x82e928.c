// 功能：功能未能确认；函数体调用了 FUN_00a4f438、FUN_01010fb4。
// rea decompile_all
// name: FUN_0082e928
// address: 0x82e928
// body: available
// range: 0x82e928-0x82ea17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x82ea04 to 0xfec364 FUN_00fec364 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0082e928(undefined8 param_1,undefined8 param_2,long param_3,char param_4)

{
  undefined1 auStack_50 [8];
  long local_48;
  undefined1 local_40 [16];
  char *local_30;
  undefined1 *local_28;
  undefined1 local_20;
  undefined1 local_1f;
  char **local_18;
  undefined1 *local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  if ((*(long *)(param_3 + 0x18) == 0) || (param_4 != '\0')) {
    local_40 = FUN_00a4f438();
    local_30 = " (in function: ";
    local_18 = &local_30;
    local_1f = 5;
    local_28 = local_40;
    local_10 = &DAT_0130d950;
    local_20 = 3;
    local_7 = 3;
    local_8 = 2;
    FUN_01010fb4(&local_48,&local_18);
    FUN_00eb35e4(param_3,local_48,*(undefined8 *)(local_48 + -0x18));
    if ((undefined8 *)(local_48 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_0082dbe0((undefined8 *)(local_48 + -0x18),auStack_50);
    }
    if (param_4 != '\0') {
      FUN_00eb3298(&local_18,param_3);
                    /* WARNING: Subroutine does not return */
      FUN_00fec364(&local_18,1);
    }
  }
  FUN_00dd6928(param_2,param_3);
  return;
}

