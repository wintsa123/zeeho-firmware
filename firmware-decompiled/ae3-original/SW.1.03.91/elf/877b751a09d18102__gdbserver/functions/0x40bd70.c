// 功能：功能未能确认；函数体调用了 FUN_0040bb70、FUN_0040bd28。
// rea decompile_all
// name: FUN_0040bd70
// address: 0x40bd70
// body: available
// range: 0x40bd70-0x40bdb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040bd70(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long *plVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 **ppuStack_270;
  undefined1 **ppuStack_268;
  undefined1 *puStack_260;
  undefined8 uStack_258;
  undefined8 uStack_248;
  undefined1 **ppuStack_240;
  undefined1 **ppuStack_238;
  undefined1 *puStack_230;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_200;
  undefined8 uStack_1f0;
  undefined8 uStack_1e0;
  undefined8 uStack_1d0;
  undefined8 uStack_1c0;
  undefined8 uStack_1b0;
  undefined1 auStack_1a0 [8];
  undefined8 uStack_198;
  long *plStack_190;
  long *plStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 *puStack_160;
  code *pcStack_158;
  long lStack_150;
  long lStack_148;
  undefined8 *puStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined4 uStack_124;
  long lStack_120;
  long lStack_118;
  undefined8 *puStack_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e0;
  undefined8 uStack_d0;
  undefined8 uStack_c0;
  undefined8 uStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_90;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_8;
  
  local_30 = *param_10;
  uStack_28 = param_10[1];
  local_20 = param_10[2];
  uStack_18 = param_10[3];
  puVar2 = &local_30;
  local_8 = param_9;
  uStack_124 = FUN_0040bb70(0xfffffffe,0);
  pcStack_158 = FUN_0040bdb4;
  lStack_150 = (long)register0x00000008 + -0x50;
  lStack_148 = (long)register0x00000008 + -0x50;
  puStack_140 = &uStack_80;
  uStack_108 = 0xffffffd0;
  uStack_104 = 0xffffff80;
  plVar3 = &lStack_120;
  uStack_138 = 0xffffff80ffffffd0;
  plVar1 = &lStack_150;
  puStack_160 = (undefined1 *)((long)register0x00000008 + -0x50);
  uStack_130 = extraout_x1;
  lStack_120 = lStack_150;
  lStack_118 = lStack_148;
  puStack_110 = puStack_140;
  uStack_100 = extraout_d0;
  uStack_f8 = extraout_var;
  uStack_f0 = param_2;
  uStack_e0 = param_3;
  uStack_d0 = param_4;
  uStack_c0 = param_5;
  uStack_b0 = param_6;
  uStack_a0 = param_7;
  uStack_90 = param_8;
  uStack_80 = param_9;
  puStack_78 = puVar2;
  uStack_70 = param_13;
  uStack_68 = param_14;
  uStack_60 = param_15;
  uStack_58 = param_16;
  uStack_248 = FUN_0040bd28(uStack_124,extraout_x1);
  ppuStack_270 = &puStack_160;
  ppuStack_268 = &puStack_160;
  puStack_260 = auStack_1a0;
  uStack_228 = 0xffffffc8;
  uStack_224 = 0xffffff80;
  uStack_258 = 0xffffff80ffffffc8;
  ppuStack_240 = ppuStack_270;
  ppuStack_238 = ppuStack_268;
  puStack_230 = puStack_260;
  uStack_220 = extraout_d0_00;
  uStack_218 = extraout_var_00;
  uStack_210 = param_2;
  uStack_200 = param_3;
  uStack_1f0 = param_4;
  uStack_1e0 = param_5;
  uStack_1d0 = param_6;
  uStack_1c0 = param_7;
  uStack_1b0 = param_8;
  uStack_198 = extraout_x1_00;
  plStack_190 = plVar1;
  plStack_188 = plVar3;
  uStack_180 = param_13;
  uStack_178 = param_14;
  uStack_170 = param_15;
  uStack_168 = param_16;
  FUN_0040bd70(uStack_248,&ppuStack_270);
  FUN_0040c0d0(1,0x160);
  return;
}

