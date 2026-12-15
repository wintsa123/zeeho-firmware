// 功能：QQuickButtonGroup：移除 Button。
// rea decompile_all
// name: QQuickButtonGroup::removeButton
// address: 0x195754
// body: available
// range: 0x195754-0x19585f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickButtonGroup::removeButton(QQuickAbstractButton*) */

void __thiscall
QQuickButtonGroup::removeButton(QQuickButtonGroup *this,QQuickAbstractButton *param_1)

{
  QQuickAbstractButton *pQVar1;
  char cVar2;
  QObject *pQVar3;
  long lVar4;
  QQuickAbstractButton *local_48;
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 local_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  if (param_1 != (QQuickAbstractButton *)0x0) {
    lVar4 = *(long *)(this + 8);
    local_48 = param_1;
    cVar2 = FUN_00196048(lVar4 + 0x88,&local_48);
    if (cVar2 != '\0') {
      pQVar3 = *(QObject **)(lVar4 + 8);
      *(undefined8 *)(*(long *)(param_1 + 8) + 0x250) = 0;
      local_8 = 0;
      local_20 = QQuickAbstractButton::clicked;
      uStack_18 = 0;
      local_10 = FUN_00194ec4;
      QObject::disconnectImpl
                ((QObject *)param_1,&local_20,pQVar3,&local_10,
                 (QMetaObject *)&QQuickAbstractButton::staticMetaObject);
      local_40 = QQuickAbstractButton::checkedChanged;
      uStack_38 = 0;
      local_30 = FUN_00195604;
      local_28 = 0;
      QObject::disconnectImpl
                ((QObject *)local_48,&local_40,*(QObject **)(lVar4 + 8),&local_30,
                 (QMetaObject *)&QQuickAbstractButton::staticMetaObject);
      pQVar1 = local_48;
      pQVar3 = (QObject *)FUN_0018cd70(lVar4 + 0x78);
      if (pQVar1 == (QQuickAbstractButton *)pQVar3) {
        setCheckedButton(this,(QQuickAbstractButton *)0x0);
      }
      FUN_001962f4(lVar4 + 0x88,&local_48);
      FUN_00194f30(lVar4);
      buttonsChanged(this);
    }
  }
  return;
}

