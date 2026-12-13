// 功能：功能未能确认；可见对 FcStrListCreate、FcStrListNext 的调用。
// rea decompile_all
// name: FcLangSetHasLang
// address: 0x116990
// body: available
// range: 0x116990-0x116adb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FcLangSetHasLang(long *param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined *puVar5;
  undefined *extraout_x8;
  undefined *extraout_x8_00;
  long extraout_x8_01;
  long lVar6;
  long extraout_x9;
  long extraout_x9_00;
  int extraout_w10;
  ulong uVar7;
  ulong extraout_x10;
  ulong extraout_x10_00;
  ulong extraout_x10_01;
  ulong extraout_x10_02;
  int extraout_w11;
  ulong extraout_x11;
  long extraout_x12;
  undefined *puVar8;
  
  uVar1 = FUN_00115d9c(param_2);
  if ((int)uVar1 < 0) {
    uVar7 = (ulong)~uVar1;
  }
  else {
    iVar2 = FUN_00115ce4(param_1,uVar1);
    uVar7 = extraout_x10;
    if (iVar2 != 0) {
      return 0;
    }
  }
  iVar2 = (int)uVar7 + -1;
  puVar5 = &DAT_00126000;
  uVar1 = 2;
  lVar6 = (long)iVar2 * 0x28;
  puVar8 = &DAT_00126b98 + lVar6;
  while (iVar2 != -1) {
    uVar3 = FUN_001162cc(param_2,puVar8);
    puVar5 = extraout_x8;
    lVar6 = extraout_x9;
    uVar7 = extraout_x10_00;
    if (uVar3 == 2) break;
    iVar2 = FUN_00115ce4(param_1,extraout_x11 & 0xffffffff);
    if ((iVar2 != 0) && (uVar3 < uVar1)) {
      uVar1 = uVar3;
    }
    iVar2 = extraout_w11 + -1;
    puVar8 = (undefined *)(extraout_x12 + -0x28);
    puVar5 = extraout_x8_00;
    lVar6 = extraout_x9_00;
    uVar7 = extraout_x10_01;
  }
  puVar5 = puVar5 + lVar6 + 0xbc0;
  while (((int)uVar7 < 0xf6 && (uVar3 = FUN_001162cc(param_2,puVar5), uVar3 != 2))) {
    iVar2 = FUN_00115ce4(param_1,extraout_x10_02 & 0xffffffff);
    if ((iVar2 != 0) && (uVar3 < uVar1)) {
      uVar1 = uVar3;
    }
    uVar7 = (ulong)(extraout_w10 + 1);
    puVar5 = (undefined *)(extraout_x8_01 + 0x28);
  }
  if ((*param_1 != 0) && (lVar6 = FcStrListCreate(), lVar6 != 0)) {
    while ((uVar1 != 0 && (lVar4 = FcStrListNext(lVar6), lVar4 != 0))) {
      uVar3 = FUN_001162cc(param_2,lVar4);
      if (uVar3 < uVar1) {
        uVar1 = uVar3;
      }
    }
    FcStrListDone(lVar6);
  }
  return uVar1;
}

