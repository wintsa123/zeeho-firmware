// 功能：功能未能确认；可见对 QVariant::toString、QVariant 的调用。
// rea decompile_all
// name: QSortFilterProxyModel::filterAcceptsRow
// address: 0x2b03a0
// body: available
// range: 0x2b03a0-0x2b0543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSortFilterProxyModel::filterAcceptsRow(int, QModelIndex const&) const */

char __thiscall
QSortFilterProxyModel::filterAcceptsRow
          (QSortFilterProxyModel *this,int param_1,QModelIndex *param_2)

{
  long lVar1;
  char cVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  int iVar6;
  undefined1 auStack_30 [8];
  QVariant aQStack_28 [16];
  undefined1 auStack_18 [24];
  
  lVar5 = *(long *)(this + 8);
  lVar1 = lVar5 + 0xd0;
  cVar2 = FUN_002b6f98(lVar1);
  if (cVar2 == '\0') {
    plVar4 = *(long **)(lVar5 + 0xa0);
    if (*(int *)(lVar5 + 200) == -1) {
      iVar6 = 0;
      iVar3 = (**(code **)(*plVar4 + 0x80))(plVar4,param_2);
      while( true ) {
        if (iVar3 <= iVar6) {
          return '\0';
        }
        (**(code **)(**(long **)(lVar5 + 0xa0) + 0x60))
                  (auStack_18,*(long **)(lVar5 + 0xa0),param_1,iVar6,param_2);
        (**(code **)(**(long **)(lVar5 + 0xa0) + 0x90))
                  (aQStack_28,*(long **)(lVar5 + 0xa0),auStack_18,*(undefined4 *)(lVar5 + 0xcc));
                    /* try { // try from 002b0480 to 002b0483 has its CatchHandler @ 002b0544 */
        ::QVariant::toString();
        ::QVariant::~QVariant(aQStack_28);
                    /* try { // try from 002b0494 to 002b0497 has its CatchHandler @ 002b0554 */
        cVar2 = FUN_002b7044(lVar1,auStack_30);
        if (cVar2 != '\0') break;
        iVar6 = iVar6 + 1;
        FUN_00198570(auStack_30);
      }
      FUN_00198570(auStack_30);
      return cVar2;
    }
    (**(code **)(*plVar4 + 0x60))(auStack_18,plVar4,param_1,*(int *)(lVar5 + 200),param_2);
    cVar2 = FUN_002a03c0(auStack_18);
    if (cVar2 != '\0') {
      (**(code **)(**(long **)(lVar5 + 0xa0) + 0x90))
                (aQStack_28,*(long **)(lVar5 + 0xa0),auStack_18,*(undefined4 *)(lVar5 + 0xcc));
                    /* try { // try from 002b051c to 002b051f has its CatchHandler @ 002b0568 */
      ::QVariant::toString();
      ::QVariant::~QVariant(aQStack_28);
                    /* try { // try from 002b0530 to 002b0533 has its CatchHandler @ 002b0574 */
      cVar2 = FUN_002b7044(lVar1,auStack_30);
      FUN_00198570(auStack_30);
      return cVar2;
    }
  }
  return '\x01';
}

