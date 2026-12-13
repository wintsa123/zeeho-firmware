// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: FUN_001392d8
// address: 0x1392d8
// body: available
// range: 0x1392d8-0x13938b inclusive
// range: 0x139390-0x1393a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001392d8(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  
  _mcount();
  lVar1 = param_2 - *(long *)(param_1 + 0x1c8);
  if (-1 < lVar1) {
    iVar2 = (int)((ulong)lVar1 >> 8);
    if (*(char *)(param_1 + 0x1d0) == '\0') {
      *(long *)(param_1 + 0x1c8) = param_2;
      *(int *)(param_1 + 0x204) = *(int *)(param_1 + 0x204) + iVar2;
    }
    else {
      *(int *)(param_1 + 0x200) = *(int *)(param_1 + 0x200) + iVar2;
      if (*(int *)(param_1 + 0x1d4) != 0) {
        *(int *)(param_1 + 0x208) = *(int *)(param_1 + 0x208) + iVar2;
      }
      if (*(int *)(param_1 + 0x1d8) != 0) {
        *(int *)(param_1 + 0x20c) = *(int *)(param_1 + 0x20c) + iVar2;
      }
      if (*(int *)(param_1 + 0x1dc) != 0) {
        *(int *)(param_1 + 0x210) = *(int *)(param_1 + 0x210) + iVar2;
      }
      if (*(int *)(param_1 + 0x1e0) != 0) {
        *(int *)(param_1 + 0x210) = *(int *)(param_1 + 0x210) + iVar2;
      }
      if (*(int *)(param_1 + 0x1e4) != 0) {
        *(int *)(param_1 + 0x210) = *(int *)(param_1 + 0x210) + iVar2;
      }
      *(long *)(param_1 + 0x1c8) = param_2;
    }
  }
  return;
}

