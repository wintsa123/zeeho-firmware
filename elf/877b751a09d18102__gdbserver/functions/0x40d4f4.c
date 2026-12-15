// 功能：功能未能确认；函数体调用了 FUN_0044d6fc、FUN_0044d7d4。
// rea decompile_all
// name: FUN_0040d4f4
// address: 0x40d4f4
// body: available
// range: 0x40d4f4-0x40d58b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040d4f4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined4 extraout_w1;
  undefined1 **ppuVar1;
  undefined1 *puVar2;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined1 *puStack_230;
  undefined1 *puStack_228;
  undefined1 *puStack_220;
  undefined8 uStack_218;
  undefined1 **ppuStack_208;
  undefined4 uStack_1fc;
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
  undefined1 *puStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 *local_110;
  undefined1 *puStack_108;
  undefined1 *local_100;
  undefined8 uStack_f8;
  undefined8 local_e8;
  undefined1 auStack_40 [8];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_100 = auStack_40;
  ppuVar1 = &local_110;
  puVar2 = auStack_150 + 0x70;
  uStack_f8 = 0xffffff80ffffffc8;
  local_110 = (undefined1 *)register0x00000008;
  puStack_108 = (undefined1 *)register0x00000008;
  local_e8 = param_9;
  local_38 = param_10;
  local_30 = param_11;
  local_28 = param_12;
  local_20 = param_13;
  local_18 = param_14;
  local_10 = param_15;
  local_8 = param_16;
  uStack_1f8 = FUN_0044d6fc(param_9,&local_110);
  puStack_230 = auStack_150 + 0x30;
  puStack_228 = auStack_150 + 0x30;
  puStack_220 = auStack_150;
  uStack_1d8 = 0xffffffd8;
  uStack_1d4 = 0xffffff80;
  uStack_218 = 0xffffff80ffffffd8;
  ppuStack_208 = ppuVar1;
  uStack_1fc = extraout_w1;
  puStack_1f0 = puStack_230;
  puStack_1e8 = puStack_228;
  puStack_1e0 = puStack_220;
  uStack_1d0 = extraout_d0;
  uStack_1c8 = extraout_var;
  uStack_1c0 = param_2;
  uStack_1b0 = param_3;
  uStack_1a0 = param_4;
  uStack_190 = param_5;
  uStack_180 = param_6;
  uStack_170 = param_7;
  uStack_160 = param_8;
  puStack_148 = puVar2;
  uStack_140 = param_13;
  uStack_138 = param_14;
  uStack_130 = param_15;
  uStack_128 = param_16;
                    /* WARNING: Subroutine does not return */
  FUN_0044d7d4(uStack_1f8,extraout_w1,ppuVar1,&puStack_230);
}

