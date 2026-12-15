// 功能：功能未能确认；可见调用方 QFileSelectorPrivate::selectionHelper。
// rea decompile_all
// name: FUN_0027a170
// address: 0x27a170
// body: available
// range: 0x27a170-0x27a2d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0027a170(long *param_1,QString *param_2)

{
  char cVar1;
  QString *pQVar2;
  QString *pQVar3;
  long lVar4;
  int iVar5;
  QString *pQVar6;
  QString *pQVar7;
  undefined8 local_8;
  
  lVar4 = *param_1;
  if (0 < *(int *)(lVar4 + 0xc) - *(int *)(lVar4 + 8)) {
    pQVar6 = (QString *)(lVar4 + (long)*(int *)(lVar4 + 8) * 8 + 8);
    pQVar2 = (QString *)FUN_00194424();
    do {
      pQVar6 = pQVar6 + 8;
      if (pQVar2 == pQVar6) {
        return 0;
      }
      cVar1 = operator==(pQVar6,param_2);
    } while (cVar1 == '\0');
    lVar4 = FUN_00194410(param_1);
    iVar5 = (int)((long)pQVar6 - lVar4 >> 3);
    if (iVar5 != -1) {
      local_8 = *(undefined8 *)param_2;
      FUN_001945ac();
      cVar1 = FUN_0019a450(*param_1);
      if (cVar1 != '\0') {
                    /* try { // try from 0027a284 to 0027a287 has its CatchHandler @ 0027a2d8 */
        FUN_0027a0e8(param_1);
      }
      pQVar2 = (QString *)(*param_1 + 0x10 + ((long)*(int *)(*param_1 + 8) + (long)iVar5) * 8);
      pQVar3 = (QString *)FUN_00194424(param_1);
      FUN_00198570(pQVar2);
      pQVar6 = pQVar2;
      pQVar7 = pQVar2;
      while (pQVar6 = pQVar6 + 8, pQVar3 != pQVar6) {
        cVar1 = operator==(pQVar6,(QString *)&local_8);
        if (cVar1 == '\0') {
          *(undefined8 *)pQVar7 = *(undefined8 *)pQVar6;
          pQVar7 = pQVar7 + 8;
        }
        else {
          FUN_00198570(pQVar6);
        }
      }
      *(int *)(*param_1 + 0xc) =
           *(int *)(*param_1 + 0xc) -
           (int)((long)(pQVar2 + ((((long)pQVar3 - (long)(pQVar2 + 8) & 0xfffffffffffffff8U) + 8) -
                                 (long)pQVar7)) >> 3);
      FUN_00198570((QString *)&local_8);
      return (long)(pQVar2 + ((((long)pQVar3 - (long)(pQVar2 + 8) & 0xfffffffffffffff8U) + 8) -
                             (long)pQVar7)) >> 3 & 0xffffffff;
    }
  }
  return 0;
}

