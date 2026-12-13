// 功能：功能未能确认；可见对 std::__cxx11::string::_M_assign 的调用。
// rea decompile_all
// name: FUN_00442448
// address: 0x442448
// body: available
// range: 0x442448-0x4424f3 inclusive
// range: 0x442508-0x44250b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00442448(undefined4 *param_1)

{
  long lVar1;
  undefined1 auStack_50 [72];
  char local_8;
  char local_7;
  
  if (*(char *)((long)param_1 + 0x71) == '\0') {
    return;
  }
  FUN_00441a14(auStack_50);
  if ((local_7 == '\0') || (FUN_00441bd0(auStack_50), local_8 == '\0')) {
                    /* try { // try from 00442478 to 004424ef has its CatchHandler @ 004424f4 */
    std::__cxx11::string::_M_assign((string *)(param_1 + 0x14));
    *(undefined1 *)((long)param_1 + 0x71) = 0;
  }
  else {
    FUN_00441c84(auStack_50,*param_1);
    lVar1 = *(long *)(param_1 + 0x10);
    if (lVar1 == *(long *)(param_1 + 0x12)) {
      FUN_00442a14(param_1 + 0xe,lVar1,auStack_50);
    }
    else {
      if (lVar1 != 0) {
        FUN_0044250c(lVar1,auStack_50);
      }
      *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 0x50;
    }
  }
  FUN_00441b9c(auStack_50);
  return;
}

