// 功能：调用 QQuickDialogButtonBoxAttached::buttonBoxChanged 处理状态变化。
// rea decompile_all
// name: FUN_001de02c
// address: 0x1de02c
// body: available
// range: 0x1de02c-0x1de1df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001de02c(QQuickDialogButtonBoxAttached *param_1,int param_2,int param_3,undefined8 *param_4
                 )

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined **ppuVar8;
  int *piVar9;
  int *piVar10;
  undefined1 auStack_8 [8];
  
  if (param_2 == 0) {
    if (param_3 == 0) {
      QQuickDialogButtonBoxAttached::buttonBoxChanged(param_1);
      return;
    }
    if (param_3 == 1) {
      QQuickDialogButtonBoxAttached::buttonRoleChanged(param_1);
      return;
    }
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    if ((code *)*puVar1 == QQuickDialogButtonBoxAttached::buttonBoxChanged) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if ((code *)*puVar1 != QQuickDialogButtonBoxAttached::buttonRoleChanged) {
      return;
    }
    if (puVar1[1] == 0) {
      *(undefined4 *)*param_4 = 1;
      return;
    }
    return;
  }
  if (param_2 != 0xb) {
    if (param_2 != 1) {
      if (param_2 != 2) {
        return;
      }
      if (param_3 == 1) {
        QQuickDialogButtonBoxAttached::setButtonRole(param_1,*(undefined4 *)*param_4);
        return;
      }
      return;
    }
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 0) {
      uVar6 = QQuickDialogButtonBoxAttached::buttonBox(param_1);
      *param_4 = uVar6;
      return;
    }
    if (param_3 == 1) {
      uVar3 = QQuickDialogButtonBoxAttached::buttonRole(param_1);
      *(undefined4 *)param_4 = uVar3;
      return;
    }
    return;
  }
  piVar10 = (int *)*param_4;
  if (param_3 == 0) {
    piVar9 = &DAT_00227e18;
    iVar2 = DAT_00227e18;
    if (DAT_00227e18 != 0) goto LAB_001de140;
    QMetaObject::normalizedType("QQuickDialogButtonBox *");
    puVar5 = &LAB_001de450;
    puVar4 = &DAT_001de44c;
    ppuVar8 = &QQuickDialogButtonBox::staticMetaObject;
    uVar7 = 0x10c;
    uVar6 = 8;
  }
  else {
    if (param_3 != 1) {
      *piVar10 = -1;
      return;
    }
    piVar9 = &DAT_00227e1c;
    iVar2 = DAT_00227e1c;
    if (DAT_00227e1c != 0) goto LAB_001de140;
    QMetaObject::normalizedType("QPlatformDialogHelper::ButtonRole");
    puVar5 = &LAB_001de438;
    ppuVar8 = (undefined **)&QPlatformDialogHelper::staticMetaObject;
    puVar4 = &DAT_001de434;
    uVar7 = 0x114;
    uVar6 = 4;
  }
  iVar2 = QMetaType::registerNormalizedType(auStack_8,puVar4,puVar5,uVar6,uVar7,ppuVar8);
  FUN_00194620(auStack_8);
  *piVar9 = iVar2;
LAB_001de140:
  *piVar10 = iVar2;
  return;
}

