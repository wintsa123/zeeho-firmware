// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1138 处的操作。
// rea decompile_all
// name: FUN_00148090
// address: 0x148090
// body: available
// range: 0x148090-0x14811f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1480d8 to 0x14300c FUN_0014300c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00148090(long param_1)

{
  long lVar1;
  ulong uVar2;
  
  if ((*(long *)(param_1 + 0x1138) != 0) &&
     ((*(uint **)(param_1 + 0xe8) == (uint *)0x0 || ((**(uint **)(param_1 + 0xe8) >> 4 & 1) == 0))))
  {
    uVar2 = 0;
    while( true ) {
      if (*(ulong *)(param_1 + 0xbb0) <= uVar2) break;
      lVar1 = uVar2 * 0x88;
      uVar2 = uVar2 + 1;
      FUN_00147dd8(*(long *)(param_1 + 0x1138) + lVar1);
    }
    (*(code *)PTR_free_00161b20)();
    *(undefined8 *)(param_1 + 0x1138) = 0;
  }
  (**(code **)(PTR_DAT_00161b50 + 0x80))(param_1);
  return;
}

