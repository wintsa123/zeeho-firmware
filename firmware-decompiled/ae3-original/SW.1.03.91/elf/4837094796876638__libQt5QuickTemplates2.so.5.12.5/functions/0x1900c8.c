// 功能：QQuickActionGroup：移除 Action。
// rea decompile_all
// name: QQuickActionGroup::removeAction
// address: 0x1900c8
// body: available
// range: 0x1900c8-0x1901f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickActionGroup::removeAction(QQuickAction*) */

void __thiscall QQuickActionGroup::removeAction(QQuickActionGroup *this,QQuickAction *param_1)

{
  QQuickAction *pQVar1;
  char cVar2;
  bool bVar3;
  QObject *pQVar4;
  long lVar5;
  QQuickAction *local_48;
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 local_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  if (param_1 != (QQuickAction *)0x0) {
    lVar5 = *(long *)(this + 8);
    local_48 = param_1;
    cVar2 = FUN_00190944(lVar5 + 0x88,&local_48);
    if (cVar2 != '\0') {
      cVar2 = FUN_0018f89c(param_1,*(undefined1 *)(lVar5 + 0x70));
      pQVar4 = *(QObject **)(lVar5 + 8);
      local_8 = 0;
      *(undefined8 *)(*(long *)(local_48 + 8) + 0xb8) = 0;
      local_20 = QQuickAction::triggered;
      uStack_18 = 0;
      local_10 = FUN_0018f850;
      QObject::disconnectImpl
                ((QObject *)local_48,&local_20,pQVar4,&local_10,
                 (QMetaObject *)&QQuickAction::staticMetaObject);
      local_40 = QQuickAction::checkedChanged;
      uStack_38 = 0;
      local_30 = FUN_00190028;
      local_28 = 0;
      QObject::disconnectImpl
                ((QObject *)local_48,&local_40,*(QObject **)(lVar5 + 8),&local_30,
                 (QMetaObject *)&QQuickAction::staticMetaObject);
      pQVar1 = local_48;
      pQVar4 = (QObject *)FUN_0018cd70(lVar5 + 0x78);
      if (pQVar1 == (QQuickAction *)pQVar4) {
        setCheckedAction(this,(QQuickAction *)0x0);
      }
      pQVar1 = local_48;
      if (cVar2 != '\0') {
        bVar3 = (bool)QQuickAction::isEnabled(local_48);
        QQuickAction::enabledChanged(pQVar1,bVar3);
      }
      FUN_00190c68(lVar5 + 0x88,&local_48);
      actionsChanged(this);
    }
  }
  return;
}

