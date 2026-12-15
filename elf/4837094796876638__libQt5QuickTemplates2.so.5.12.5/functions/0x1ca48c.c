// 功能：功能未能确认；可见对 QQuickControl::componentComplete、QJSValue::toQObject 的调用。
// rea decompile_all
// name: QQuickStackView::componentComplete
// address: 0x1ca48c
// body: available
// range: 0x1ca48c-0x1ca5f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickStackView::componentComplete() */

void __thiscall QQuickStackView::componentComplete(QQuickStackView *this)

{
  undefined4 uVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined8 *local_20;
  undefined *local_18;
  undefined1 auStack_10 [16];
  
  QQuickControl::componentComplete((QQuickControl *)this);
  lVar5 = *(long *)(this + 8);
  local_18 = &DAT_001f0e80;
  FUN_001ca9b8(auStack_10,lVar5 + 0x1e8,&local_18);
  FUN_0018cba8(&local_18);
  local_20 = &QArrayData::shared_null;
  uVar1 = *(undefined4 *)(*(long *)(lVar5 + 0x210) + 4);
  lVar3 = QJSValue::toQObject();
  if (lVar3 == 0) {
    cVar2 = QJSValue::isString();
    if (cVar2 == '\0') {
      plVar4 = (long *)0x0;
    }
    else {
      QJSValue::toString();
      plVar4 = (long *)FUN_001c7a08(&local_18,this,&local_20);
      FUN_0018cba8(&local_18);
    }
  }
  else {
    plVar4 = (long *)FUN_001c7f8c(lVar3,this,&local_20);
  }
  if (*(int *)((long)local_20 + 4) == 0) {
    cVar2 = FUN_001cbb48(lVar5,plVar4);
    if (cVar2 != '\0') {
      FUN_001cb1c8(lVar5,*(undefined4 *)(*(long *)(lVar5 + 0x210) + 4),uVar1);
      FUN_001caec8(lVar5,plVar4);
      FUN_001c7d3c(plVar4,3);
    }
  }
  else {
    FUN_001cae3c(lVar5,&local_20);
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  FUN_0018cba8(&local_20);
  FUN_001ca9f8(auStack_10);
  return;
}

