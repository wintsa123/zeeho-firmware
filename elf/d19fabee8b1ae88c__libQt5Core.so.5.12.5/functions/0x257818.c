// 功能：功能未能确认；可见对 QRegExp::QRegExp、QArrayData::allocate 的调用。
// rea decompile_all
// name: FUN_00257818
// address: 0x257818
// body: available
// range: 0x257818-0x257a43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00257818(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  QRegExp *pQVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  QRegExp *pQVar6;
  long lVar7;
  undefined4 *puVar8;
  QRegExp *pQVar9;
  size_t __n;
  
  puVar8 = (undefined4 *)*param_1;
  cVar3 = FUN_0019a450(puVar8);
  if (param_3 == 0) {
    puVar8 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar3 == '\0')) {
    pQVar6 = (QRegExp *)((long)puVar8 + *(long *)(puVar8 + 4) + (long)(int)puVar8[1] * 8);
    pQVar9 = (QRegExp *)((long)puVar8 + *(long *)(puVar8 + 4) + (long)param_2 * 8);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; pQVar6 != pQVar9; pQVar6 = pQVar6 + 8) {
        if (pQVar6 != (QRegExp *)0x0) {
          QRegExp::QRegExp(pQVar6);
        }
      }
    }
    else {
      FUN_00256440(pQVar9);
    }
    puVar8[1] = param_2;
  }
  else {
    puVar8 = (undefined4 *)QArrayData::allocate(8,8,(long)(int)param_3,param_4);
    if (puVar8 == (undefined4 *)0x0) {
                    /* try { // try from 00257974 to 00257977 has its CatchHandler @ 00257ab4 */
      qBadAlloc();
    }
    lVar5 = *param_1;
    lVar7 = *(long *)(lVar5 + 0x10);
    pQVar9 = (QRegExp *)((long)puVar8 + *(long *)(puVar8 + 4));
    puVar8[1] = param_2;
    pQVar6 = (QRegExp *)(lVar5 + lVar7);
    iVar2 = *(int *)(lVar5 + 4);
    if (param_2 <= *(int *)(lVar5 + 4)) {
      iVar2 = param_2;
    }
    pQVar1 = (QRegExp *)(lVar5 + lVar7 + (long)iVar2 * 8);
    if (cVar3 == '\0') {
      __n = (long)pQVar1 - (long)pQVar6;
      memcpy(pQVar9,pQVar6,__n);
      lVar5 = *param_1;
      pQVar9 = pQVar9 + __n;
      if (param_2 < *(int *)(lVar5 + 4)) {
        FUN_00256440(lVar5 + *(long *)(lVar5 + 0x10) + (long)param_2 * 8,
                     lVar5 + *(long *)(lVar5 + 0x10) + (long)*(int *)(lVar5 + 4) * 8);
      }
    }
    else {
      for (; pQVar1 != pQVar6; pQVar6 = pQVar6 + 8) {
        if (pQVar9 != (QRegExp *)0x0) {
                    /* try { // try from 0025799c to 0025799f has its CatchHandler @ 00257a44 */
          QRegExp::QRegExp(pQVar9,pQVar6);
        }
        pQVar9 = pQVar9 + 8;
      }
    }
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; pQVar9 != (QRegExp *)((long)puVar8 + *(long *)(puVar8 + 4) + (long)(int)puVar8[1] * 8);
          pQVar9 = pQVar9 + 8) {
        if (pQVar9 != (QRegExp *)0x0) {
                    /* try { // try from 002579cc to 002579cf has its CatchHandler @ 00257a90 */
          QRegExp::QRegExp(pQVar9);
        }
      }
    }
    *(byte *)((long)puVar8 + 0xb) =
         *(byte *)((long)puVar8 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if (puVar8 != (undefined4 *)*param_1) {
    cVar4 = FUN_001945f4();
    if (cVar4 == '\0') {
      if (param_3 == 0 || cVar3 != '\0') {
        FUN_00256474();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,8,8);
      }
    }
    *param_1 = (long)puVar8;
  }
  return;
}

