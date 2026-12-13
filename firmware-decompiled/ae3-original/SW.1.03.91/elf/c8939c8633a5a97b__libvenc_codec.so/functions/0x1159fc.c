// 功能：功能未能确认；可见对 PutBits、PutVlcUE 的调用。
// rea decompile_all
// name: _InitPPS
// address: 0x1159fc
// body: available
// range: 0x1159fc-0x115d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _InitPPS(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int local_4;
  
  iVar1 = *(int *)(param_2 + 0x90);
  PutBits(0,8,param_2);
  PutBits(0,8,param_2);
  PutBits(0,8,param_2);
  PutBits(1,8,param_2);
  PutBits(0x68,8,param_2);
  *(undefined1 *)(param_1 + 0x298) = 0;
  PutVlcUE(*(undefined1 *)(param_1 + 0x298),param_2);
  *(undefined1 *)(param_1 + 0x299) = 0;
  PutVlcUE(*(undefined1 *)(param_1 + 0x299),param_2);
  *(undefined1 *)(param_1 + 0x29a) = *(undefined1 *)(param_1 + 0x3a2);
  PutBits(*(undefined1 *)(param_1 + 0x29a),1,param_2);
  *(undefined1 *)(param_1 + 0x29b) = 0;
  PutBits(*(undefined1 *)(param_1 + 0x29b),1,param_2);
  PutVlcUE(0,param_2);
  if (*(int *)(param_1 + 0xf84) == 0) {
    *(undefined1 *)(param_1 + 0x29c) = *(undefined1 *)(param_1 + 0x3c5);
    PutVlcUE(*(byte *)(param_1 + 0x29c) - 1,param_2);
  }
  else {
    *(char *)(param_1 + 0x29c) = (*(char *)(param_1 + 0x3c5) + '\x01') * '\x02';
    PutVlcUE(*(byte *)(param_1 + 0x29c) - 1,param_2);
  }
  if (*(int *)(param_1 + 0xf84) == 0) {
    *(undefined1 *)(param_1 + 0x29d) = *(undefined1 *)(param_1 + 0x3c6);
    PutVlcUE(*(byte *)(param_1 + 0x29d) - 1,param_2);
  }
  else {
    *(char *)(param_1 + 0x29d) = (*(char *)(param_1 + 0x3c6) + '\x01') * '\x02';
    PutVlcUE(*(byte *)(param_1 + 0x29d) - 1,param_2);
  }
  *(undefined1 *)(param_1 + 0x29e) = 0;
  PutBits(*(undefined1 *)(param_1 + 0x29e),1,param_2);
  *(undefined1 *)(param_1 + 0x29f) = 0;
  PutBits(*(undefined1 *)(param_1 + 0x29f),2,param_2);
  *(undefined1 *)(param_1 + 0x2a0) = 0x1a;
  PutVlcSE(*(byte *)(param_1 + 0x2a0) - 0x1a,param_2);
  PutVlcSE(0,param_2);
  *(undefined1 *)(param_1 + 0x2a1) = *(undefined1 *)(param_1 + 0x3a5);
  PutVlcSE(*(undefined1 *)(param_1 + 0x2a1),param_2);
  *(undefined1 *)(param_1 + 0x2a3) = 1;
  PutBits(*(undefined1 *)(param_1 + 0x2a3),1,param_2);
  *(undefined1 *)(param_1 + 0x2a4) = *(undefined1 *)(param_1 + 0x3a6);
  PutBits(*(undefined1 *)(param_1 + 0x2a4),1,param_2);
  *(undefined1 *)(param_1 + 0x2a5) = 0;
  PutBits(*(undefined1 *)(param_1 + 0x2a5),1,param_2);
  *(undefined1 *)(param_1 + 0x2a6) = *(undefined1 *)(param_1 + 0x3a4);
  if (*(char *)(param_1 + 0x179) == 'd') {
    PutBits(*(undefined1 *)(param_1 + 0x2a6),1,param_2);
    *(undefined1 *)(param_1 + 0x2a7) = 0;
    PutBits(*(undefined1 *)(param_1 + 0x2a7),1,param_2);
    *(undefined1 *)(param_1 + 0x2a2) = *(undefined1 *)(param_1 + 0x2a1);
    PutVlcSE(*(undefined1 *)(param_1 + 0x2a2),param_2);
  }
  iVar2 = rbspTrailingBits(param_2);
  local_4 = iVar2 - iVar1 >> 3;
  if (local_4 < 0) {
    local_4 = *(int *)(param_1 + 0x1360) + local_4;
  }
  return local_4;
}

