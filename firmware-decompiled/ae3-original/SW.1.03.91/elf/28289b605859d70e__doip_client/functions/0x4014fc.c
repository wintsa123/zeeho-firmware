// 功能：功能未能确认。
// rea decompile_all
// name: FUN_004014fc
// address: 0x4014fc
// body: available
// range: 0x4014fc-0x401697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1f8185422a2e436228f05f89da248faa36bf8761544169633e9a11a99320fa29
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004014fc(byte *param_1,byte *param_2,byte *param_3,byte *param_4)

{
  byte local_20 [8];
  byte local_18 [16];
  byte local_8 [7];
  byte local_1;
  
  local_18[0] = 0x34;
  local_18[1] = 0x66;
  local_18[2] = 0x2e;
  local_18[3] = 0x8d;
  local_8[0] = *param_1;
  local_8[1] = *param_2;
  local_8[2] = *param_3;
  local_8[3] = *param_4;
  for (local_1 = 0; local_1 < 4; local_1 = local_1 + 1) {
    local_20[(int)(uint)local_1] = local_8[(int)(uint)local_1] ^ local_18[(int)(uint)local_1];
  }
  *param_1 = local_20[3] & 0xf0;
  *param_2 = (local_20[3] & 0x2f) << 2 | local_20[1] & 3;
  *param_3 = local_20[1] >> 2 | local_20[0] & 0xc0;
  *param_4 = local_20[0] << 4 | local_20[2] & 0xf;
  return;
}

