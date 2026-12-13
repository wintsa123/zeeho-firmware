// 功能：功能未能确认；可见对 QByteArray::QByteArray、QByteArray::resize 的调用。
// rea decompile_all
// name: FUN_001b3828
// address: 0x1b3828
// body: available
// range: 0x1b3828-0x1b3973 inclusive
// range: 0x1b3988-0x1b399b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_001b3828(long *param_1,long *param_2)

{
  char *pcVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  long lVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 *local_8;
  
  lVar7 = *param_2;
  iVar6 = *(int *)(lVar7 + 4);
  if (iVar6 == 0) {
    *param_1 = lVar7;
    FUN_001945ac(lVar7);
  }
  else {
    bVar2 = true;
    pcVar8 = (char *)(lVar7 + *(long *)(lVar7 + 0x10));
    pcVar5 = (char *)FUN_001b3768();
    QByteArray::QByteArray((QByteArray *)&local_8,iVar6,0);
    pcVar1 = (char *)((long)local_8 + *(long *)(local_8 + 4));
    pcVar10 = pcVar1;
    while (pcVar8 != pcVar5) {
      cVar3 = FUN_001b3780(*pcVar8);
      pcVar9 = pcVar10;
      if (cVar3 == '\0') {
        while( true ) {
          cVar3 = *pcVar8;
          cVar4 = FUN_001b3780(cVar3);
          pcVar10 = pcVar9 + 1;
          if (cVar4 != '\0') break;
          *pcVar9 = cVar3;
          pcVar8 = pcVar8 + 1;
          pcVar9 = pcVar10;
          if (pcVar5 == pcVar8) goto LAB_001b390c;
        }
        *pcVar9 = ' ';
        if (cVar3 != ' ') {
          bVar2 = false;
        }
      }
      else {
        pcVar8 = pcVar8 + 1;
      }
    }
LAB_001b390c:
    if (pcVar1 != pcVar10) {
      pcVar10 = pcVar10 + -(ulong)(pcVar10[-1] == ' ');
    }
    iVar6 = (int)pcVar10 - (int)pcVar1;
    if ((iVar6 != *(int *)(*param_2 + 4)) || (!bVar2)) {
                    /* try { // try from 001b3940 to 001b3943 has its CatchHandler @ 001b3974 */
      QByteArray::resize((QByteArray *)&local_8,iVar6);
      *param_1 = (long)local_8;
      local_8 = &QArrayData::shared_null;
    }
    else {
      *param_1 = *param_2;
      FUN_001945ac();
    }
    FUN_00198484((QByteArray *)&local_8);
  }
  return param_1;
}

