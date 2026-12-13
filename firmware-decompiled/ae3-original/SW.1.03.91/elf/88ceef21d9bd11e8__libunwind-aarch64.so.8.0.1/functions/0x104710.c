// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xd5 处的操作。
// rea decompile_all
// name: _Uaarch64_init_remote
// address: 0x104710
// body: available
// range: 0x104710-0x104aef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d2d29f2ea3be4fb7e23bc64a0625733cff18e2eef56f4e69f3eb3ffaea3a6ec2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 _Uaarch64_init_remote(undefined8 *param_1,undefined *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (DAT_00122220 == '\0') {
    FUN_00103c24();
  }
  param_1[1] = param_2;
  if (_Uaarch64_local_addr_space == param_2) {
    *param_1 = param_1;
    param_1[0xde] = param_3;
  }
  else {
    *param_1 = param_3;
    param_1[0xde] = 0;
  }
  param_1[0xc] = 1;
  param_1[0xd] = 2;
  param_1[0x10] = 3;
  param_1[0x12] = 4;
  param_1[0x14] = 5;
  param_1[0x16] = 6;
  param_1[0x18] = 7;
  param_1[0x1a] = 8;
  param_1[0x1c] = 9;
  param_1[0x1e] = 10;
  param_1[0x20] = 0xb;
  param_1[0x22] = 0xc;
  param_1[0x24] = 0xd;
  param_1[0x26] = 0xe;
  param_1[10] = 0;
  param_1[0xb] = 2;
  param_1[0xe] = 2;
  param_1[0xf] = 2;
  param_1[0x11] = 2;
  param_1[0x13] = 2;
  param_1[0x15] = 2;
  param_1[0x17] = 2;
  param_1[0x19] = 2;
  param_1[0x1b] = 2;
  param_1[0x1d] = 2;
  param_1[0x1f] = 2;
  param_1[0x21] = 2;
  param_1[0x23] = 2;
  param_1[0x25] = 2;
  param_1[0x27] = 2;
  param_1[0x28] = 0xf;
  param_1[0x29] = 2;
  param_1[0x2a] = 0x10;
  param_1[0x2b] = 2;
  param_1[0x2c] = 0x11;
  param_1[0x2e] = 0x12;
  param_1[0x30] = 0x13;
  param_1[0x32] = 0x14;
  param_1[0x34] = 0x15;
  param_1[0x36] = 0x16;
  param_1[0x38] = 0x17;
  param_1[0x3a] = 0x18;
  param_1[0x3c] = 0x19;
  param_1[0x3e] = 0x1a;
  param_1[0x40] = 0x1b;
  param_1[0x42] = 0x1c;
  param_1[0x44] = 0x1d;
  param_1[0x46] = 0x1e;
  param_1[0x48] = 0x1f;
  param_1[0x2d] = 2;
  param_1[0x2f] = 2;
  param_1[0x31] = 2;
  param_1[0x33] = 2;
  param_1[0x35] = 2;
  param_1[0x37] = 2;
  param_1[0x39] = 2;
  param_1[0x3b] = 2;
  param_1[0x3d] = 2;
  param_1[0x3f] = 2;
  param_1[0x41] = 2;
  param_1[0x43] = 2;
  param_1[0x45] = 2;
  param_1[0x47] = 2;
  param_1[0x49] = 2;
  param_1[0x4a] = 0x20;
  param_1[0x4b] = 2;
  param_1[0x4c] = 0x21;
  param_1[0x8a] = 0x40;
  param_1[0x8c] = 0x41;
  param_1[0x8e] = 0x42;
  param_1[0x90] = 0x43;
  param_1[0x92] = 0x44;
  param_1[0x94] = 0x45;
  param_1[0x96] = 0x46;
  param_1[0x98] = 0x47;
  param_1[0x9a] = 0x48;
  param_1[0x9c] = 0x49;
  param_1[0x9e] = 0x4a;
  param_1[0xa0] = 0x4b;
  param_1[0xa2] = 0x4c;
  param_1[0xa4] = 0x4d;
  param_1[0x4d] = 2;
  param_1[0x8b] = 2;
  param_1[0x8d] = 2;
  param_1[0x8f] = 2;
  param_1[0x91] = 2;
  param_1[0x93] = 2;
  param_1[0x95] = 2;
  param_1[0x97] = 2;
  param_1[0x99] = 2;
  param_1[0x9b] = 2;
  param_1[0x9d] = 2;
  param_1[0x9f] = 2;
  param_1[0xa1] = 2;
  param_1[0xa3] = 2;
  param_1[0xa5] = 2;
  param_1[0xa6] = 0x4e;
  param_1[0xa7] = 2;
  param_1[0xa8] = 0x4f;
  param_1[0xaa] = 0x50;
  param_1[0xac] = 0x51;
  param_1[0xae] = 0x52;
  param_1[0xb0] = 0x53;
  param_1[0xb2] = 0x54;
  param_1[0xb4] = 0x55;
  param_1[0xb6] = 0x56;
  param_1[0xb8] = 0x57;
  param_1[0xba] = 0x58;
  param_1[0xbc] = 0x59;
  param_1[0xbe] = 0x5a;
  param_1[0xc0] = 0x5b;
  param_1[0xc2] = 0x5c;
  param_1[0xc4] = 0x5d;
  param_1[0xa9] = 2;
  param_1[0xab] = 2;
  param_1[0xad] = 2;
  param_1[0xaf] = 2;
  param_1[0xb1] = 2;
  param_1[0xb3] = 2;
  param_1[0xb5] = 2;
  param_1[0xb7] = 2;
  param_1[0xb9] = 2;
  param_1[0xbb] = 2;
  param_1[0xbd] = 2;
  param_1[0xbf] = 2;
  param_1[0xc1] = 2;
  param_1[0xc3] = 2;
  param_1[0xc5] = 2;
  param_1[0xc6] = 0x5e;
  param_1[199] = 2;
  param_1[200] = 0x5f;
  param_1[0xc9] = 2;
  puVar1 = param_1 + 0x4e;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
  } while (param_1 + 0x8a != puVar1);
  uVar2 = FUN_001046d0(param_1,param_1[0x4a],param_1[0x4b],param_1 + 3);
  if ((-1 < (int)uVar2) &&
     (uVar2 = FUN_001046d0(param_1,param_1[0x48],param_1[0x49],param_1 + 2), -1 < (int)uVar2)) {
    param_1[4] = 0;
    *(byte *)(param_1 + 0xcc) = *(byte *)(param_1 + 0xcc) & 0xf0;
    *(undefined4 *)(param_1 + 0xd5) = 0;
    uVar2 = 0;
    *(undefined4 *)(param_1 + 0xd9) = 0;
    param_1[0xda] = 0;
    param_1[0xdb] = 0;
    param_1[0xdc] = 0;
  }
  return uVar2;
}

