// 功能：功能未能确认；可见将 0 写入 DAT_00249570 的操作。
// rea decompile_all
// name: FUN_00175d84
// address: 0x175d84
// body: available
// range: 0x175d84-0x175d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00175d84(long *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = param_1[2] + param_1[3] ^ param_1[1];
  if (uVar1 == 0xd8675309) {
    uVar2 = 1;
  }
  else {
    if (uVar1 == 0xfedabeeb) {
      uVar2 = 3;
      if (*(char *)((long)param_1 + *param_1 + 0x30) != -0x29) goto LAB_00175dcc;
      if ((param_1[4] ^ param_1[5]) == 0xfedabeeb) {
        return 0;
      }
    }
    uVar2 = 2;
  }
LAB_00175dcc:
  DAT_00249570 = 0;
  (*DAT_00249578)(uVar2);
  DAT_00249570 = 1;
  return uVar2;
}

