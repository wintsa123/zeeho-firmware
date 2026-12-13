// 功能：功能未能确认；可见对 std::_Function_base::_Function_base 的调用。
// rea decompile_all
// name: FUN_0016c738
// address: 0x16c738
// body: available
// range: 0x16c738-0x16c7a3 inclusive
// range: 0x16c7b8-0x16c7c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0016c738(_Function_base *param_1,undefined1 param_2)

{
  _Function_base *p_Var1;
  char cVar2;
  undefined8 uVar3;
  undefined1 local_10 [8];
  _Function_base *local_8;
  
  local_10[0] = param_2;
  local_8 = param_1;
  std::_Function_base::_Function_base(param_1);
  cVar2 = FUN_0016c978(local_10);
  p_Var1 = local_8;
  if (cVar2 != '\0') {
    uVar3 = FUN_0016c98c(local_10);
                    /* try { // try from 0016c77c to 0016c77f has its CatchHandler @ 0016c7a4 */
    FUN_0016c9a0(p_Var1,uVar3);
    *(code **)(local_8 + 0x18) = FUN_0016c9dc;
    *(code **)(local_8 + 0x10) = FUN_0016ca3c;
  }
  return;
}

