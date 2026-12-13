// 功能：功能未能确认；可见对 QObject::disconnect、QMetaObject::cast 的调用。
// rea decompile_all
// name: QQuickGenericShaderEffect::disconnectSignals
// address: 0x37c3b8
// body: available
// range: 0x37c3b8-0x37c51b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickGenericShaderEffect::disconnectSignals(QQuickGenericShaderEffect::Shader) */

void __thiscall
QQuickGenericShaderEffect::disconnectSignals(QQuickGenericShaderEffect *this,int param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  QObject *pQVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  
  lVar8 = (long)param_2;
  FUN_0037ea90(this + (lVar8 + 0x24) * 8);
  lVar6 = *(long *)(this + lVar8 * 8 + 0x120);
  lVar2 = *(long *)(lVar6 + 0x10);
  FUN_0037ea90(this + (lVar8 + 0x24) * 8);
  lVar3 = *(long *)(this + lVar8 * 8 + 0x120);
  iVar1 = *(int *)(lVar3 + 4);
  lVar5 = *(long *)(lVar3 + 0x10);
  for (puVar7 = (undefined8 *)(lVar6 + lVar2);
      (undefined8 *)(lVar3 + lVar5 + (long)iVar1 * 0x10) != puVar7; puVar7 = puVar7 + 2) {
    if (*(char *)(puVar7 + 1) != '\0') {
      pQVar4 = *(QObject **)(this + 0x10);
      *(undefined1 *)(puVar7 + 1) = 0;
      QObject::disconnect(pQVar4,(char *)0x0,(QObject *)*puVar7,"1map()");
      QObject::disconnect((QObject *)*puVar7,"2mapped(int)",(QObject *)this,"1propertyChanged(int)")
      ;
    }
  }
  lVar5 = *(long *)(this + lVar8 * 0x38 + 0xa8);
  iVar1 = *(int *)(lVar5 + 4);
  lVar3 = *(long *)(lVar5 + 0x10);
  for (lVar2 = lVar5 + lVar3; lVar5 + lVar3 + (long)iVar1 * 0x18 != lVar2; lVar2 = lVar2 + 0x18) {
    if (*(int *)(lVar2 + 0x10) == 2) {
      FUN_00357c88(lVar2);
      pQVar4 = (QObject *)QMetaObject::cast((QObject *)QQuickItem::staticMetaObject);
      if (pQVar4 != (QObject *)0x0) {
        lVar6 = QQuickItem::window(*(QQuickItem **)(this + 0x10));
        if (lVar6 != 0) {
          QQuickItemPrivate::derefWindow(*(QQuickItemPrivate **)(pQVar4 + 8));
        }
        QObject::disconnect(pQVar4,"2destroyed(QObject*)",(QObject *)this,
                            "1sourceDestroyed(QObject*)");
      }
    }
  }
  return;
}

