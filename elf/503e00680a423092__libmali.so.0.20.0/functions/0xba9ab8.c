// 功能：功能未能确认；检查 param_3 与掩码 0x70 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00ba9ab8
// address: 0xba9ab8
// body: available
// range: 0xba9ab8-0xba9b6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xba9b6c to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ba9ab8(long param_1,undefined8 param_2,uint param_3,undefined8 param_4,undefined8 param_5
                 ,long *param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_00babe60(param_4);
  uVar1 = FUN_00f827e8(uVar1,0,*(undefined8 *)(param_1 + 0x2e0),0);
  if ((param_3 & 0x70) != 0) {
    if ((param_3 & 0x70) != 0x10) {
                    /* WARNING: Subroutine does not return */
      FUN_00fec334("We do not support this DWARF encoding yet!",1);
    }
    uVar2 = FUN_00f71410(*(undefined8 *)(param_1 + 0x2e0),1);
    (**(code **)(*param_6 + 0xb0))(param_6,uVar2,0);
    uVar2 = FUN_00f827e8(uVar2,0,*(undefined8 *)(param_1 + 0x2e0),0);
    FUN_00f8256c(0x11,uVar1,uVar2,*(undefined8 *)(param_1 + 0x2e0),0);
  }
  return;
}

