// 功能：功能未能确认；函数体调用了 FUN_0040bb70、FUN_0040bd28。
// rea decompile_all
// name: FUN_0040bd28
// address: 0x40bd28
// body: available
// range: 0x40bd28-0x40bd6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040bd28(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined8 param_10,undefined8 *param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar1;
  undefined1 ***pppuVar2;
  undefined8 *puVar3;
  undefined1 ***pppuVar4;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar5 [16];
  undefined1 **ppuStack_2c0;
  undefined1 **ppuStack_2b8;
  undefined1 *puStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_298;
  undefined1 **ppuStack_290;
  undefined1 **ppuStack_288;
  undefined1 *puStack_280;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_250;
  undefined8 uStack_240;
  undefined8 uStack_230;
  undefined8 uStack_220;
  undefined8 uStack_210;
  undefined8 uStack_200;
  undefined1 auStack_1f0 [8];
  undefined8 uStack_1e8;
  undefined1 ***pppuStack_1e0;
  undefined1 ***pppuStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined1 *puStack_1b0;
  code *pcStack_1a8;
  undefined1 **ppuStack_1a0;
  undefined1 **ppuStack_198;
  undefined8 *puStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined4 uStack_174;
  undefined1 **ppuStack_170;
  undefined1 **ppuStack_168;
  undefined8 *puStack_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_130;
  undefined8 uStack_120;
  undefined8 uStack_110;
  undefined8 uStack_100;
  undefined8 uStack_f0;
  undefined8 uStack_e0;
  undefined8 uStack_d0;
  undefined8 *puStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 *puStack_a0;
  code *pcStack_98;
  undefined8 *puStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_58;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_4;
  
  local_30 = *param_11;
  uStack_28 = param_11[1];
  local_20 = param_11[2];
  uStack_18 = param_11[3];
  local_10 = param_10;
  local_4 = param_9;
  auVar5 = FUN_0040bb70(0xffffffff,param_9,param_10,&local_30);
  puVar3 = auVar5._8_8_;
  uVar1 = auVar5._0_8_;
  pcStack_98 = FUN_0040bd70;
  uStack_80 = *puVar3;
  uStack_78 = puVar3[1];
  uStack_70 = puVar3[2];
  uStack_68 = puVar3[3];
  puVar3 = &uStack_80;
  puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
  puStack_90 = param_11;
  uStack_58 = uVar1;
  uStack_174 = FUN_0040bb70(0xfffffffe,0);
  pcStack_1a8 = FUN_0040bdb4;
  ppuStack_1a0 = &puStack_a0;
  ppuStack_198 = &puStack_a0;
  puStack_190 = &uStack_d0;
  uStack_158 = 0xffffffd0;
  uStack_154 = 0xffffff80;
  pppuVar4 = &ppuStack_170;
  uStack_188 = 0xffffff80ffffffd0;
  pppuVar2 = &ppuStack_1a0;
  puStack_1b0 = (undefined1 *)&puStack_a0;
  uStack_180 = extraout_x1;
  ppuStack_170 = ppuStack_1a0;
  ppuStack_168 = ppuStack_198;
  puStack_160 = puStack_190;
  uStack_150 = extraout_d0;
  uStack_148 = extraout_var;
  uStack_140 = param_2;
  uStack_130 = param_3;
  uStack_120 = param_4;
  uStack_110 = param_5;
  uStack_100 = param_6;
  uStack_f0 = param_7;
  uStack_e0 = param_8;
  uStack_d0 = uVar1;
  puStack_c8 = puVar3;
  uStack_c0 = param_13;
  uStack_b8 = param_14;
  uStack_b0 = param_15;
  uStack_a8 = param_16;
  uStack_298 = FUN_0040bd28(uStack_174,extraout_x1);
  ppuStack_2c0 = &puStack_1b0;
  ppuStack_2b8 = &puStack_1b0;
  puStack_2b0 = auStack_1f0;
  uStack_278 = 0xffffffc8;
  uStack_274 = 0xffffff80;
  uStack_2a8 = 0xffffff80ffffffc8;
  ppuStack_290 = ppuStack_2c0;
  ppuStack_288 = ppuStack_2b8;
  puStack_280 = puStack_2b0;
  uStack_270 = extraout_d0_00;
  uStack_268 = extraout_var_00;
  uStack_260 = param_2;
  uStack_250 = param_3;
  uStack_240 = param_4;
  uStack_230 = param_5;
  uStack_220 = param_6;
  uStack_210 = param_7;
  uStack_200 = param_8;
  uStack_1e8 = extraout_x1_00;
  pppuStack_1e0 = pppuVar2;
  pppuStack_1d8 = pppuVar4;
  uStack_1d0 = param_13;
  uStack_1c8 = param_14;
  uStack_1c0 = param_15;
  uStack_1b8 = param_16;
  FUN_0040bd70(uStack_298,&ppuStack_2c0);
  FUN_0040c0d0(1,0x160);
  return;
}

