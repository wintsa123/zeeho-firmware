// 功能：功能未能确认；检查 local_5 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: ImaAdpcmEncoder::encodeSample
// address: 0x1edf60
// body: available
// range: 0x1edf60-0x1ee1ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ImaAdpcmEncoder::encodeSample(short) */

byte __thiscall ImaAdpcmEncoder::encodeSample(ImaAdpcmEncoder *this,short param_1)

{
  int iVar1;
  int *piVar2;
  int local_24 [5];
  int local_10;
  int local_c;
  byte local_5;
  int local_4;
  
  local_10 = *(int *)(STEP_TABLE + (long)*(int *)(this + 4) * 4);
  local_4 = (int)param_1 - *(int *)this;
  local_5 = 0;
  if (local_4 < 0) {
    local_5 = 8;
    local_4 = -local_4;
  }
  if (local_10 <= local_4) {
    local_5 = local_5 | 4;
    local_4 = local_4 - local_10;
  }
  iVar1 = local_10 >> 1;
  if (iVar1 <= local_4) {
    local_5 = local_5 | 2;
    local_4 = local_4 - iVar1;
  }
  local_24[4] = local_10 >> 2;
  if (local_24[4] <= local_4) {
    local_5 = local_5 | 1;
  }
  local_c = local_10 >> 3;
  if ((local_5 & 1) != 0) {
    local_c = local_c + local_24[4];
  }
  if ((local_5 & 2) != 0) {
    local_c = local_c + iVar1;
  }
  if ((local_5 & 4) != 0) {
    local_c = local_c + local_10;
  }
  if ((local_5 & 8) == 0) {
    iVar1 = local_c;
  }
  else {
    iVar1 = -local_c;
  }
  *(int *)this = iVar1 + *(int *)this;
  local_24[0] = -0x8000;
  local_24[1] = 0x7fff;
  piVar2 = std::clamp<int>((int *)this,local_24,local_24 + 1);
  *(int *)this = *piVar2;
  *(int *)(this + 4) = *(int *)(this + 4) + *(int *)(INDEX_TABLE + (long)(int)(uint)local_5 * 4);
  local_24[2] = 0;
  local_24[3] = 0x58;
  piVar2 = std::clamp<int>((int *)(this + 4),local_24 + 2,local_24 + 3);
  *(int *)(this + 4) = *piVar2;
  return local_5 & 0xf;
}

