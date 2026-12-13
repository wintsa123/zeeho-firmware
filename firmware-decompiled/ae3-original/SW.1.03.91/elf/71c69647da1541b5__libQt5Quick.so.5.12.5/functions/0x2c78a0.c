// 功能：QQuickWindowPrivate：通知 FocusChangesRecur。
// rea decompile_all
// name: QQuickWindowPrivate::notifyFocusChangesRecur
// address: 0x2c78a0
// body: available
// range: 0x2c78a0-0x2c799f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::notifyFocusChangesRecur(QQuickItem**, int) */

void QQuickWindowPrivate::notifyFocusChangesRecur(QQuickItem **param_1,int param_2)

{
  QQuickItemPrivate QVar1;
  long lVar2;
  QQuickItem *pQVar3;
  byte bVar4;
  QObject *pQVar5;
  QQuickItemPrivate *pQVar6;
  undefined8 local_10;
  QObject *pQStack_8;
  
  pQVar5 = (QObject *)*param_1;
  if (pQVar5 == (QObject *)0x0) {
    local_10 = 0;
  }
  else {
    local_10 = QtSharedPointer::ExternalRefCountData::getAndRef(pQVar5);
  }
  pQStack_8 = pQVar5;
  if (param_2 != 0) {
    notifyFocusChangesRecur(param_1 + 1,param_2 + -1);
  }
  lVar2 = FUN_002375c8(&local_10);
  if (lVar2 != 0) {
    lVar2 = FUN_002375c8(&local_10);
    pQVar6 = *(QQuickItemPrivate **)(lVar2 + 8);
    QVar1 = pQVar6[0xa1];
    if ((byte)QVar1 >> 7 != ((byte)QVar1 >> 5 & 1)) {
      pQVar6[0xa1] = (QQuickItemPrivate)((byte)QVar1 & 0x7f | ((byte)QVar1 >> 5) << 7);
      pQVar3 = (QQuickItem *)FUN_002375c8(&local_10);
      QQuickItem::focusChanged(pQVar3,(bool)((byte)pQVar6[0xa1] >> 5 & 1));
    }
    lVar2 = FUN_002375c8(&local_10);
    if (lVar2 != 0) {
      bVar4 = (byte)pQVar6[0xa1] >> 6 & 1;
      if (((byte)pQVar6[0xa2] & 1) != bVar4) {
        pQVar6[0xa2] = (QQuickItemPrivate)((byte)pQVar6[0xa2] & 0xfe | bVar4);
        QQuickItemPrivate::itemChange(pQVar6,6);
        pQVar3 = (QQuickItem *)FUN_002375c8(&local_10);
        QQuickItem::activeFocusChanged(pQVar3,(bool)((byte)pQVar6[0xa1] >> 6 & 1));
      }
    }
  }
  FUN_0023708c(&local_10);
  return;
}

