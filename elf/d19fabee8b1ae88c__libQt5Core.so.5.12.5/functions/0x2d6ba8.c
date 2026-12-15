// 功能：QMetaType：注销 ConverterFunction。
// rea decompile_all
// name: QMetaType::unregisterConverterFunction
// address: 0x2d6ba8
// body: available
// range: 0x2d6ba8-0x2d6cbb inclusive
// range: 0x2d6cd0-0x2d6ceb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaType::unregisterConverterFunction(int, int) */

void QMetaType::unregisterConverterFunction(int param_1,int param_2)

{
  undefined8 *puVar1;
  short sVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  QHashData *pQVar8;
  int local_10;
  int iStack_c;
  long local_8;
  
  iVar4 = FUN_001945a4(&DAT_005067b0);
  if (-2 < iVar4) {
    lVar5 = FUN_002d43a0();
    puVar1 = (undefined8 *)(lVar5 + 8);
    local_10 = param_1;
    iStack_c = param_2;
    local_8 = lVar5;
    FUN_0024e58c(&local_8);
    if (*(int *)(*(long *)(lVar5 + 8) + 0x14) != 0) {
                    /* try { // try from 002d6c08 to 002d6c67 has its CatchHandler @ 002d6cec */
      FUN_002d9268(puVar1);
      plVar6 = (long *)FUN_002d934c(puVar1,&local_10,0);
      if (*plVar6 != *(long *)(lVar5 + 8)) {
        do {
          puVar7 = (undefined8 *)*plVar6;
          pQVar8 = (QHashData *)*puVar7;
          if ((pQVar8 == (QHashData *)*puVar1) ||
             (*(int *)(pQVar8 + 0xc) != *(int *)((long)puVar7 + 0xc))) {
            bVar3 = false;
          }
          else {
            bVar3 = *(int *)(pQVar8 + 0x10) == *(int *)(puVar7 + 2);
          }
          QHashData::freeNode((QHashData *)*puVar1,puVar7);
          *plVar6 = (long)pQVar8;
          pQVar8 = (QHashData *)*puVar1;
          iVar4 = *(int *)(pQVar8 + 0x14);
          *(int *)(pQVar8 + 0x14) = iVar4 + -1;
        } while (bVar3);
        if (iVar4 + -1 <= *(int *)(pQVar8 + 0x20) >> 3) {
          sVar2 = *(short *)(pQVar8 + 0x1c);
          if (sVar2 < *(short *)(pQVar8 + 0x1e)) {
            iVar4 = *(short *)(pQVar8 + 0x1e) + -2;
            if (iVar4 < sVar2) {
              iVar4 = (int)sVar2;
            }
                    /* try { // try from 002d6cb4 to 002d6cb7 has its CatchHandler @ 002d6cbc */
            QHashData::rehash(pQVar8,iVar4);
          }
        }
      }
    }
    FUN_0020d144(&local_8);
  }
  return;
}

