// 功能：功能未能确认；可见对 QString::QString、QString::resize 的调用。
// rea decompile_all
// name: FUN_002055b8
// address: 0x2055b8
// body: available
// range: 0x2055b8-0x205717 inclusive
// range: 0x20572c-0x205747 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_002055b8(long *param_1,long *param_2)

{
  short *psVar1;
  bool bVar2;
  char cVar3;
  short *psVar4;
  int iVar5;
  long lVar6;
  short *psVar7;
  short *psVar8;
  short *psVar9;
  short *psVar10;
  short local_18 [4];
  short local_10 [4];
  undefined4 *local_8;
  
  lVar6 = *param_2;
  iVar5 = *(int *)(lVar6 + 4);
  if (iVar5 == 0) {
    *param_1 = lVar6;
    FUN_001945ac(lVar6);
  }
  else {
    psVar7 = (short *)(lVar6 + *(long *)(lVar6 + 0x10));
    bVar2 = true;
    psVar4 = (short *)FUN_002052a4();
    QString::QString((QString *)&local_8,iVar5,0);
    psVar1 = (short *)((long)local_8 + *(long *)(local_8 + 4));
    psVar9 = psVar1;
    while (psVar7 != psVar4) {
      local_18[0] = *psVar7;
      cVar3 = FUN_002052f8(local_18);
      psVar10 = psVar9;
      if (cVar3 == '\0') {
        while( true ) {
          local_10[0] = *psVar7;
          cVar3 = FUN_002052f8(local_10);
          psVar9 = psVar10 + 1;
          if (cVar3 != '\0') break;
          psVar8 = psVar7 + 1;
          *psVar10 = *psVar7;
          psVar7 = psVar8;
          psVar10 = psVar9;
          if (psVar4 == psVar8) goto LAB_002056ac;
        }
        if (*psVar7 != 0x20) {
          bVar2 = false;
        }
        *psVar10 = 0x20;
      }
      else {
        psVar7 = psVar7 + 1;
      }
    }
LAB_002056ac:
    if ((psVar1 != psVar9) && (psVar9[-1] == 0x20)) {
      psVar9 = psVar9 + -1;
    }
    iVar5 = (int)((long)psVar9 - (long)psVar1 >> 1);
    if ((iVar5 == *(int *)(*param_2 + 4)) && (bVar2)) {
      *param_1 = *param_2;
      FUN_001945ac();
    }
    else {
                    /* try { // try from 002056e4 to 002056e7 has its CatchHandler @ 00205718 */
      QString::resize((QString *)&local_8,iVar5);
      *param_1 = (long)local_8;
      local_8 = &QArrayData::shared_null;
    }
    FUN_00198570((QString *)&local_8);
  }
  return param_1;
}

