// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_0040bb5c
// address: 0x40bb5c
// body: available
// range: 0x40bb5c-0x40bb6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040bb5c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 *param_12,
                 char *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 *__n;
  undefined4 extraout_w1;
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
  undefined1 **ppuStack_360;
  undefined1 **ppuStack_358;
  undefined1 *puStack_350;
  undefined8 uStack_348;
  undefined8 uStack_338;
  undefined1 **ppuStack_330;
  undefined1 **ppuStack_328;
  undefined1 *puStack_320;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f0;
  undefined8 uStack_2e0;
  undefined8 uStack_2d0;
  undefined8 uStack_2c0;
  undefined8 uStack_2b0;
  undefined8 uStack_2a0;
  undefined1 auStack_290 [8];
  undefined8 uStack_288;
  undefined1 ***pppuStack_280;
  undefined1 ***pppuStack_278;
  char *pcStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined1 *puStack_250;
  code *pcStack_248;
  undefined1 **ppuStack_240;
  undefined1 **ppuStack_238;
  undefined8 *puStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined4 uStack_214;
  undefined1 **ppuStack_210;
  undefined1 **ppuStack_208;
  undefined8 *puStack_200;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d0;
  undefined8 uStack_1c0;
  undefined8 uStack_1b0;
  undefined8 uStack_1a0;
  undefined8 uStack_190;
  undefined8 uStack_180;
  undefined8 uStack_170;
  undefined8 *puStack_168;
  char *pcStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 *puStack_140;
  code *pcStack_138;
  undefined8 *puStack_130;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_f8;
  undefined1 *puStack_f0;
  code *pcStack_e8;
  undefined8 *puStack_e0;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a4;
  undefined1 *puStack_a0;
  code *pcStack_98;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  int iStack_34;
  undefined8 uStack_30;
  undefined4 uStack_24;
  
  uStack_54 = FUN_0040ba8c(param_9,param_10);
  pcStack_98 = FUN_0040bb70;
  uStack_24 = DAT_004cb598;
  puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x20);
  uStack_60 = param_11;
  uStack_58 = extraout_w1;
  if (DAT_004cb598 < 1) {
    param_13 = "depth > 0";
    puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x20);
    FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../common/common-exceptions.c"
                 ,0x15c,"%s: Assertion `%s\' failed.",
                 "void throw_it(return_reason, errors, const char*, va_list)");
  }
  __n = &uStack_80;
  uStack_80 = *param_12;
  uStack_78 = param_12[1];
  uStack_70 = param_12[2];
  uStack_68 = param_12[3];
  uStack_30 = FUN_0040c21c(uStack_60,&uStack_80);
  if (DAT_004cb5a8 < uStack_24) {
    iStack_34 = DAT_004cb5a8;
    DAT_004cb5a8 = uStack_24 + 10;
    DAT_004cb5a0 = FUN_0040bf30(DAT_004cb5a0,(long)DAT_004cb5a8);
    __n = (undefined8 *)((long)(DAT_004cb5a8 - iStack_34) << 3);
    memset((void *)(DAT_004cb5a0 + (long)iStack_34 * 8),0,(size_t)__n);
  }
  FUN_0040bf60(*(undefined8 *)(DAT_004cb5a0 + (long)uStack_24 * 8 + -8));
  *(undefined8 *)(DAT_004cb5a0 + (long)uStack_24 * 8 + -8) = uStack_30;
  uStack_48 = uStack_54;
  uStack_44 = uStack_58;
  uStack_40 = uStack_30;
  uStack_a4 = FUN_0040bb5c(CONCAT44(uStack_58,uStack_54),uStack_30);
  pcStack_e8 = FUN_0040bd28;
  uStack_d0 = *__n;
  uStack_c8 = __n[1];
  uStack_c0 = __n[2];
  uStack_b8 = __n[3];
  puStack_f0 = (undefined1 *)&puStack_a0;
  puStack_e0 = param_12;
  uStack_b0 = extraout_x1;
  auVar5 = FUN_0040bb70(0xffffffff,uStack_a4,extraout_x1,&uStack_d0);
  puVar3 = auVar5._8_8_;
  uVar1 = auVar5._0_8_;
  pcStack_138 = FUN_0040bd70;
  uStack_120 = *puVar3;
  uStack_118 = puVar3[1];
  uStack_110 = puVar3[2];
  uStack_108 = puVar3[3];
  puVar3 = &uStack_120;
  puStack_140 = (undefined1 *)&puStack_f0;
  puStack_130 = __n;
  uStack_f8 = uVar1;
  uStack_214 = FUN_0040bb70(0xfffffffe,0);
  pcStack_248 = FUN_0040bdb4;
  ppuStack_240 = &puStack_140;
  ppuStack_238 = &puStack_140;
  puStack_230 = &uStack_170;
  uStack_1f8 = 0xffffffd0;
  uStack_1f4 = 0xffffff80;
  pppuVar4 = &ppuStack_210;
  uStack_228 = 0xffffff80ffffffd0;
  pppuVar2 = &ppuStack_240;
  puStack_250 = (undefined1 *)&puStack_140;
  uStack_220 = extraout_x1_00;
  ppuStack_210 = ppuStack_240;
  ppuStack_208 = ppuStack_238;
  puStack_200 = puStack_230;
  uStack_1f0 = extraout_d0;
  uStack_1e8 = extraout_var;
  uStack_1e0 = param_2;
  uStack_1d0 = param_3;
  uStack_1c0 = param_4;
  uStack_1b0 = param_5;
  uStack_1a0 = param_6;
  uStack_190 = param_7;
  uStack_180 = param_8;
  uStack_170 = uVar1;
  puStack_168 = puVar3;
  pcStack_160 = param_13;
  uStack_158 = param_14;
  uStack_150 = param_15;
  uStack_148 = param_16;
  uStack_338 = FUN_0040bd28(uStack_214,extraout_x1_00);
  ppuStack_360 = &puStack_250;
  ppuStack_358 = &puStack_250;
  puStack_350 = auStack_290;
  uStack_318 = 0xffffffc8;
  uStack_314 = 0xffffff80;
  uStack_348 = 0xffffff80ffffffc8;
  ppuStack_330 = ppuStack_360;
  ppuStack_328 = ppuStack_358;
  puStack_320 = puStack_350;
  uStack_310 = extraout_d0_00;
  uStack_308 = extraout_var_00;
  uStack_300 = param_2;
  uStack_2f0 = param_3;
  uStack_2e0 = param_4;
  uStack_2d0 = param_5;
  uStack_2c0 = param_6;
  uStack_2b0 = param_7;
  uStack_2a0 = param_8;
  uStack_288 = extraout_x1_01;
  pppuStack_280 = pppuVar2;
  pppuStack_278 = pppuVar4;
  pcStack_270 = param_13;
  uStack_268 = param_14;
  uStack_260 = param_15;
  uStack_258 = param_16;
  FUN_0040bd70(uStack_338,&ppuStack_360);
  FUN_0040c0d0(1,0x160);
  return;
}

