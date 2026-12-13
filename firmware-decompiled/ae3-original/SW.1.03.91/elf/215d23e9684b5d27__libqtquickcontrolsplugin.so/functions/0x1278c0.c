// 功能：功能未能确认；可见对 QPersistentModelIndex::operator_cast_to_QModelIndex_ 的调用。
// rea decompile_all
// name: FUN_001278c0
// address: 0x1278c0
// body: available
// range: 0x1278c0-0x127a3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001278c0(long param_1,QModelIndex *param_2)

{
  long lVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  QModelIndex *pQVar5;
  QPersistentModelIndex *pQVar6;
  int iVar7;
  
  cVar3 = FUN_0012adfc(param_2);
  if (cVar3 != '\0') {
    pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(param_1 + 0x20));
    cVar3 = FUN_0012ae24(param_2,pQVar5);
    if ((cVar3 == '\0') &&
       (lVar1 = param_1 + 0x28,
       *(int *)(*(long *)(param_1 + 0x28) + 0xc) != *(int *)(*(long *)(param_1 + 0x28) + 8))) {
      iVar4 = FUN_0011f464(lVar1);
      iVar2 = *(int *)(param_1 + 0x40) + -1;
      iVar7 = iVar4 - *(int *)(param_1 + 0x40);
      if (iVar7 < iVar2) {
        iVar2 = iVar7;
      }
      for (iVar7 = 0; iVar7 < iVar2; iVar7 = iVar7 + 1) {
        pQVar6 = (QPersistentModelIndex *)FUN_0012b05c(lVar1,*(int *)(param_1 + 0x40) + iVar7);
        cVar3 = QPersistentModelIndex::operator==(pQVar6,param_2);
        if (cVar3 != '\0') {
          iVar7 = iVar7 + *(int *)(param_1 + 0x40);
          goto LAB_00127974;
        }
        pQVar6 = (QPersistentModelIndex *)
                 FUN_0012b05c(lVar1,(*(int *)(param_1 + 0x40) - iVar7) + -1);
        cVar3 = QPersistentModelIndex::operator==(pQVar6,param_2);
        if (cVar3 != '\0') {
          iVar7 = (*(int *)(param_1 + 0x40) - iVar7) + -1;
          goto LAB_00127974;
        }
      }
      iVar7 = iVar2 + *(int *)(param_1 + 0x40);
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      for (; iVar7 < iVar4; iVar7 = iVar7 + 1) {
        pQVar6 = (QPersistentModelIndex *)FUN_0012b05c(lVar1,iVar7);
        cVar3 = QPersistentModelIndex::operator==(pQVar6,param_2);
        if (cVar3 != '\0') goto LAB_00127974;
      }
      iVar7 = *(int *)(param_1 + 0x40) - iVar2;
      if (iVar4 < iVar7) {
        iVar7 = iVar4;
      }
      while (iVar7 = iVar7 + -1, -1 < iVar7) {
        pQVar6 = (QPersistentModelIndex *)FUN_0012b05c(lVar1,iVar7);
        cVar3 = QPersistentModelIndex::operator==(pQVar6,param_2);
        if (cVar3 != '\0') {
LAB_00127974:
          *(int *)(param_1 + 0x40) = iVar7;
          return iVar7;
        }
      }
    }
  }
  return -1;
}

