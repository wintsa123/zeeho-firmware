// 功能：功能未能确认；可见对 QPersistentModelIndex::parent、QPersistentModelIndex::model 的调用。
// rea decompile_all
// name: QItemSelection::split
// address: 0x2a3fa8
// body: available
// range: 0x2a3fa8-0x2a429f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QItemSelection::split(QItemSelectionRange const&, QItemSelectionRange const&, QItemSelection*) */

void QItemSelection::split
               (QItemSelectionRange *param_1,QItemSelectionRange *param_2,QItemSelection *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [24];
  undefined1 auStack_30 [24];
  undefined1 auStack_18 [24];
  
  QPersistentModelIndex::parent();
  QPersistentModelIndex::parent();
  cVar1 = FUN_002a95f4(auStack_30,auStack_18);
  if (cVar1 == '\0') {
    lVar10 = QPersistentModelIndex::model((QPersistentModelIndex *)param_1);
    lVar11 = QPersistentModelIndex::model((QPersistentModelIndex *)param_2);
    if (lVar10 == lVar11) {
      QPersistentModelIndex::parent();
      iVar2 = QPersistentModelIndex::row((QPersistentModelIndex *)param_1);
      iVar3 = QPersistentModelIndex::column((QPersistentModelIndex *)param_1);
      iVar4 = QPersistentModelIndex::row((QPersistentModelIndex *)(param_1 + 8));
      iVar5 = QPersistentModelIndex::column((QPersistentModelIndex *)(param_1 + 8));
      iVar6 = QPersistentModelIndex::row((QPersistentModelIndex *)param_2);
      iVar7 = QPersistentModelIndex::column((QPersistentModelIndex *)param_2);
      iVar8 = QPersistentModelIndex::row((QPersistentModelIndex *)(param_2 + 8));
      iVar9 = QPersistentModelIndex::column((QPersistentModelIndex *)(param_2 + 8));
      plVar12 = (long *)QPersistentModelIndex::model((QPersistentModelIndex *)param_1);
      if (iVar2 < iVar6) {
        (**(code **)(*plVar12 + 0x60))(auStack_30,plVar12,iVar2,iVar3,auStack_48);
        (**(code **)(*plVar12 + 0x60))(auStack_18,plVar12,iVar6 + -1,iVar5,auStack_48);
        FUN_002a972c(auStack_58,auStack_30,auStack_18);
                    /* try { // try from 002a4108 to 002a410b has its CatchHandler @ 002a42a0 */
        FUN_002aa1dc(param_3,auStack_58);
        FUN_002a9a60(auStack_58);
        iVar2 = iVar6;
      }
      if (iVar8 < iVar4) {
        (**(code **)(*plVar12 + 0x60))(auStack_30,plVar12,iVar8 + 1,iVar3,auStack_48);
        (**(code **)(*plVar12 + 0x60))(auStack_18,plVar12,iVar4,iVar5,auStack_48);
        FUN_002a972c(auStack_58,auStack_30,auStack_18);
                    /* try { // try from 002a4184 to 002a4187 has its CatchHandler @ 002a42b4 */
        FUN_002aa1dc(param_3,auStack_58);
        FUN_002a9a60(auStack_58);
        iVar4 = iVar8;
      }
      if (iVar3 < iVar7) {
        (**(code **)(*plVar12 + 0x60))(auStack_30,plVar12,iVar2,iVar3,auStack_48);
        (**(code **)(*plVar12 + 0x60))(auStack_18,plVar12,iVar4,iVar7 + -1,auStack_48);
        FUN_002a972c(auStack_58,auStack_30,auStack_18);
                    /* try { // try from 002a4200 to 002a4203 has its CatchHandler @ 002a42c0 */
        FUN_002aa1dc(param_3,auStack_58);
        FUN_002a9a60(auStack_58);
      }
      if (iVar9 < iVar5) {
        (**(code **)(*plVar12 + 0x60))(auStack_30,plVar12,iVar2,iVar9 + 1,auStack_48);
        (**(code **)(*plVar12 + 0x60))(auStack_18,plVar12,iVar4,iVar5,auStack_48);
        FUN_002a972c(auStack_58,auStack_30,auStack_18);
                    /* try { // try from 002a4278 to 002a427b has its CatchHandler @ 002a42cc */
        FUN_002aa1dc(param_3,auStack_58);
        FUN_002a9a60(auStack_58);
      }
    }
  }
  return;
}

