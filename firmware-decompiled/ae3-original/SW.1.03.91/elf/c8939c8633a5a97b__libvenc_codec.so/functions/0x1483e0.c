// 功能：功能未能确认；可见将 0x200000 写入 param_1 偏移 0x30 处的操作。
// rea decompile_all
// name: h265InitDefaultParam
// address: 0x1483e0
// body: available
// range: 0x1483e0-0x148a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void h265InitDefaultParam(long param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  
  *(undefined4 *)(param_1 + 0x30) = 0x200000;
  *(undefined4 *)(param_1 + 0x18) = 0x50;
  *(undefined4 *)(param_1 + 0x38) = 0x200000;
  *(undefined4 *)(param_1 + 0x40) = 30000;
  *(undefined4 *)(param_1 + 0x104) = 0x10;
  *(undefined4 *)(param_1 + 0x108) = 0x20;
  *(undefined4 *)(param_1 + 0xfc) = 0x100;
  *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x4c) = 1;
  *(undefined4 *)(param_1 + 0x50) = 0xba;
  *(undefined4 *)(param_1 + 0x66d8) = 0x800000;
  *(undefined1 *)(param_1 + 0x54) = 1;
  *(undefined1 *)(param_1 + 0x55) = 1;
  *(undefined1 *)(param_1 + 0x5c) = 8;
  *(undefined4 *)(param_1 + 0x60) = 5;
  *(undefined4 *)(param_1 + 100) = 0x20;
  *(undefined4 *)(param_1 + 0x68) = 5;
  *(undefined4 *)(param_1 + 0x6c) = 3;
  *(undefined4 *)(param_1 + 0x74) = 0x20;
  *(undefined4 *)(param_1 + 0x70) = 8;
  *(undefined4 *)(param_1 + 0x78) = 5;
  *(undefined4 *)(param_1 + 0x7c) = 2;
  *(undefined4 *)(param_1 + 0x8c) = 0x20;
  *(undefined4 *)(param_1 + 0x88) = 4;
  *(undefined4 *)(param_1 + 0x80) = 1;
  *(undefined4 *)(param_1 + 0x84) = 1;
  *(undefined4 *)(param_1 + 0x90) = 0x3c;
  *(undefined4 *)(param_1 + 0x94) = 200;
  *(undefined4 *)(param_1 + 0x98) = 0x5ed;
  *(undefined4 *)(param_1 + 0x9c) = 0x4d;
  *(undefined4 *)(param_1 + 0xa0) = 0x4b4;
  *(undefined4 *)(param_1 + 0xa4) = 0x1631;
  *(undefined4 *)(param_1 + 0xa8) = 0x96;
  *(undefined4 *)(param_1 + 0xac) = 0x119d;
  *(undefined4 *)(param_1 + 0x5fb0) = 0;
  *(undefined4 *)(param_1 + 0x5fa8) = 0;
  *(undefined4 *)(param_1 + 0x5ff8) = 0x1000;
  *(undefined4 *)(param_1 + 0x5ffc) = 0x1000;
  *(undefined1 *)(param_1 + 0x6388) = 0;
  *(undefined1 *)(param_1 + 0x66f4) = 1;
  *(undefined1 *)(param_1 + 0x6c74) = 0;
  lVar4 = (long)(*(int *)(param_1 + 0x40) / 1000);
  lVar1 = 0;
  if (lVar4 != 0) {
    lVar1 = ((long)*(int *)(param_1 + 0x30) * (long)*(int *)(param_1 + 0x18)) / lVar4;
  }
  *(long *)(param_1 + 0x20) = lVar1;
  *(undefined4 *)(param_1 + 0x6cac) = 0x1c;
  *(undefined4 *)(param_1 + 0x6cb0) = 0x1e;
  *(undefined4 *)(param_1 + 0x6cc4) = 0x1c;
  *(undefined4 *)(param_1 + 0x6cb8) = 0x2d;
  *(undefined4 *)(param_1 + 0x6cbc) = 10;
  *(undefined4 *)(param_1 + 0x6cc0) = 2;
  *(undefined1 *)(param_1 + 0x7638) = 0;
  *(undefined1 *)(param_1 + 0x6ef0) = 0;
  *(undefined1 *)(param_1 + 0x7388) = 0;
  *(undefined1 *)(param_1 + 0xcc) = 0;
  *(undefined1 *)(param_1 + 0xcd) = 0;
  *(undefined1 *)(param_1 + 0xce) = 0;
  *(undefined1 *)(param_1 + 0x73b0) = 0;
  *(undefined4 *)(param_1 + 0x75ec) = 1;
  *(undefined1 *)(param_1 + 0x6cd0) = 1;
  *(undefined1 *)(param_1 + 0xca) = 1;
  *(undefined1 *)(param_1 + 0xcb) = 1;
  *(undefined1 *)(param_1 + 200) = 1;
  *(undefined1 *)(param_1 + 0xc9) = 0;
  *(undefined1 *)(param_1 + 0x7558) = 0;
  *(undefined1 *)(param_1 + 0x7559) = 0;
  *(undefined1 *)(param_1 + 0x755a) = 1;
  *(undefined4 *)(param_1 + 0x75c4) = 2;
  *(undefined4 *)(param_1 + 0x75c8) = 5;
  *(undefined4 *)(param_1 + 0x75cc) = 0x1f;
  *(undefined4 *)(param_1 + 0x75d0) = 0x1d;
  *(undefined4 *)(param_1 + 0x75d4) = 0x1b;
  *(undefined4 *)(param_1 + 0x75e0) = 0x1e;
  *(undefined4 *)(param_1 + 0x75d8) = 0x20;
  *(undefined4 *)(param_1 + 0x75dc) = 0x1f;
  *(undefined4 *)(param_1 + 0x75e4) = 0x1d;
  *(undefined4 *)(param_1 + 0x75e8) = 0x1e;
  *(undefined1 *)(param_1 + 0x75fc) = 0;
  *(undefined1 *)(param_1 + 0x75fd) = 1;
  *(undefined1 *)(param_1 + 0x7d18) = 1;
  *(undefined1 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 27000000;
  uVar3 = *(int *)(param_1 + 0x40) / 1000;
  uVar2 = 0;
  if (uVar3 != 0) {
    uVar2 = *(uint *)(param_1 + 0xd8) / uVar3;
  }
  *(uint *)(param_1 + 0xd4) = uVar2;
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0xd4);
  *(undefined4 *)(param_1 + 0x7700) = 0;
  *(undefined4 *)(param_1 + 0x77ac) = 0;
  *(undefined4 *)(param_1 + 0x77b8) = 1000;
  *(undefined4 *)(param_1 + 0x77bc) = 1000;
  *(undefined1 *)(param_1 + 0x7540) = 0;
  *(undefined4 *)(param_1 + 32000) = 0;
  *(undefined4 *)(param_1 + 0x6ccc) = 2;
  if (*(uint *)(param_1 + 0x66a0) < 0x20011) {
    *(undefined4 *)(param_1 + 0x7d34) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x7d34) = 3;
  }
  *(undefined8 *)(param_1 + 0x7550) = 0;
  *(undefined1 *)(param_1 + 0x740c) = 0;
  *(undefined4 *)(param_1 + 0x7414) = 5;
  *(undefined4 *)(param_1 + 0x7418) = 5;
  *(undefined4 *)(param_1 + 0x7420) = 0x1c;
  *(undefined4 *)(param_1 + 0x741c) = 0x18;
  *(undefined4 *)(param_1 + 0x6cb4) = 3;
  return;
}

