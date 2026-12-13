// 功能：调用 QQuickPath::startXChanged 处理状态变化。
// rea decompile_all
// name: FUN_0025b6f4
// address: 0x25b6f4
// body: available
// range: 0x25b6f4-0x25b8c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25b720 to 0x214f00 QQuickPath::changed (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x25b728 to 0x214290 QQuickPath::startXChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x25b730 to 0x215c90 QQuickPath::startYChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x25b738 to 0x203b90 QQuickPath::processPath (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x25b898 to 0x20bc30 QQuickPath::setStartY (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x25b8a8 to 0x2062b0 QQuickPath::setStartX (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0025b8bc) */

void FUN_0025b6f4(QQuickPath *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickPath::changed(param_1);
      return;
    case 1:
      QQuickPath::startXChanged(param_1);
      return;
    case 2:
      QQuickPath::startYChanged(param_1);
      return;
    case 3:
      QQuickPath::processPath(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if (pcVar4 == QQuickPath::changed) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
    }
    else if (pcVar4 == QQuickPath::startXChanged) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 1;
      goto LAB_0025b788;
    }
    if (pcVar4 != QQuickPath::startYChanged) {
      return;
    }
    if (puVar1[1] != 0) {
      return;
    }
    uVar3 = 2;
LAB_0025b788:
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 == 0xb) {
    puVar5 = (undefined4 *)*param_4;
    if (param_3 == 0) {
      uVar3 = FUN_0025cd8c();
    }
    else {
      uVar3 = 0xffffffff;
    }
    *puVar5 = uVar3;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    if (param_3 == 1) {
      QQuickPath::setStartX(param_1,*(double *)*param_4);
      return;
    }
    if (param_3 == 2) {
      QQuickPath::setStartY(param_1,*(double *)*param_4);
      return;
    }
    return;
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    QQuickPath::pathElements();
    *param_4 = local_40;
    param_4[1] = uStack_38;
    param_4[2] = local_30;
    param_4[3] = uStack_28;
    param_4[4] = local_20;
    param_4[5] = uStack_18;
    param_4[6] = local_10;
    param_4[7] = uStack_8;
    break;
  case 1:
    uVar6 = QQuickPath::startX(param_1);
    goto LAB_0025b84c;
  case 2:
    uVar6 = QQuickPath::startY(param_1);
LAB_0025b84c:
    *param_4 = uVar6;
    break;
  case 3:
    uVar2 = QQuickPath::isClosed(param_1);
    *(undefined1 *)param_4 = uVar2;
  }
  return;
}

