// 功能：功能未能确认；可见对 AudioWAVaw_clip 的调用。
// rea decompile_all
// name: FUN_0010724c
// address: 0x10724c
// body: available
// range: 0x10724c-0x10724f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010724c(int *param_1,int *param_2,byte param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = 1 << (ulong)(param_4 - 1U & 0x1f);
  uVar1 = uVar2 - 1 & (uint)param_3;
  iVar3 = uVar1 << (ulong)(*param_2 + 7 + param_5 & 0x1f);
  iVar4 = -iVar3;
  if ((param_3 & uVar2) == 0) {
    iVar4 = iVar3;
  }
  iVar4 = AudioWAVaw_clip(*param_1 + iVar4,0xffffc000,0x3f80);
  *param_1 = iVar4;
  if ((param_4 * 2 + -3 <= (int)uVar1) && (*param_2 < 3)) {
    *param_2 = *param_2 + 1;
    return;
  }
  if ((uVar1 == 0) && (0 < *param_2)) {
    *param_2 = *param_2 + -1;
  }
  return;
}

