// 功能：调用 QQuickWindowAttached::visibilityChanged 处理状态变化。
// rea decompile_all
// name: FUN_00345330
// address: 0x345330
// body: available
// range: 0x345330-0x34550b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x345354 to 0x207920 QQuickWindowAttached::visibilityChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x345358 to 0x214a10 QQuickWindowAttached::activeChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x34535c to 0x20e3e0 QQuickWindowAttached::activeFocusItemChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x345360 to 0x209690 QQuickWindowAttached::contentItemChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x345364 to 0x208e20 QQuickWindowAttached::widthChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x345368 to 0x20f930 QQuickWindowAttached::heightChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x34536c to 0x20b4a0 QQuickWindowAttached::windowChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x345378 to 0x2105a0 QQuickWindowAttached::windowChange (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not te
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_00345330(QQuickWindowAttached *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined8 uVar5;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickWindowAttached::visibilityChanged(param_1);
      return;
    case 1:
      QQuickWindowAttached::activeChanged(param_1);
      return;
    case 2:
      QQuickWindowAttached::activeFocusItemChanged(param_1);
      return;
    case 3:
      QQuickWindowAttached::contentItemChanged(param_1);
      return;
    case 4:
      QQuickWindowAttached::widthChanged(param_1);
      return;
    case 5:
      QQuickWindowAttached::heightChanged(param_1);
      return;
    case 6:
      QQuickWindowAttached::windowChanged(param_1);
      return;
    case 7:
      QQuickWindowAttached::windowChange(param_1,*(QQuickWindow **)param_4[1]);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if ((pcVar4 == QQuickWindowAttached::visibilityChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar4 == QQuickWindowAttached::activeChanged) && (puVar1[1] == 0)) {
      uVar3 = 1;
      goto LAB_003453c8;
    }
    if ((pcVar4 == QQuickWindowAttached::activeFocusItemChanged) && (puVar1[1] == 0)) {
      uVar3 = 2;
      goto LAB_003453c8;
    }
    if (pcVar4 == QQuickWindowAttached::contentItemChanged) {
      if (puVar1[1] == 0) {
        uVar3 = 3;
        goto LAB_003453c8;
      }
LAB_003454f4:
      if (pcVar4 == QQuickWindowAttached::heightChanged) {
        return;
      }
    }
    else {
      if (pcVar4 == QQuickWindowAttached::widthChanged) {
        if (puVar1[1] == 0) {
          uVar3 = 4;
          goto LAB_003453c8;
        }
        goto LAB_003454f4;
      }
      if (pcVar4 == QQuickWindowAttached::heightChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 5;
        goto LAB_003453c8;
      }
    }
    if ((pcVar4 != QQuickWindowAttached::windowChanged) || (puVar1[1] != 0)) {
      return;
    }
    uVar3 = 6;
LAB_003453c8:
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 != 1) {
    return;
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar3 = QQuickWindowAttached::visibility(param_1);
    break;
  case 1:
    uVar2 = QQuickWindowAttached::isActive(param_1);
    *(undefined1 *)param_4 = uVar2;
    return;
  case 2:
    uVar5 = QQuickWindowAttached::activeFocusItem(param_1);
    goto LAB_003454cc;
  case 3:
    uVar5 = QQuickWindowAttached::contentItem(param_1);
    goto LAB_003454cc;
  case 4:
    uVar3 = QQuickWindowAttached::width(param_1);
    break;
  case 5:
    uVar3 = QQuickWindowAttached::height(param_1);
    break;
  case 6:
    uVar5 = QQuickWindowAttached::window(param_1);
LAB_003454cc:
    *param_4 = uVar5;
  default:
    goto switchD_003454a4_default;
  }
  *(undefined4 *)param_4 = uVar3;
switchD_003454a4_default:
  return;
}

