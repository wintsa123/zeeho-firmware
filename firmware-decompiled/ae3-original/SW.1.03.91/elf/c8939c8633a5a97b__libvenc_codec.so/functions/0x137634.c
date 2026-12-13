// 功能：功能未能确认；可见对 symbol2uvlc、writeUVLC2buffer 的调用。
// rea decompile_all
// name: PutVlcSE_sw
// address: 0x137634
// body: available
// range: 0x137634-0x13770f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PutVlcSE_sw(int param_1,undefined8 param_2)

{
  undefined1 auStack_40 [12];
  int local_34;
  int local_30;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  if (0 < param_1) {
    local_c = param_1 << 1;
  }
  else {
    local_c = param_1 * -2;
  }
  local_4 = (uint)(0 >= param_1);
  local_8 = 0;
  local_10 = local_c;
  while ((local_10 = local_10 >> 1, local_8 < 0x21 && (local_10 != 0))) {
    local_8 = local_8 + 1;
  }
  local_34 = local_8 * 2 + 1;
  local_30 = local_c + local_4;
  local_18 = local_30;
  local_14 = local_34;
  symbol2uvlc(auStack_40);
  writeUVLC2buffer(auStack_40,param_2);
  return local_34;
}

