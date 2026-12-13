// 功能：调用 QQuickGroupBox::titleChanged 处理状态变化。
// rea decompile_all
// name: FUN_001de984
// address: 0x1de984
// body: available
// range: 0x1de984-0x1deb7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001de984(QQuickGroupBox *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  char cVar2;
  undefined4 uVar3;
  code *pcVar4;
  QArrayData *pQVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickGroupBox::titleChanged(param_1);
      return;
    case 1:
      QQuickGroupBox::labelChanged(param_1);
      return;
    case 2:
      QQuickGroupBox::implicitLabelWidthChanged(param_1);
      return;
    case 3:
      QQuickGroupBox::implicitLabelHeightChanged(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if ((pcVar4 == QQuickGroupBox::titleChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if (pcVar4 == QQuickGroupBox::labelChanged) {
      if (puVar1[1] == 0) {
        uVar3 = 1;
        goto LAB_001dea3c;
      }
    }
    else if (pcVar4 == QQuickGroupBox::implicitLabelWidthChanged) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 2;
      goto LAB_001dea3c;
    }
    if (pcVar4 != QQuickGroupBox::implicitLabelHeightChanged) {
      return;
    }
    if (puVar1[1] != 0) {
      return;
    }
    uVar3 = 3;
LAB_001dea3c:
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 == 0xb) {
    puVar6 = (undefined4 *)*param_4;
    if (param_3 == 1) {
      uVar3 = FUN_0019d774();
    }
    else {
      uVar3 = 0xffffffff;
    }
    *puVar6 = uVar3;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    if (param_3 == 0) {
      QQuickGroupBox::setTitle(param_1,(QString *)*param_4);
      return;
    }
    if (param_3 == 1) {
      QQuickGroupBox::setLabel(param_1,*(QQuickItem **)*param_4);
      return;
    }
    return;
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    QQuickGroupBox::title();
    pQVar5 = (QArrayData *)*param_4;
    *param_4 = local_8;
    cVar2 = FUN_0018cb6c();
    if (cVar2 == '\0') {
      QArrayData::deallocate(pQVar5,2,8);
    }
    break;
  case 1:
    uVar7 = QQuickGroupBox::label(param_1);
    *param_4 = uVar7;
    break;
  case 2:
    uVar7 = QQuickGroupBox::implicitLabelWidth(param_1);
    goto LAB_001deb0c;
  case 3:
    uVar7 = QQuickGroupBox::implicitLabelHeight(param_1);
LAB_001deb0c:
    *param_4 = uVar7;
  }
  return;
}

