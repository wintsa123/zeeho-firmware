// 功能：功能未能确认；函数体调用了 FUN_002b20d8、FUN_00206728。
// rea decompile_all
// name: FUN_002b20d8
// address: 0x2b20d8
// body: available
// range: 0x2b20d8-0x2b223b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b20d8(int *param_1,int *param_2,long param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  int *piVar7;
  long lVar8;
  
  while( true ) {
    lVar5 = (long)param_2 - (long)param_1;
    if (lVar5 < 0x41) goto LAB_002b2228;
    if (param_3 == 0) break;
    param_3 = param_3 + -1;
    iVar3 = *param_1;
    iVar1 = param_1[1];
    iVar2 = param_2[-1];
    iVar4 = param_1[lVar5 >> 3];
    if (iVar1 < iVar4) {
      if (iVar2 <= iVar4) {
        if (iVar1 < iVar2) goto LAB_002b21ac;
        goto LAB_002b21c0;
      }
LAB_002b2198:
      *param_1 = iVar4;
      param_1[lVar5 >> 3] = iVar3;
    }
    else if (iVar1 < iVar2) {
LAB_002b21c0:
      *param_1 = iVar1;
      param_1[1] = iVar3;
    }
    else {
      if (iVar2 <= iVar4) goto LAB_002b2198;
LAB_002b21ac:
      *param_1 = iVar2;
      param_2[-1] = iVar3;
    }
    piVar6 = param_2;
    piVar7 = param_1;
    while( true ) {
      do {
        piVar7 = piVar7 + 1;
        iVar3 = *piVar7;
      } while (iVar3 < *param_1);
      do {
        piVar6 = piVar6 + -1;
      } while (*param_1 < *piVar6);
      if (piVar6 <= piVar7) break;
      *piVar7 = *piVar6;
      *piVar6 = iVar3;
    }
    FUN_002b20d8(piVar7,param_2,param_3);
    param_2 = piVar7;
  }
  for (lVar8 = (lVar5 >> 2) + -2 >> 1; FUN_00206728(param_1,lVar8,lVar5 >> 2,param_1[lVar8],0),
      lVar8 != 0; lVar8 = lVar8 + -1) {
  }
  while (4 < (long)param_2 - (long)param_1) {
    param_2 = param_2 + -1;
    iVar3 = *param_2;
    *param_2 = *param_1;
    FUN_00206728(param_1,0,(long)param_2 - (long)param_1 >> 2,iVar3,0);
  }
LAB_002b2228:
  return;
}

