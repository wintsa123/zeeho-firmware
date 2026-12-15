// 功能：功能未能确认；可见调用方 QPathClipper::doClip。
// rea decompile_all
// name: FUN_0034c910
// address: 0x34c910
// body: available
// range: 0x34c910-0x34ca73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034c910(double *param_1,double *param_2,long param_3)

{
  long lVar1;
  double *pdVar2;
  double *pdVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  while( true ) {
    lVar1 = (long)param_2 - (long)param_1;
    if (lVar1 < 0x81) goto LAB_0034ca60;
    if (param_3 == 0) break;
    param_3 = param_3 + -1;
    dVar5 = *param_1;
    dVar8 = param_1[1];
    dVar6 = param_2[-1];
    dVar7 = param_1[lVar1 >> 4];
    if (dVar7 <= dVar8) {
      if (dVar6 <= dVar8) {
        if (dVar7 < dVar6) goto LAB_0034c9e4;
        goto LAB_0034c9d0;
      }
LAB_0034c9f8:
      *param_1 = dVar8;
      param_1[1] = dVar5;
    }
    else if (dVar6 <= dVar7) {
      if (dVar6 <= dVar8) goto LAB_0034c9f8;
LAB_0034c9e4:
      *param_1 = dVar6;
      param_2[-1] = dVar5;
    }
    else {
LAB_0034c9d0:
      *param_1 = dVar7;
      param_1[lVar1 >> 4] = dVar5;
    }
    pdVar2 = param_2;
    pdVar3 = param_1;
    while( true ) {
      do {
        pdVar3 = pdVar3 + 1;
        dVar5 = *pdVar3;
      } while (dVar5 < *param_1);
      do {
        pdVar2 = pdVar2 + -1;
      } while (*param_1 < *pdVar2);
      if (pdVar2 <= pdVar3) break;
      *pdVar3 = *pdVar2;
      *pdVar2 = dVar5;
    }
    FUN_0034c910(pdVar3,param_2,param_3);
    param_2 = pdVar3;
  }
  for (lVar4 = (lVar1 >> 3) + -2 >> 1; FUN_0034e4b4(param_1[lVar4],param_1,lVar4,lVar1 >> 3,0),
      lVar4 != 0; lVar4 = lVar4 + -1) {
  }
  while (8 < (long)param_2 - (long)param_1) {
    param_2 = param_2 + -1;
    dVar5 = *param_2;
    *param_2 = *param_1;
    FUN_0034e4b4(dVar5,param_1,0,(long)param_2 - (long)param_1 >> 3,0);
  }
LAB_0034ca60:
  return;
}

