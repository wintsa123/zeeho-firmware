// 功能：QItemSelectionModel：发出 SelectionChanged。
// rea decompile_all
// name: QItemSelectionModel::emitSelectionChanged
// address: 0x2a7bf0
// body: available
// range: 0x2a7bf0-0x2a7fff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QItemSelectionModel::emitSelectionChanged(QItemSelection const&, QItemSelection const&) */

void __thiscall
QItemSelectionModel::emitSelectionChanged
          (QItemSelectionModel *this,QItemSelection *param_1,QItemSelection *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  QItemSelectionRange *pQVar12;
  QItemSelectionRange *pQVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  long lVar16;
  QItemSelection aQStack_28 [8];
  QItemSelection aQStack_20 [8];
  undefined4 *local_18;
  undefined1 auStack_10 [16];
  
  cVar3 = FUN_001943f8(param_2);
  if (((cVar3 == '\0') || (cVar3 = FUN_001943f8(param_1), cVar3 == '\0')) &&
     (*(long *)param_2 != *(long *)param_1)) {
    iVar4 = FUN_001943e0(param_2);
    iVar5 = FUN_001943e0(param_1);
    if (iVar4 == iVar5) {
      lVar9 = FUN_00194410(param_2);
      lVar10 = FUN_00194424(param_2);
      lVar11 = FUN_00194410(param_1);
      lVar16 = 0;
      do {
        if (lVar10 == lVar9 + lVar16) {
          return;
        }
        puVar1 = (undefined8 *)(lVar11 + lVar16);
        puVar2 = (undefined8 *)(lVar9 + lVar16);
        lVar16 = lVar16 + 8;
        cVar3 = FUN_002a98cc(*puVar2,*puVar1);
      } while (cVar3 != '\0');
    }
    cVar3 = FUN_001943f8(param_2);
    if ((cVar3 == '\0') && (cVar3 = FUN_001943f8(param_1), cVar3 == '\0')) {
      FUN_002a9f80(aQStack_28,param_2);
                    /* try { // try from 002a7ce8 to 002a7ceb has its CatchHandler @ 002a803c */
      FUN_002a9f80(aQStack_20,param_1);
      for (iVar4 = 0; iVar5 = FUN_001943e0(aQStack_28), iVar4 < iVar5; iVar4 = iVar4 + iVar6 + 1) {
        iVar5 = 0;
        iVar6 = 1;
        while( true ) {
          iVar7 = FUN_001943e0(aQStack_20);
          iVar8 = FUN_001943e0(aQStack_28);
          if ((iVar7 <= iVar5) || (iVar8 <= iVar4)) break;
          uVar14 = FUN_002a9c7c(aQStack_28,iVar4);
          uVar15 = FUN_002a9c7c(aQStack_20,iVar5);
                    /* try { // try from 002a7df8 to 002a7e1b has its CatchHandler @ 002a8034 */
          cVar3 = FUN_002a98cc(uVar14,uVar15);
          if (cVar3 == '\0') {
            iVar5 = iVar5 + 1;
          }
          else {
            FUN_002aae7c(aQStack_28,iVar4);
            FUN_002aae7c(aQStack_20,iVar5);
            iVar6 = 0;
          }
        }
      }
      local_18 = &QListData::shared_null;
      for (iVar4 = 0; iVar5 = FUN_001943e0(aQStack_28), iVar4 < iVar5; iVar4 = iVar4 + 1) {
        for (iVar5 = 0; iVar6 = FUN_001943e0(aQStack_20), iVar5 < iVar6; iVar5 = iVar5 + 1) {
          pQVar12 = (QItemSelectionRange *)FUN_002a9c7c(aQStack_28,iVar4);
          pQVar13 = (QItemSelectionRange *)FUN_002a9c7c(aQStack_20,iVar5);
                    /* try { // try from 002a7d8c to 002a7d8f has its CatchHandler @ 002a802c */
          cVar3 = QItemSelectionRange::intersects(pQVar12,pQVar13);
          if (cVar3 != '\0') {
            pQVar12 = (QItemSelectionRange *)FUN_002a9c7c(aQStack_28,iVar4);
            FUN_002a9c7c(aQStack_20,iVar5);
                    /* try { // try from 002a7e58 to 002a7e5b has its CatchHandler @ 002a802c */
            QItemSelectionRange::intersected(pQVar12);
                    /* try { // try from 002a7e64 to 002a7e67 has its CatchHandler @ 002a8000 */
            FUN_002aa1dc(&local_18,auStack_10);
            FUN_002a9a60(auStack_10);
          }
        }
      }
      for (iVar4 = 0; iVar5 = FUN_001943e0(&local_18), iVar4 < iVar5; iVar4 = iVar4 + 1) {
        iVar5 = 0;
        while (iVar6 = FUN_001943e0(aQStack_28), iVar5 < iVar6) {
          pQVar12 = (QItemSelectionRange *)FUN_002a9c7c(aQStack_28,iVar5);
          pQVar13 = (QItemSelectionRange *)FUN_002a9c7c(&local_18,iVar4);
                    /* try { // try from 002a7ed0 to 002a7ffb has its CatchHandler @ 002a802c */
          cVar3 = QItemSelectionRange::intersects(pQVar12,pQVar13);
          if (cVar3 == '\0') {
            iVar5 = iVar5 + 1;
          }
          else {
            pQVar12 = (QItemSelectionRange *)FUN_002a9c7c(aQStack_28,iVar5);
            pQVar13 = (QItemSelectionRange *)FUN_002a9c7c(&local_18,iVar4);
            QItemSelection::split(pQVar12,pQVar13,aQStack_28);
            FUN_002aae7c(aQStack_28,iVar5);
          }
        }
        iVar5 = 0;
        while (iVar6 = FUN_001943e0(aQStack_20), iVar5 < iVar6) {
          pQVar12 = (QItemSelectionRange *)FUN_002a9c7c(aQStack_20,iVar5);
          pQVar13 = (QItemSelectionRange *)FUN_002a9c7c(&local_18,iVar4);
          cVar3 = QItemSelectionRange::intersects(pQVar12,pQVar13);
          if (cVar3 == '\0') {
            iVar5 = iVar5 + 1;
          }
          else {
            pQVar12 = (QItemSelectionRange *)FUN_002a9c7c(aQStack_20,iVar5);
            pQVar13 = (QItemSelectionRange *)FUN_002a9c7c(&local_18,iVar4);
            QItemSelection::split(pQVar12,pQVar13,aQStack_20);
            FUN_002aae7c(aQStack_20,iVar5);
          }
        }
      }
      cVar3 = FUN_001943f8(aQStack_20);
      if ((cVar3 == '\0') || (cVar3 = FUN_001943f8(aQStack_28), cVar3 == '\0')) {
        selectionChanged(this,aQStack_20,aQStack_28);
      }
      FUN_002a9a88(&local_18);
      FUN_002a9a88(aQStack_20);
      FUN_002a9a88(aQStack_28);
    }
    else {
      selectionChanged(this,param_1,param_2);
    }
  }
  return;
}

