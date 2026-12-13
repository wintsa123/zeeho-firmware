// 功能：功能未能确认；可见对 QQmlComponent::creationContext、QtQml::qmlContext 的调用。
// rea decompile_all
// name: FUN_001a6358
// address: 0x1a6358
// body: available
// range: 0x1a6358-0x1a64af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QQuickAbstractButton * FUN_001a6358(long param_1,undefined4 param_2)

{
  undefined4 uVar1;
  QQmlContext *pQVar2;
  QQmlContext *this;
  long *plVar3;
  QQuickAbstractButton *this_00;
  QQuickDialogButtonBoxAttached *pQVar4;
  QObject *pQVar5;
  QString aQStack_10 [8];
  QString aQStack_8 [8];
  
  pQVar5 = *(QObject **)(param_1 + 8);
  if (*(long *)(param_1 + 0x220) != 0) {
    pQVar2 = (QQmlContext *)QQmlComponent::creationContext();
    if (pQVar2 == (QQmlContext *)0x0) {
      pQVar2 = (QQmlContext *)QtQml::qmlContext(pQVar5);
    }
    this = operator_new(0x10);
    QQmlContext::QQmlContext(this,pQVar2,pQVar5);
    QQmlContext::setContextObject((QObject *)this);
    plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x220) + 0x68))
                               (*(long **)(param_1 + 0x220),this);
    this_00 = (QQuickAbstractButton *)FUN_001a7418();
    if (this_00 != (QQuickAbstractButton *)0x0) {
      FUN_001a7428(this_00,1);
      pQVar4 = (QQuickDialogButtonBoxAttached *)
               QMetaObject::cast((QObject *)&QQuickDialogButtonBoxAttached::staticMetaObject);
      *(undefined4 *)(*(long *)(pQVar4 + 8) + 0x7c) = param_2;
      uVar1 = QPlatformDialogHelper::buttonRole(param_2);
      QQuickDialogButtonBoxAttached::setButtonRole(pQVar4,uVar1);
      (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x80))
                (aQStack_10,QGuiApplicationPrivate::platform_theme,param_2);
      QPlatformTheme::removeMnemonics(aQStack_10);
      QQuickAbstractButton::setText(this_00,aQStack_8);
      FUN_0018cba8(aQStack_8);
      FUN_0018cba8(aQStack_10);
      (**(code **)(**(long **)(param_1 + 0x220) + 0x70))();
      return this_00;
    }
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 0x20))(plVar3);
      return (QQuickAbstractButton *)0x0;
    }
  }
  return (QQuickAbstractButton *)0x0;
}

