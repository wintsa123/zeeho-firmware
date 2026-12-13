// 功能：功能未能确认；检查 param_2 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00403ef0
// address: 0x403ef0
// body: available
// range: 0x403ef0-0x403fdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 45fe37d181fbe170daca2036046e0f7534db795f55de05808aa1a140b1d6d6e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00403ef0(undefined8 param_1,ulong param_2,uint param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  
  if ((param_2 & 3) != 0) {
    if (param_3 == 0) {
      return;
    }
    do {
      param_2 = param_2 + 1;
      param_3 = param_3 - 1;
      if (param_3 == 0) {
        return;
      }
    } while ((param_2 & 3) != 0);
  }
  lVar2 = param_2 - 4;
  if (param_3 >> 2 != 0) {
    uVar3 = (ulong)((param_3 >> 2) - 1);
    lVar1 = lVar2;
    do {
      lVar1 = lVar1 + 4;
    } while (lVar1 != param_2 + uVar3 * 4);
    lVar2 = lVar2 + (uVar3 + 1) * 4;
  }
  if ((param_3 & 3) == 0) {
    return;
  }
  lVar2 = lVar2 + 3;
  lVar1 = lVar2 + (ulong)((param_3 & 3) - 1) + 1;
  do {
    lVar2 = lVar2 + 1;
  } while (lVar2 != lVar1);
  return;
}

