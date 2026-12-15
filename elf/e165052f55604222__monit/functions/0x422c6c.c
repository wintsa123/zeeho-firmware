// 功能：功能未能确认；可见对 md5_init、md5_append 的调用。
// rea decompile_all
// name: Util_hmacMD5
// address: 0x422c6c
// body: available
// range: 0x422c6c-0x422dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Util_hmacMD5(undefined8 param_1,undefined4 param_2,undefined1 *param_3,int param_4,
                 undefined8 param_5)

{
  undefined1 *__src;
  long lVar1;
  size_t __n;
  undefined1 auStack_150 [16];
  byte local_140 [72];
  byte local_f8 [72];
  undefined1 auStack_b0 [88];
  undefined1 auStack_58 [88];
  
  __n = (size_t)param_4;
  md5_init(auStack_b0);
  local_140[0] = 0;
  local_140[1] = 0;
  local_140[2] = 0;
  local_140[3] = 0;
  local_140[4] = 0;
  local_140[5] = 0;
  local_140[6] = 0;
  local_140[7] = 0;
  local_140[8] = 0;
  local_140[9] = 0;
  local_140[10] = 0;
  local_140[0xb] = 0;
  local_140[0xc] = 0;
  local_140[0xd] = 0;
  local_140[0xe] = 0;
  local_140[0xf] = 0;
  local_140[0x10] = 0;
  local_140[0x11] = 0;
  local_140[0x12] = 0;
  local_140[0x13] = 0;
  local_140[0x14] = 0;
  local_140[0x15] = 0;
  local_140[0x16] = 0;
  local_140[0x17] = 0;
  local_140[0x18] = 0;
  local_140[0x19] = 0;
  local_140[0x1a] = 0;
  local_140[0x1b] = 0;
  local_140[0x1c] = 0;
  local_140[0x1d] = 0;
  local_140[0x1e] = 0;
  local_140[0x1f] = 0;
  local_140[0x20] = 0;
  local_140[0x21] = 0;
  local_140[0x22] = 0;
  local_140[0x23] = 0;
  local_140[0x24] = 0;
  local_140[0x25] = 0;
  local_140[0x26] = 0;
  local_140[0x27] = 0;
  local_140[0x28] = 0;
  local_140[0x29] = 0;
  local_140[0x2a] = 0;
  local_140[0x2b] = 0;
  local_140[0x2c] = 0;
  local_140[0x2d] = 0;
  local_140[0x2e] = 0;
  local_140[0x2f] = 0;
  local_140[0x30] = 0;
  local_140[0x31] = 0;
  local_140[0x32] = 0;
  local_140[0x33] = 0;
  local_140[0x34] = 0;
  local_140[0x35] = 0;
  local_140[0x36] = 0;
  local_140[0x37] = 0;
  local_140[0x38] = 0;
  local_140[0x39] = 0;
  local_140[0x3a] = 0;
  local_140[0x3b] = 0;
  local_140[0x3c] = 0;
  local_140[0x3d] = 0;
  local_140[0x3e] = 0;
  local_140[0x3f] = 0;
  local_140[0x40] = 0;
  local_f8[0] = 0;
  local_f8[1] = 0;
  local_f8[2] = 0;
  local_f8[3] = 0;
  local_f8[4] = 0;
  local_f8[5] = 0;
  local_f8[6] = 0;
  local_f8[7] = 0;
  local_f8[8] = 0;
  local_f8[9] = 0;
  local_f8[10] = 0;
  local_f8[0xb] = 0;
  local_f8[0xc] = 0;
  local_f8[0xd] = 0;
  local_f8[0xe] = 0;
  local_f8[0xf] = 0;
  local_f8[0x10] = 0;
  local_f8[0x11] = 0;
  local_f8[0x12] = 0;
  local_f8[0x13] = 0;
  local_f8[0x14] = 0;
  local_f8[0x15] = 0;
  local_f8[0x16] = 0;
  local_f8[0x17] = 0;
  local_f8[0x18] = 0;
  local_f8[0x19] = 0;
  local_f8[0x1a] = 0;
  local_f8[0x1b] = 0;
  local_f8[0x1c] = 0;
  local_f8[0x1d] = 0;
  local_f8[0x1e] = 0;
  local_f8[0x1f] = 0;
  local_f8[0x20] = 0;
  local_f8[0x21] = 0;
  local_f8[0x22] = 0;
  local_f8[0x23] = 0;
  local_f8[0x24] = 0;
  local_f8[0x25] = 0;
  local_f8[0x26] = 0;
  local_f8[0x27] = 0;
  local_f8[0x28] = 0;
  local_f8[0x29] = 0;
  local_f8[0x2a] = 0;
  local_f8[0x2b] = 0;
  local_f8[0x2c] = 0;
  local_f8[0x2d] = 0;
  local_f8[0x2e] = 0;
  local_f8[0x2f] = 0;
  local_f8[0x30] = 0;
  local_f8[0x31] = 0;
  local_f8[0x32] = 0;
  local_f8[0x33] = 0;
  local_f8[0x34] = 0;
  local_f8[0x35] = 0;
  local_f8[0x36] = 0;
  local_f8[0x37] = 0;
  local_f8[0x38] = 0;
  local_f8[0x39] = 0;
  local_f8[0x3a] = 0;
  local_f8[0x3b] = 0;
  local_f8[0x3c] = 0;
  local_f8[0x3d] = 0;
  local_f8[0x3e] = 0;
  local_f8[0x3f] = 0;
  local_f8[0x40] = 0;
  __src = param_3;
  if (0x40 < param_4) {
    md5_init(auStack_58);
    __src = auStack_150;
    __n = 0x10;
    md5_append(auStack_58,param_3,param_4);
    md5_finish(auStack_58,auStack_150);
  }
  memcpy(local_140,__src,__n);
  memcpy(local_f8,__src,__n);
  lVar1 = 0;
  do {
    local_140[lVar1] = local_140[lVar1] ^ 0x36;
    local_f8[lVar1] = local_f8[lVar1] ^ 0x5c;
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x40);
  md5_init(auStack_b0);
  md5_append(auStack_b0,local_140,0x40);
  md5_append(auStack_b0,param_1,param_2);
  md5_finish(auStack_b0,param_5);
  md5_init(auStack_b0);
  md5_append(auStack_b0,local_f8,0x40);
  md5_append(auStack_b0,param_5,0x10);
  md5_finish(auStack_b0,param_5);
  return;
}

