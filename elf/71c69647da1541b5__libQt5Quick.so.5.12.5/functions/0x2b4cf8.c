// 功能：功能未能确认；可见对 QMetaObject::indexOfSignal、QMetaObject::indexOfSlot 的调用。
// rea decompile_all
// name: QQuickItemPrivate::resources_clear
// address: 0x2b4cf8
// body: available
// range: 0x2b4cf8-0x2b4dfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemPrivate::resources_clear(QQmlListProperty<QObject>*) */

void QQuickItemPrivate::resources_clear(QQmlListProperty *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  QObject *pQVar6;
  QObject *pQVar7;
  undefined8 *local_10;
  undefined8 local_8;
  
  pQVar6 = *(QObject **)param_1;
  lVar5 = *(long *)(pQVar6 + 8);
  uVar4 = *(ulong *)(lVar5 + 0x70) & 0xfffffffffffffffc;
  if (uVar4 != 0) {
    lVar1 = uVar4 + 0xa8;
    puVar2 = (undefined8 *)FUN_00229d14(lVar1);
    puVar3 = (undefined8 *)FUN_00229d28(lVar1);
    for (; puVar2 != puVar3; puVar2 = puVar2 + 1) {
      pQVar7 = (QObject *)*puVar2;
      if (DAT_004500f8 < 0) {
        DAT_004500f8 = QMetaObject::indexOfSignal((char *)&QObject::staticMetaObject);
      }
      if (DAT_004500fc < 0) {
        DAT_004500fc = QMetaObject::indexOfSlot(QQuickItem::staticMetaObject);
      }
      QMetaObject::disconnect(pQVar7,DAT_004500f8,pQVar6,DAT_004500fc);
    }
    uVar4 = *(ulong *)(lVar5 + 0x70) & 0xfffffffffffffffc;
    local_10 = &QListData::shared_null;
    local_8 = *(undefined8 *)(uVar4 + 0xa8);
    *(undefined8 **)(uVar4 + 0xa8) = &QListData::shared_null;
    FUN_0022a1a8();
    FUN_0022a1a8(&local_10);
  }
  return;
}

