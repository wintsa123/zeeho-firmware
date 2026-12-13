// 功能：调用 QQuickToolTip::textChanged 处理状态变化。
// rea decompile_all
// name: FUN_001e935c
// address: 0x1e935c
// body: available
// range: 0x1e935c-0x1e9507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e935c(QQuickToolTip *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined8 uVar4;
  QString *pQVar5;
  int iVar6;
  undefined8 local_8;
  
  if (param_2 != 0) {
    if (param_2 != 10) {
      if (param_2 == 1) {
        param_4 = (undefined8 *)*param_4;
        if (param_3 == 1) {
          uVar2 = QQuickToolTip::timeout(param_1);
        }
        else {
          if (param_3 == 2) {
            QQuickToolTip::text();
            uVar4 = *param_4;
            *param_4 = local_8;
            local_8 = uVar4;
            FUN_0018cba8(&local_8);
            return;
          }
          if (param_3 != 0) {
            return;
          }
          uVar2 = QQuickToolTip::delay(param_1);
        }
        *(undefined4 *)param_4 = uVar2;
        return;
      }
      if (param_2 != 2) {
        return;
      }
      pQVar5 = (QString *)*param_4;
      if (param_3 == 1) {
        QQuickToolTip::setTimeout(param_1,*(int *)pQVar5);
        return;
      }
      if (param_3 == 2) {
        QQuickToolTip::setText(param_1,pQVar5);
        return;
      }
      if (param_3 == 0) {
        QQuickToolTip::setDelay(param_1,*(int *)pQVar5);
        return;
      }
      return;
    }
    puVar1 = (undefined8 *)param_4[1];
    pcVar3 = (code *)*puVar1;
    if (pcVar3 == QQuickToolTip::textChanged) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
    }
    else if (pcVar3 == QQuickToolTip::delayChanged) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 1;
      goto LAB_001e9434;
    }
    if (pcVar3 != QQuickToolTip::timeoutChanged) {
      return;
    }
    if (puVar1[1] != 0) {
      return;
    }
    uVar2 = 2;
LAB_001e9434:
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  switch(param_3) {
  case 0:
    QQuickToolTip::textChanged(param_1);
    break;
  case 1:
    QQuickToolTip::delayChanged(param_1);
    break;
  case 2:
    QQuickToolTip::timeoutChanged(param_1);
    break;
  case 3:
    iVar6 = *(int *)param_4[2];
    goto LAB_001e93c4;
  case 4:
    iVar6 = -1;
LAB_001e93c4:
    QQuickToolTip::show(param_1,(QString *)param_4[1],iVar6);
    break;
  case 5:
    QQuickToolTip::hide(param_1);
  }
  return;
}

