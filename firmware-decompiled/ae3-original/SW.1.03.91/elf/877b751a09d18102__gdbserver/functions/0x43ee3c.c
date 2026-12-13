// 功能：功能未能确认；函数体调用了 FUN_0043ee2c、FUN_0043ee34。
// rea decompile_all
// name: FUN_0043ee3c
// address: 0x43ee3c
// body: available
// range: 0x43ee3c-0x43f14b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0043ee3c(long *param_1,long *param_2)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  if (param_2 == param_1) {
    return param_1;
  }
  cVar2 = FUN_0043ee2c();
  if (cVar2 == '\0') goto LAB_0043ef40;
  cVar2 = FUN_0043ee34();
  if (cVar2 == '\x01') {
LAB_0043eec0:
    bVar1 = false;
  }
  else {
    uVar3 = FUN_0043f308(param_1);
    uVar4 = FUN_0043fcbc(param_2);
    cVar2 = FUN_0043fcd0(uVar3,uVar4);
    if (cVar2 == '\0') goto LAB_0043eec0;
    bVar1 = true;
  }
  if (bVar1) {
    FUN_0043fce8(param_1);
    FUN_0043fd14(param_1,*param_1,param_1[2] - *param_1 >> 4);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  uVar3 = FUN_0043f308(param_1);
  uVar4 = FUN_0043fcbc(param_2);
  FUN_0043fd50(uVar3,uVar4);
LAB_0043ef40:
  uVar5 = FUN_0042caac(param_2);
  uVar6 = FUN_0043fd78(param_1);
  if (uVar6 < uVar5) {
    uVar3 = FUN_0043fda4(param_2);
    uVar4 = FUN_0043fdd4(param_2);
    lVar7 = FUN_0043fe04(param_1,uVar5,uVar3,uVar4);
    lVar9 = *param_1;
    lVar10 = param_1[1];
    uVar3 = FUN_0043f308(param_1);
    FUN_0043f31c(lVar9,lVar10,uVar3);
    FUN_0043fd14(param_1,*param_1,param_1[2] - *param_1 >> 4);
    *param_1 = lVar7;
    param_1[2] = *param_1 + uVar5 * 0x10;
  }
  else {
    uVar6 = FUN_0042caac(param_1);
    if (uVar6 < uVar5) {
      lVar10 = *param_2;
      lVar9 = *param_2;
      lVar7 = FUN_0042caac(param_1);
      FUN_0043ff20(lVar10,lVar9 + lVar7 * 0x10,*param_1);
      lVar9 = *param_2;
      lVar7 = FUN_0042caac(param_1);
      lVar10 = param_2[1];
      lVar11 = param_1[1];
      uVar3 = FUN_0043f308(param_1);
      FUN_0043ff68(lVar9 + lVar7 * 0x10,lVar10,lVar11,uVar3);
    }
    else {
      uVar3 = FUN_0043fda4(param_2);
      uVar4 = FUN_0043fdd4(param_2);
      uVar8 = FUN_0043fe88(param_1);
      uVar3 = FUN_0043feac(uVar3,uVar4,uVar8);
      uVar4 = FUN_0043f994(param_1);
      uVar8 = FUN_0043f308(param_1);
      FUN_0043fef4(uVar3,uVar4,uVar8);
    }
  }
  param_1[1] = *param_1 + uVar5 * 0x10;
  return param_1;
}

