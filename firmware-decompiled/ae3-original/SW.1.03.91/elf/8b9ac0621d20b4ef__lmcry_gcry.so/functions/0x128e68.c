// 功能：读取 Week。
// rea decompile_all
// name: getWeek
// address: 0x128e68
// body: available
// range: 0x128e68-0x128eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int getWeek(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18;
  undefined2 local_14;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined2 local_e;
  undefined4 local_c;
  
  local_e = *(undefined2 *)(param_1 + 10);
  local_11 = *(undefined1 *)(param_1 + 7);
  local_10 = *(undefined1 *)(param_1 + 8);
  local_f = *(undefined1 *)(param_1 + 9);
  local_18 = 0x10101;
  local_14 = 0;
  local_12 = 0;
  local_c = 0;
  iVar1 = getOrdinal();
  iVar2 = getWeekdayNbr(param_1);
  iVar3 = getWeekdayNbr(&local_18);
  iVar1 = (iVar1 + 6) / 7;
  if (iVar2 < iVar3) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

