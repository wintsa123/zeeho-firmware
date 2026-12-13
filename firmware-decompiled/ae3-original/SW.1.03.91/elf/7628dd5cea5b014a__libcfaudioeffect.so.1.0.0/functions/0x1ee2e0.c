// 功能：功能未能确认；检查 local_c 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_001ee2e0
// address: 0x1ee2e0
// body: available
// range: 0x1ee2e0-0x1ee57f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_001ee2e0(short param_1,short *param_2,byte *param_3)

{
  int iVar1;
  short *psVar2;
  byte *pbVar3;
  short local_1e [2];
  uchar local_1a [2];
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  byte local_5;
  int local_4;
  
  local_14 = (int)*(short *)(&DAT_001fc3e0 + (long)(int)(uint)*param_3 * 2);
  local_4 = (int)param_1 - (int)*param_2;
  local_5 = 0;
  if (local_4 < 0) {
    local_5 = 8;
    local_4 = -local_4;
  }
  local_c = 0;
  if (local_14 <= local_4) {
    local_c = 4;
    local_4 = local_4 - local_14;
  }
  iVar1 = local_14 >> 1;
  if (iVar1 <= local_4) {
    local_c = local_c | 2;
    local_4 = local_4 - iVar1;
  }
  local_18 = local_14 >> 2;
  if (local_18 <= local_4) {
    local_c = local_c | 1;
  }
  local_10 = local_14 >> 3;
  if ((local_c & 1) != 0) {
    local_10 = local_10 + local_18;
  }
  if ((local_c & 2) != 0) {
    local_10 = local_10 + iVar1;
  }
  if ((local_c & 4) != 0) {
    local_10 = local_10 + local_14;
  }
  if (local_5 == 0) {
    *param_2 = *param_2 + (short)local_10;
  }
  else {
    *param_2 = *param_2 - (short)local_10;
  }
  local_1e[0] = -0x8000;
  local_1e[1] = 0x7fff;
  local_5 = (byte)local_c | local_5;
  psVar2 = std::clamp<short>(param_2,local_1e,local_1e + 1);
  *param_2 = *psVar2;
  *param_3 = *param_3 + (&DAT_001fc498)[(int)(local_5 & 0xf)];
  local_1a[0] = '\0';
  local_1a[1] = 0x58;
  pbVar3 = std::clamp<unsigned_char>(param_3,local_1a,local_1a + 1);
  *param_3 = *pbVar3;
  return local_5 & 0xf;
}

