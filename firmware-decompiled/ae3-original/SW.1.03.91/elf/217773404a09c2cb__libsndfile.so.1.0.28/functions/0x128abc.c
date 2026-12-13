// 功能：功能未能确认；检查条件 param_3 < 0x18。
// rea decompile_all
// name: FUN_00128abc
// address: 0x128abc
// body: available
// range: 0x128abc-0x128c1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00128abc(undefined4 *param_1,long param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 extraout_w8;
  undefined4 extraout_w9;
  undefined4 extraout_w10;
  undefined4 extraout_w11;
  undefined1 extraout_w12;
  undefined1 extraout_w13;
  undefined1 extraout_w14;
  
  if ((((*(char *)(param_2 + 4) == 'f') && (*(char *)(param_2 + 5) == 'r')) &&
      (*(char *)(param_2 + 6) == 'm')) && (*(char *)(param_2 + 7) == 'a')) {
    param_2 = param_2 + 0xc;
    param_3 = param_3 - 0xc;
  }
  if (((*(char *)(param_2 + 4) == 'a') && (*(char *)(param_2 + 5) == 'l')) &&
     ((*(char *)(param_2 + 6) == 'a' && (*(char *)(param_2 + 7) == 'c')))) {
    param_2 = param_2 + 0xc;
    param_3 = param_3 - 0xc;
  }
  if (param_3 < 0x18) {
    return 0xffeffffe;
  }
  uVar1 = FUN_00128a90(param_2,0);
  if (uVar1 < 0x1001) {
    uVar4 = (uint)*(byte *)(param_2 + 4);
    uVar1 = (uint)*(byte *)(param_2 + 5);
    uVar3 = CONCAT11(*(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb));
    FUN_00128a90(*(undefined1 *)(param_2 + 9),param_2,0xc);
    FUN_00128a90(param_2,0x10);
    uVar2 = FUN_00128a90(param_2,0x14);
    *param_1 = extraout_w9;
    *(char *)(param_1 + 1) = (char)uVar4;
    *(char *)((long)param_1 + 5) = (char)uVar1;
    *(undefined1 *)((long)param_1 + 6) = extraout_w14;
    *(undefined1 *)((long)param_1 + 7) = extraout_w13;
    *(undefined1 *)(param_1 + 2) = extraout_w12;
    *(char *)((long)param_1 + 9) = (char)extraout_w8;
    *(undefined2 *)((long)param_1 + 10) = uVar3;
    param_1[3] = extraout_w11;
    param_1[4] = extraout_w10;
    param_1[5] = uVar2;
    param_1[0x3007] = extraout_w8;
    if (uVar4 == 0) {
      uVar2 = 0xfff00000;
      if ((uVar1 - 8 & 0xff) < 0x19) {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0xffefffff;
    }
  }
  else {
    uVar2 = 0xfffffd66;
  }
  return uVar2;
}

