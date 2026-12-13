// 功能：功能未能确认；函数体调用了 FUN_0040bd28、FUN_0040bd70。
// rea decompile_all
// name: FUN_0040bdb4
// address: 0x40bdb4
// body: available
// range: 0x40bdb4-0x40be4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040bdb4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 extraout_x1;
  undefined1 **ppuVar1;
  undefined1 *puVar2;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined1 *puStack_220;
  undefined1 *puStack_218;
  undefined1 *puStack_210;
  undefined8 uStack_208;
  undefined8 uStack_1f8;
  undefined1 *puStack_1f0;
  undefined1 *puStack_1e8;
  undefined1 *puStack_1e0;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b0;
  undefined8 uStack_1a0;
  undefined8 uStack_190;
  undefined8 uStack_180;
  undefined8 uStack_170;
  undefined8 uStack_160;
  undefined1 auStack_150 [8];
  undefined8 uStack_148;
  undefined1 **ppuStack_140;
  undefined1 *puStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 *local_100;
  undefined1 *puStack_f8;
  undefined8 *local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined4 local_d4;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_f0 = &local_30;
  puVar2 = auStack_150 + 0x80;
  uStack_e8 = 0xffffff80ffffffd0;
  ppuVar1 = &local_100;
  local_100 = (undefined1 *)register0x00000008;
  puStack_f8 = (undefined1 *)register0x00000008;
  local_e0 = param_10;
  local_d4 = param_9;
  local_30 = param_11;
  local_28 = param_12;
  local_20 = param_13;
  local_18 = param_14;
  local_10 = param_15;
  local_8 = param_16;
  uStack_1f8 = FUN_0040bd28(param_9,param_10);
  puStack_220 = auStack_150 + 0x40;
  puStack_218 = auStack_150 + 0x40;
  puStack_210 = auStack_150;
  uStack_1d8 = 0xffffffc8;
  uStack_1d4 = 0xffffff80;
  uStack_208 = 0xffffff80ffffffc8;
  puStack_1f0 = puStack_220;
  puStack_1e8 = puStack_218;
  puStack_1e0 = puStack_210;
  uStack_1d0 = extraout_d0;
  uStack_1c8 = extraout_var;
  uStack_1c0 = param_2;
  uStack_1b0 = param_3;
  uStack_1a0 = param_4;
  uStack_190 = param_5;
  uStack_180 = param_6;
  uStack_170 = param_7;
  uStack_160 = param_8;
  uStack_148 = extraout_x1;
  ppuStack_140 = ppuVar1;
  puStack_138 = puVar2;
  uStack_130 = param_13;
  uStack_128 = param_14;
  uStack_120 = param_15;
  uStack_118 = param_16;
  FUN_0040bd70(uStack_1f8,&puStack_220);
  FUN_0040c0d0(1,0x160);
  return;
}

