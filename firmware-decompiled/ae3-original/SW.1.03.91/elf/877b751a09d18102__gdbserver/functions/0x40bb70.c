// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_0040bb70
// address: 0x40bb70
// body: available
// range: 0x40bb70-0x40bd27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040bb70(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined8 param_11,undefined8 *param_12,
                 char *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 *__n;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar1;
  undefined1 ***pppuVar2;
  undefined8 *puVar3;
  undefined1 ***pppuVar4;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar5 [16];
  undefined1 **ppuStack_340;
  undefined1 **ppuStack_338;
  undefined1 *puStack_330;
  undefined8 uStack_328;
  undefined8 uStack_318;
  undefined1 **ppuStack_310;
  undefined1 **ppuStack_308;
  undefined1 *puStack_300;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d0;
  undefined8 uStack_2c0;
  undefined8 uStack_2b0;
  undefined8 uStack_2a0;
  undefined8 uStack_290;
  undefined8 uStack_280;
  undefined1 auStack_270 [8];
  undefined8 uStack_268;
  undefined1 ***pppuStack_260;
  undefined1 ***pppuStack_258;
  char *pcStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined1 *puStack_230;
  code *pcStack_228;
  undefined1 **ppuStack_220;
  undefined1 **ppuStack_218;
  undefined8 *puStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined4 uStack_1f4;
  undefined1 **ppuStack_1f0;
  undefined1 **ppuStack_1e8;
  undefined8 *puStack_1e0;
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
  undefined8 uStack_150;
  undefined8 *puStack_148;
  char *pcStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 *puStack_120;
  code *pcStack_118;
  undefined8 *puStack_110;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_d8;
  undefined1 *puStack_d0;
  code *pcStack_c8;
  undefined8 *puStack_c0;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_84;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined8 local_20;
  int local_14;
  undefined8 local_10;
  int local_4;
  
  local_4 = DAT_004cb598;
  local_40 = param_11;
  local_38 = param_10;
  local_34 = param_9;
  if (DAT_004cb598 < 1) {
    param_13 = "depth > 0";
    FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../common/common-exceptions.c"
                 ,0x15c,"%s: Assertion `%s\' failed.",
                 "void throw_it(return_reason, errors, const char*, va_list)");
  }
  __n = &local_60;
  local_60 = *param_12;
  uStack_58 = param_12[1];
  local_50 = param_12[2];
  uStack_48 = param_12[3];
  local_10 = FUN_0040c21c(local_40,&local_60);
  if (DAT_004cb5a8 < local_4) {
    local_14 = DAT_004cb5a8;
    DAT_004cb5a8 = local_4 + 10;
    DAT_004cb5a0 = FUN_0040bf30(DAT_004cb5a0,(long)DAT_004cb5a8);
    __n = (undefined8 *)((long)(DAT_004cb5a8 - local_14) << 3);
    memset((void *)(DAT_004cb5a0 + (long)local_14 * 8),0,(size_t)__n);
  }
  FUN_0040bf60(*(undefined8 *)(DAT_004cb5a0 + (long)local_4 * 8 + -8));
  *(undefined8 *)(DAT_004cb5a0 + (long)local_4 * 8 + -8) = local_10;
  local_28 = local_34;
  uStack_24 = local_38;
  local_20 = local_10;
  uStack_84 = FUN_0040bb5c(CONCAT44(local_38,local_34),local_10);
  pcStack_c8 = FUN_0040bd28;
  uStack_b0 = *__n;
  uStack_a8 = __n[1];
  uStack_a0 = __n[2];
  uStack_98 = __n[3];
  puStack_d0 = (undefined1 *)((long)register0x00000008 + -0x80);
  puStack_c0 = param_12;
  uStack_90 = extraout_x1;
  auVar5 = FUN_0040bb70(0xffffffff,uStack_84,extraout_x1,&uStack_b0);
  puVar3 = auVar5._8_8_;
  uVar1 = auVar5._0_8_;
  pcStack_118 = FUN_0040bd70;
  uStack_100 = *puVar3;
  uStack_f8 = puVar3[1];
  uStack_f0 = puVar3[2];
  uStack_e8 = puVar3[3];
  puVar3 = &uStack_100;
  puStack_120 = (undefined1 *)&puStack_d0;
  puStack_110 = __n;
  uStack_d8 = uVar1;
  uStack_1f4 = FUN_0040bb70(0xfffffffe,0);
  pcStack_228 = FUN_0040bdb4;
  ppuStack_220 = &puStack_120;
  ppuStack_218 = &puStack_120;
  puStack_210 = &uStack_150;
  uStack_1d8 = 0xffffffd0;
  uStack_1d4 = 0xffffff80;
  pppuVar4 = &ppuStack_1f0;
  uStack_208 = 0xffffff80ffffffd0;
  pppuVar2 = &ppuStack_220;
  puStack_230 = (undefined1 *)&puStack_120;
  uStack_200 = extraout_x1_00;
  ppuStack_1f0 = ppuStack_220;
  ppuStack_1e8 = ppuStack_218;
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
  uStack_150 = uVar1;
  puStack_148 = puVar3;
  pcStack_140 = param_13;
  uStack_138 = param_14;
  uStack_130 = param_15;
  uStack_128 = param_16;
  uStack_318 = FUN_0040bd28(uStack_1f4,extraout_x1_00);
  ppuStack_340 = &puStack_230;
  ppuStack_338 = &puStack_230;
  puStack_330 = auStack_270;
  uStack_2f8 = 0xffffffc8;
  uStack_2f4 = 0xffffff80;
  uStack_328 = 0xffffff80ffffffc8;
  ppuStack_310 = ppuStack_340;
  ppuStack_308 = ppuStack_338;
  puStack_300 = puStack_330;
  uStack_2f0 = extraout_d0_00;
  uStack_2e8 = extraout_var_00;
  uStack_2e0 = param_2;
  uStack_2d0 = param_3;
  uStack_2c0 = param_4;
  uStack_2b0 = param_5;
  uStack_2a0 = param_6;
  uStack_290 = param_7;
  uStack_280 = param_8;
  uStack_268 = extraout_x1_01;
  pppuStack_260 = pppuVar2;
  pppuStack_258 = pppuVar4;
  pcStack_250 = param_13;
  uStack_248 = param_14;
  uStack_240 = param_15;
  uStack_238 = param_16;
  FUN_0040bd70(uStack_318,&ppuStack_340);
  FUN_0040c0d0(1,0x160);
  return;
}

