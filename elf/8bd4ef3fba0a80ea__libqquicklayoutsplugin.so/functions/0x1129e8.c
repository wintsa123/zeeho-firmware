// 功能：功能未能确认；通过 *param_3 + 0x188 处的函数指针间接调用。
// rea decompile_all
// name: FUN_001129e8
// address: 0x1129e8
// body: available
// range: 0x1129e8-0x112b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a66521f03e09b05c8e184a440ce9e8d58b69de8af1c4ab1662ba0fadc9f05b11
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_001129e8(undefined1 param_1 [16],long param_2,long *param_3,int param_4)

{
  long *plVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined1 auVar10 [16];
  
  lVar6 = (long)param_4;
  if (((double)param_3[lVar6 * 2 + 8] < 0.0) || ((double)param_3[lVar6 * 2 + 9] < 0.0)) {
    param_3[8] = 0;
    param_3[9] = 0;
    param_3[10] = 0;
    param_3[0xb] = 0;
    pcVar3 = *(code **)(*param_3 + 400);
    param_3[0xc] = 0x7ff0000000000000;
    param_3[0xd] = 0x7ff0000000000000;
    uVar2 = (*pcVar3)(param_3);
    uVar4 = *(uint *)(param_3[7] + 8) & 0x7fffffff;
    if ((int)uVar4 < (int)uVar2) {
      uVar5 = 8;
      uVar4 = uVar2;
    }
    else {
      uVar5 = 0;
    }
    plVar1 = param_3 + 7;
    FUN_001133e4(plVar1,uVar2,uVar4,uVar5);
    for (uVar7 = 0; (int)uVar7 < (int)uVar2; uVar7 = uVar7 + 1) {
      FUN_00113604(plVar1);
      lVar9 = *plVar1 + *(long *)(*plVar1 + 0x10) + uVar7 * 0x40;
      uVar5 = (**(code **)(*param_3 + 0x188))(param_3,uVar7 & 0xffffffff);
      FUN_00112878(uVar5,lVar9);
      lVar8 = FUN_00113364(param_3 + 8,lVar9);
      param_3[8] = lVar8;
      param_3[9] = param_2;
      lVar9 = FUN_00113364(param_3 + 10,lVar9 + 0x10);
      param_3[10] = lVar9;
      param_3[0xb] = param_2;
    }
  }
  auVar10._8_8_ = 0;
  auVar10._0_8_ = param_3[lVar6 * 2 + 8];
  return auVar10;
}

