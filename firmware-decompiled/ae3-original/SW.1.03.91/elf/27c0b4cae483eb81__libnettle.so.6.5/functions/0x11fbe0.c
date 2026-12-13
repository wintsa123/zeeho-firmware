// 功能：功能未能确认；可见调用方 nettle_twofish_set_key。
// rea decompile_all
// name: FUN_0011fbe0
// address: 0x11fbe0
// body: available
// range: 0x11fbe0-0x11fca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0011fbe0(ulong param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,ulong param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong extraout_x13;
  ulong extraout_x13_00;
  ulong extraout_x13_01;
  ulong extraout_x14;
  ulong extraout_x14_00;
  ulong extraout_x14_01;
  ulong extraout_x15;
  ulong extraout_x15_00;
  ulong extraout_x15_01;
  ulong extraout_x18;
  ulong extraout_x18_00;
  ulong extraout_x18_01;
  ulong uVar5;
  ulong uVar6;
  
  uVar5 = param_6 & 0xffffffff;
  uVar6 = param_1 & 0xffffffff;
  uVar1 = FUN_0011faec(param_1,0,param_2,param_3,param_4,param_5,param_6 & 0xffffffff);
  uVar2 = FUN_0011faec(uVar6,1,extraout_x13 & 0xffffffff,extraout_x14 >> 8 & 0xff,
                       extraout_x15 >> 8 & 0xff,extraout_x18 >> 8 & 0xff,uVar5 >> 8 & 0xff);
  uVar3 = FUN_0011faec(uVar6,2,extraout_x13_00 & 0xffffffff,extraout_x14_00 >> 0x10 & 0xff,
                       extraout_x15_00 >> 0x10 & 0xff,extraout_x18_00 >> 0x10 & 0xff,
                       uVar5 >> 0x10 & 0xff);
  uVar4 = FUN_0011faec(uVar6,3,extraout_x13_01 & 0xffffffff,extraout_x14_01 >> 0x18 & 0xff,
                       extraout_x15_01 >> 0x18 & 0xff,extraout_x18_01 >> 0x18 & 0xff,uVar5 >> 0x18);
  return uVar3 ^ uVar4 ^ uVar1 ^ uVar2;
}

