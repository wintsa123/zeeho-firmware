// 功能：功能未能确认；可见对 PutBits、PutVlcUE 的调用。
// rea decompile_all
// name: _InitSPS
// address: 0x1154e4
// body: available
// range: 0x1154e4-0x1159fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _InitSPS(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int local_4;
  
  iVar1 = *(int *)(param_2 + 0x90);
  PutBits(0,8,param_2);
  PutBits(0,8,param_2);
  PutBits(0,8,param_2);
  PutBits(1,8,param_2);
  PutBits(0x67,8,param_2);
  *(char *)(param_1 + 0x179) = (char)*(undefined4 *)(param_1 + 0x398);
  PutBits(*(undefined1 *)(param_1 + 0x179),8,param_2);
  PutBits(0,8,param_2);
  *(char *)(param_1 + 0x17e) = (char)*(undefined4 *)(param_1 + 0x39c);
  PutBits(*(undefined1 *)(param_1 + 0x17e),8,param_2);
  PutVlcUE(0,param_2);
  if (*(char *)(param_1 + 0x179) == 'd') {
    PutVlcUE(1,param_2);
    PutVlcUE(0,param_2);
    PutVlcUE(0,param_2);
    PutBits(0,1,param_2);
    PutBits(0,1,param_2);
  }
  *(undefined1 *)(param_1 + 0x17f) = *(undefined1 *)(param_1 + 0x3a0);
  PutVlcUE(*(byte *)(param_1 + 0x17f) - 4,param_2);
  *(undefined1 *)(param_1 + 0x180) = *(undefined1 *)(param_1 + 0x3b0);
  PutVlcUE(*(undefined1 *)(param_1 + 0x180),param_2);
  if (*(char *)(param_1 + 0x180) == '\0') {
    *(undefined1 *)(param_1 + 0x181) = *(undefined1 *)(param_1 + 0x3a1);
    PutVlcUE(*(byte *)(param_1 + 0x181) - 4,param_2);
  }
  if (*(int *)(param_1 + 0xf84) == 0) {
    *(undefined1 *)(param_1 + 0x182) = *(undefined1 *)(param_1 + 0x3a3);
    PutVlcUE(*(undefined1 *)(param_1 + 0x182),param_2);
  }
  else {
    *(undefined1 *)(param_1 + 0x182) = *(undefined1 *)(param_1 + 0x3a3);
    PutVlcUE(*(byte *)(param_1 + 0x182) + 1,param_2);
  }
  *(bool *)(param_1 + 0x183) = *(int *)(param_1 + 0x188c) != 0;
  PutBits(*(undefined1 *)(param_1 + 0x183),1,param_2);
  *(undefined4 *)(param_1 + 0x188) = *(undefined4 *)(param_1 + 0xf38);
  PutVlcUE(*(int *)(param_1 + 0x188) + -1,param_2);
  if (*(int *)(param_1 + 0xf84) == 0) {
    *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0xf3c);
    *(undefined4 *)(param_1 + 0x184) = *(undefined4 *)(param_1 + 400);
    PutVlcUE(*(int *)(param_1 + 0x184) + -1,param_2);
    *(undefined1 *)(param_1 + 0x18c) = 1;
    PutBits(*(undefined1 *)(param_1 + 0x18c),1,param_2);
  }
  else {
    *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0xf3c);
    *(uint *)(param_1 + 0x184) = *(uint *)(param_1 + 400) >> 1;
    PutVlcUE(*(int *)(param_1 + 0x184) + -1,param_2);
    *(undefined1 *)(param_1 + 0x18c) = 0;
    PutBits(*(undefined1 *)(param_1 + 0x18c),1,param_2);
    *(undefined1 *)(param_1 + 0x194) = 0;
    PutBits(*(undefined1 *)(param_1 + 0x194),1,param_2);
  }
  *(undefined1 *)(param_1 + 0x195) = 0;
  PutBits(*(undefined1 *)(param_1 + 0x195),1,param_2);
  if ((*(int *)(param_1 + 0xf20) == *(int *)(param_1 + 0xeec)) &&
     (*(int *)(param_1 + 0xf24) == *(int *)(param_1 + 0xef0))) {
    PutBits(0,1,param_2);
  }
  else {
    PutBits(1,1,param_2);
    PutVlcUE(0,param_2);
    *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0xf20) - *(int *)(param_1 + 0xeec);
    PutVlcUE(*(uint *)(param_1 + 0x198) >> 1,param_2);
    PutVlcUE(0,param_2);
    *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0xf24) - *(int *)(param_1 + 0xef0);
    PutVlcUE(*(uint *)(param_1 + 0x19c) >> (ulong)(2 - *(byte *)(param_1 + 0x18c) & 0x1f),param_2);
  }
  if ((*(int *)(param_1 + 0x15c) == 2) && (*(int *)(param_1 + 0x18a8) == 0)) {
    *(undefined4 *)(param_1 + 0x18a8) = 1;
    *(undefined1 *)(param_1 + 0x18b5) = 1;
    *(undefined4 *)(param_1 + 0x18b8) = 5;
  }
  PutBits(*(undefined4 *)(param_1 + 0x18a8),1,param_2);
  if (*(int *)(param_1 + 0x18a8) != 0) {
    initVUI(param_1,param_2);
  }
  iVar2 = rbspTrailingBits(param_2);
  local_4 = iVar2 - iVar1 >> 3;
  if (local_4 < 0) {
    local_4 = *(int *)(param_1 + 0x1360) + local_4;
  }
  return local_4;
}

