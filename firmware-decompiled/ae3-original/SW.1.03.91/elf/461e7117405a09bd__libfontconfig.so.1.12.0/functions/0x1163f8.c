// 功能：功能未能确认；可见对 FcStrListCreate、FcStrListNext 的调用。
// rea decompile_all
// name: FUN_001163f8
// address: 0x1163f8
// body: available
// range: 0x1163f8-0x116543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001163f8(long *param_1,undefined8 param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  int extraout_w8;
  int extraout_w8_00;
  ulong uVar7;
  ulong extraout_x8;
  ulong extraout_x8_00;
  ulong extraout_x8_01;
  ulong extraout_x8_02;
  ulong extraout_x8_03;
  undefined *puVar8;
  undefined *extraout_x9;
  undefined *extraout_x9_00;
  undefined *extraout_x9_01;
  long extraout_x9_02;
  long extraout_x9_03;
  undefined *puVar9;
  long extraout_x10;
  long extraout_x10_00;
  int extraout_w11;
  int extraout_w11_00;
  ulong extraout_x11;
  
  uVar2 = FUN_00115d9c(param_2);
  if ((int)uVar2 < 0) {
    uVar7 = (ulong)~uVar2;
  }
  else {
    iVar4 = FUN_00115ce4(uVar2,param_1,uVar2);
    uVar7 = extraout_x8;
    if (iVar4 != 0) {
      return true;
    }
  }
  iVar4 = (int)uVar7 + -1;
  puVar8 = &DAT_00126000;
  puVar9 = &DAT_00126b98 + (long)iVar4 * 0x28;
  while ((iVar4 != -1 &&
         (iVar4 = FUN_001162cc(puVar9,param_2), uVar7 = extraout_x8_00, puVar8 = extraout_x9,
         iVar4 != 2))) {
    iVar3 = FUN_00115ce4(param_1,extraout_x11 & 0xffffffff);
    uVar7 = extraout_x8_01;
    puVar8 = extraout_x9_00;
    lVar5 = extraout_x10;
    iVar4 = extraout_w11;
    if ((iVar3 != 0) &&
       (iVar3 = FUN_00115d2c(extraout_x10,param_2), uVar7 = extraout_x8_02, puVar8 = extraout_x9_01,
       lVar5 = extraout_x10_00, iVar4 = extraout_w11_00, iVar3 != 0)) {
      return true;
    }
    iVar4 = iVar4 + -1;
    puVar9 = (undefined *)(lVar5 + -0x28);
  }
  puVar8 = puVar8 + (long)(int)uVar7 * 0x28 + 0xb98;
  while (((int)uVar7 < 0xf6 && (iVar4 = FUN_001162cc(puVar8,param_2), iVar4 != 2))) {
    iVar3 = FUN_00115ce4(param_1,extraout_x8_03 & 0xffffffff);
    lVar5 = extraout_x9_02;
    iVar4 = extraout_w8;
    if ((iVar3 != 0) &&
       (iVar3 = FUN_00115d2c(extraout_x9_02,param_2), lVar5 = extraout_x9_03, iVar4 = extraout_w8_00
       , iVar3 != 0)) {
      return true;
    }
    uVar7 = (ulong)(iVar4 + 1);
    puVar8 = (undefined *)(lVar5 + 0x28);
  }
  if ((*param_1 == 0) || (lVar5 = FcStrListCreate(), lVar5 == 0)) {
    bVar1 = false;
  }
  else {
    do {
      lVar6 = FcStrListNext(lVar5);
      if (lVar6 == 0) break;
      iVar4 = FUN_00115d2c(lVar6,param_2);
    } while (iVar4 == 0);
    FcStrListDone(lVar5);
    bVar1 = lVar6 != 0;
  }
  return bVar1;
}

