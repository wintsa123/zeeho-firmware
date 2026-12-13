// 功能：功能未能确认；可见对 QSystemError::stdString、QAbstractFileEngine::setError 的调用。
// rea decompile_all
// name: FUN_00277238
// address: 0x277238
// body: available
// range: 0x277238-0x2773d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00277238(long param_1,long param_2,long param_3)

{
  int __fd;
  bool bVar1;
  size_t sVar2;
  int *piVar3;
  ssize_t sVar4;
  undefined4 uVar5;
  long lVar6;
  QAbstractFileEngine *pQVar7;
  undefined1 auStack_8 [8];
  
  pQVar7 = *(QAbstractFileEngine **)(param_1 + 0x18);
  if (param_3 < 0) {
    QSystemError::stdString((QSystemError *)0x16,(int)param_2);
                    /* try { // try from 0027727c to 0027727f has its CatchHandler @ 002773d8 */
    QAbstractFileEngine::setError(pQVar7,2,auStack_8);
  }
  else {
    if (param_3 == 0) {
      lVar6 = 0;
    }
    else if (*(long *)(param_1 + 0x78) == 0) {
      lVar6 = 0;
      if (*(int *)(param_1 + 0x88) != -1) {
        do {
          sVar2 = param_3 - lVar6;
          __fd = *(int *)(param_1 + 0x88);
          if (0x7ffffffffffffffe < sVar2) {
            sVar2 = 0x7fffffffffffffff;
          }
          while (sVar4 = write(__fd,(void *)(param_2 + lVar6),sVar2), sVar4 == -1) {
            piVar3 = __errno_location();
            if (*piVar3 != 4) goto LAB_002772d0;
          }
        } while ((0 < sVar4) && (lVar6 = lVar6 + sVar4, lVar6 < param_3));
      }
    }
    else {
      lVar6 = 0;
      do {
        sVar2 = fwrite((void *)(param_2 + lVar6),1,param_3 - lVar6,*(FILE **)(param_1 + 0x78));
        lVar6 = lVar6 + sVar2;
        if (sVar2 == 0) {
          piVar3 = __errno_location();
          bVar1 = *piVar3 == 4;
        }
        else {
          bVar1 = lVar6 < param_3;
        }
      } while (bVar1);
    }
LAB_002772d0:
    if (param_3 == 0 || lVar6 != 0) {
      *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xffdfffff;
      return lVar6;
    }
    piVar3 = __errno_location();
    uVar5 = 4;
    if (*piVar3 != 0x1c) {
      uVar5 = 2;
    }
    QSystemError::stdString((QSystemError *)0xffffffff,2);
                    /* try { // try from 00277310 to 00277313 has its CatchHandler @ 002773ec */
    QAbstractFileEngine::setError(pQVar7,uVar5,auStack_8);
  }
  FUN_00198570(auStack_8);
  return -1;
}

