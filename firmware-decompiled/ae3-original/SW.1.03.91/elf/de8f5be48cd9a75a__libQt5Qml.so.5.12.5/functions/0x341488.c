// 功能：功能未能确认；可见对 engine、count 的调用。
// rea decompile_all
// name: QQmlListModel::get
// address: 0x341488
// body: available
// range: 0x341488-0x3415cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlListModel::get(int) const */

long __thiscall QQmlListModel::get(QQmlListModel *this,int param_1)

{
  char cVar1;
  int iVar2;
  ExecutionEngine *pEVar3;
  long lVar4;
  QObject *pQVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  
  pEVar3 = (ExecutionEngine *)engine(this);
  plVar8 = *(long **)(pEVar3 + 8);
  *(long **)(pEVar3 + 8) = plVar8 + 1;
  *plVar8 = 0;
  if ((-1 < param_1) && (iVar2 = count(this), param_1 < iVar2)) {
    if (this[0x2a] == (QQmlListModel)0x0) {
      pQVar5 = (QObject *)FUN_0033f2dc(*(undefined8 *)(this + 0x38),this,param_1);
      lVar4 = FUN_001c05e8(pQVar5,0);
      plVar9 = *(long **)(lVar4 + 0x70);
      if ((plVar9 == (long *)0x0) || (cVar1 = FUN_002234e8(plVar9), cVar1 != '\0')) {
        lVar10 = **(long **)(pEVar3 + 0x18);
        uVar11 = *(undefined8 *)(lVar10 + 8);
        lVar6 = FUN_003480dc();
        plVar9 = *(long **)(lVar10 + 8);
        *(long **)(lVar10 + 8) = plVar9 + 1;
        *plVar9 = lVar6;
        if (pQVar5 != (QObject *)0x0) {
          uVar7 = QtSharedPointer::ExternalRefCountData::getAndRef(pQVar5);
          *(undefined8 *)(lVar6 + 0x18) = uVar7;
          *(QObject **)(lVar6 + 0x20) = pQVar5;
        }
        uVar7 = *(undefined8 *)(*(long *)(pQVar5 + 8) + 0x28);
        *(QQmlListModel **)(lVar6 + 0x28) = this;
        *(undefined8 *)(lVar6 + 0x30) = uVar7;
        lVar6 = *plVar9;
        *(undefined8 *)(lVar10 + 8) = uVar11;
        *plVar8 = lVar6;
        if (*(long *)(lVar4 + 0x70) == 0) {
          QV4::WeakValue::allocVal((WeakValue *)(lVar4 + 0x70),pEVar3);
        }
        **(long **)(lVar4 + 0x70) = *plVar8;
        goto LAB_003415a4;
      }
      lVar4 = *plVar9;
    }
    else {
      lVar4 = QV4::QObjectWrapper::wrap
                        (pEVar3,*(QObject **)
                                 (*(long *)(this + 0x40) +
                                 *(long *)(*(long *)(this + 0x40) + 0x10) + (long)param_1 * 8));
    }
    *plVar8 = lVar4;
  }
LAB_003415a4:
  lVar4 = *plVar8;
  *(long **)(pEVar3 + 8) = plVar8;
  return lVar4;
}

