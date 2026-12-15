// 功能：功能未能确认；可见对 resetViewData、QQuickItem::childItems 的调用。
// rea decompile_all
// name: QQuickTumblerPrivate::determineViewType
// address: 0x1d8314
// body: available
// range: 0x1d8314-0x1d842b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTumblerPrivate::determineViewType(QQuickItem*) */

QQuickItem * __thiscall
QQuickTumblerPrivate::determineViewType(QQuickTumblerPrivate *this,QQuickItem *param_1)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  QQuickItem *pQVar5;
  undefined8 *puVar6;
  long local_8;
  
  if (param_1 == (QQuickItem *)0x0) {
    resetViewData(this);
  }
  else {
    lVar3 = (**(code **)(*(long *)param_1 + 8))(param_1,"QQuickPathView");
    if (lVar3 == 0) {
      lVar3 = (**(code **)(*(long *)param_1 + 8))(param_1,"QQuickListView");
      if (lVar3 == 0) {
        QQuickItem::childItems();
        iVar1 = *(int *)(local_8 + 0xc);
        puVar6 = (undefined8 *)(local_8 + 0x10 + (long)*(int *)(local_8 + 8) * 8);
        do {
          if ((undefined8 *)(local_8 + 0x10 + (long)iVar1 * 8) == puVar6) {
            FUN_001a18dc(&local_8);
            resetViewData(this);
            *(undefined4 *)(this + 0x208) = 1;
            return (QQuickItem *)0x0;
          }
          pQVar5 = (QQuickItem *)determineViewType(this,(QQuickItem *)*puVar6);
          puVar6 = puVar6 + 1;
        } while (pQVar5 == (QQuickItem *)0x0);
        FUN_001a18dc(&local_8);
        return pQVar5;
      }
      *(QQuickItem **)(this + 0x1f8) = param_1;
      QMetaObject::cast((QObject *)&QQuickFlickable::staticMetaObject);
      uVar4 = QQuickFlickable::contentItem();
      *(undefined8 *)(this + 0x200) = uVar4;
      uVar2 = 3;
    }
    else {
      uVar2 = 2;
      *(QQuickItem **)(this + 0x1f8) = param_1;
      *(QQuickItem **)(this + 0x200) = param_1;
    }
    *(undefined4 *)(this + 0x208) = uVar2;
    *(undefined8 *)(this + 0x210) = 0;
  }
  return param_1;
}

