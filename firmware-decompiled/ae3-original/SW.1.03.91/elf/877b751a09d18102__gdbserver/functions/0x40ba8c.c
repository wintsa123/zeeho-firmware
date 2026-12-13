// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_0040ba8c
// address: 0x40ba8c
// body: available
// range: 0x40ba8c-0x40bb5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40bae0 to 0x4055f0 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x40bb24 to 0x4055f0 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040ba8c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  undefined8 *puVar1;
  undefined4 extraout_w1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  char *pcVar2;
  undefined8 uVar3;
  undefined1 ***pppuVar4;
  char *pcVar5;
  undefined8 *puVar6;
  undefined1 ***pppuVar7;
  char *pcVar8;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar9 [16];
  undefined1 **ppuStack_3a0;
  undefined1 **ppuStack_398;
  undefined1 *puStack_390;
  undefined8 uStack_388;
  undefined8 uStack_378;
  undefined1 **ppuStack_370;
  undefined1 **ppuStack_368;
  undefined1 *puStack_360;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_330;
  undefined8 uStack_320;
  undefined8 uStack_310;
  undefined8 uStack_300;
  undefined8 uStack_2f0;
  undefined8 uStack_2e0;
  undefined1 auStack_2d0 [8];
  undefined8 uStack_2c8;
  undefined1 ***pppuStack_2c0;
  undefined1 ***pppuStack_2b8;
  char *pcStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined1 *puStack_290;
  code *pcStack_288;
  undefined1 **ppuStack_280;
  undefined1 **ppuStack_278;
  undefined8 *puStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined4 uStack_254;
  undefined1 **ppuStack_250;
  undefined1 **ppuStack_248;
  undefined8 *puStack_240;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_210;
  undefined8 uStack_200;
  undefined8 uStack_1f0;
  undefined8 uStack_1e0;
  undefined8 uStack_1d0;
  undefined8 uStack_1c0;
  undefined8 uStack_1b0;
  undefined8 *puStack_1a8;
  char *pcStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined1 *puStack_180;
  code *pcStack_178;
  undefined8 *puStack_170;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_138;
  undefined1 *puStack_130;
  code *pcStack_128;
  char *pcStack_120;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_e4;
  undefined1 *puStack_e0;
  code *pcStack_d8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  char *pcStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  int iStack_74;
  undefined8 uStack_70;
  int iStack_64;
  undefined1 *puStack_60;
  code *pcStack_58;
  undefined1 auStack_50 [16];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_30 = param_9;
  uStack_28 = param_10;
  FUN_0040b31c();
  FUN_0040b328();
  if ((int)local_30 == -2) {
    FUN_0040ba1c(&local_10,&local_30);
    puVar1 = (undefined8 *)__cxa_allocate_exception(0x10);
    *puVar1 = local_10;
    puVar1[1] = uStack_8;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar1,&DAT_00480b98,0);
  }
  if ((int)local_30 == -1) {
    FUN_0040ba1c(&local_20,&local_30);
    puVar1 = (undefined8 *)__cxa_allocate_exception(0x10);
    *puVar1 = local_20;
    puVar1[1] = uStack_18;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar1,&DAT_00480b58,0);
  }
  pcVar8 = "invalid return reason";
  pcVar5 = "void throw_exception_cxx(gdb_exception)";
  pcVar2 = "%s: %s";
  auStack_50 = FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../common/common-exceptions.c"
                            ,0x132);
  pcStack_58 = FUN_0040bb5c;
  puStack_60 = auStack_50 + 0x10;
  uStack_94 = FUN_0040ba8c(auStack_50._0_8_,auStack_50._8_8_);
  pcStack_d8 = FUN_0040bb70;
  iStack_64 = DAT_004cb598;
  puStack_e0 = (undefined1 *)&puStack_60;
  pcStack_a0 = pcVar2;
  uStack_98 = extraout_w1;
  if (DAT_004cb598 < 1) {
    pcVar8 = "depth > 0";
    puStack_e0 = (undefined1 *)&puStack_60;
    FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../common/common-exceptions.c"
                 ,0x15c,"%s: Assertion `%s\' failed.",
                 "void throw_it(return_reason, errors, const char*, va_list)");
  }
  puVar1 = &uStack_c0;
  uStack_c0 = *(undefined8 *)pcVar5;
  uStack_b8 = *(undefined8 *)(pcVar5 + 8);
  uStack_b0 = *(undefined8 *)(pcVar5 + 0x10);
  uStack_a8 = *(undefined8 *)(pcVar5 + 0x18);
  uStack_70 = FUN_0040c21c(pcStack_a0,&uStack_c0);
  if (DAT_004cb5a8 < iStack_64) {
    iStack_74 = DAT_004cb5a8;
    DAT_004cb5a8 = iStack_64 + 10;
    DAT_004cb5a0 = FUN_0040bf30(DAT_004cb5a0,(long)DAT_004cb5a8);
    puVar1 = (undefined8 *)((long)(DAT_004cb5a8 - iStack_74) << 3);
    memset((void *)(DAT_004cb5a0 + (long)iStack_74 * 8),0,(size_t)puVar1);
  }
  FUN_0040bf60(*(undefined8 *)(DAT_004cb5a0 + (long)iStack_64 * 8 + -8));
  *(undefined8 *)(DAT_004cb5a0 + (long)iStack_64 * 8 + -8) = uStack_70;
  uStack_88 = uStack_94;
  uStack_84 = uStack_98;
  uStack_80 = uStack_70;
  uStack_e4 = FUN_0040bb5c(CONCAT44(uStack_98,uStack_94),uStack_70);
  pcStack_128 = FUN_0040bd28;
  uStack_110 = *puVar1;
  uStack_108 = puVar1[1];
  uStack_100 = puVar1[2];
  uStack_f8 = puVar1[3];
  puStack_130 = (undefined1 *)&puStack_e0;
  pcStack_120 = pcVar5;
  uStack_f0 = extraout_x1;
  auVar9 = FUN_0040bb70(0xffffffff,uStack_e4,extraout_x1,&uStack_110);
  puVar6 = auVar9._8_8_;
  uVar3 = auVar9._0_8_;
  pcStack_178 = FUN_0040bd70;
  uStack_160 = *puVar6;
  uStack_158 = puVar6[1];
  uStack_150 = puVar6[2];
  uStack_148 = puVar6[3];
  puVar6 = &uStack_160;
  puStack_180 = (undefined1 *)&puStack_130;
  puStack_170 = puVar1;
  uStack_138 = uVar3;
  uStack_254 = FUN_0040bb70(0xfffffffe,0);
  pcStack_288 = FUN_0040bdb4;
  ppuStack_280 = &puStack_180;
  ppuStack_278 = &puStack_180;
  puStack_270 = &uStack_1b0;
  uStack_238 = 0xffffffd0;
  uStack_234 = 0xffffff80;
  pppuVar7 = &ppuStack_250;
  uStack_268 = 0xffffff80ffffffd0;
  pppuVar4 = &ppuStack_280;
  puStack_290 = (undefined1 *)&puStack_180;
  uStack_260 = extraout_x1_00;
  ppuStack_250 = ppuStack_280;
  ppuStack_248 = ppuStack_278;
  puStack_240 = puStack_270;
  uStack_230 = extraout_d0;
  uStack_228 = extraout_var;
  uStack_220 = param_2;
  uStack_210 = param_3;
  uStack_200 = param_4;
  uStack_1f0 = param_5;
  uStack_1e0 = param_6;
  uStack_1d0 = param_7;
  uStack_1c0 = param_8;
  uStack_1b0 = uVar3;
  puStack_1a8 = puVar6;
  pcStack_1a0 = pcVar8;
  uStack_198 = in_x5;
  uStack_190 = in_x6;
  uStack_188 = in_x7;
  uStack_378 = FUN_0040bd28(uStack_254,extraout_x1_00);
  ppuStack_3a0 = &puStack_290;
  ppuStack_398 = &puStack_290;
  puStack_390 = auStack_2d0;
  uStack_358 = 0xffffffc8;
  uStack_354 = 0xffffff80;
  uStack_388 = 0xffffff80ffffffc8;
  ppuStack_370 = ppuStack_3a0;
  ppuStack_368 = ppuStack_398;
  puStack_360 = puStack_390;
  uStack_350 = extraout_d0_00;
  uStack_348 = extraout_var_00;
  uStack_340 = param_2;
  uStack_330 = param_3;
  uStack_320 = param_4;
  uStack_310 = param_5;
  uStack_300 = param_6;
  uStack_2f0 = param_7;
  uStack_2e0 = param_8;
  uStack_2c8 = extraout_x1_01;
  pppuStack_2c0 = pppuVar4;
  pppuStack_2b8 = pppuVar7;
  pcStack_2b0 = pcVar8;
  uStack_2a8 = in_x5;
  uStack_2a0 = in_x6;
  uStack_298 = in_x7;
  FUN_0040bd70(uStack_378,&ppuStack_3a0);
  FUN_0040c0d0(1,0x160);
  return;
}

