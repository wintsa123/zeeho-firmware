// 功能：调用 QQuickImageBase::sourceChanged 处理状态变化。
// rea decompile_all
// name: FUN_0031a890
// address: 0x31a890
// body: available
// range: 0x31a890-0x31abb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031a890(QQuickImageBase *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickImageBase::sourceChanged(param_1,(QUrl *)param_4[1]);
      return;
    case 1:
      QQuickImageBase::sourceSizeChanged(param_1);
      return;
    case 2:
      QQuickImageBase::statusChanged(param_1,*(undefined4 *)param_4[1]);
      return;
    case 3:
      QQuickImageBase::progressChanged(param_1,*(double *)param_4[1]);
      return;
    case 4:
      QQuickImageBase::asynchronousChanged(param_1);
      return;
    case 5:
      QQuickImageBase::cacheChanged(param_1);
      return;
    case 6:
      QQuickImageBase::mirrorChanged(param_1);
      return;
    case 7:
      (**(code **)(*(long *)param_1 + 0x1a0))(param_1);
      return;
    case 8:
      QQuickImageBase::requestProgress(param_1,*(longlong *)param_4[1],*(longlong *)param_4[2]);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if ((pcVar4 == QQuickImageBase::sourceChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar4 == QQuickImageBase::sourceSizeChanged) && (puVar1[1] == 0)) {
      uVar3 = 1;
    }
    else if ((pcVar4 == QQuickImageBase::statusChanged) && (puVar1[1] == 0)) {
      uVar3 = 2;
    }
    else if ((pcVar4 == QQuickImageBase::progressChanged) && (puVar1[1] == 0)) {
      uVar3 = 3;
    }
    else {
      if (pcVar4 == QQuickImageBase::asynchronousChanged) {
        if (puVar1[1] == 0) {
          uVar3 = 4;
          goto LAB_0031a9ac;
        }
      }
      else if (pcVar4 == QQuickImageBase::cacheChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 5;
        goto LAB_0031a9ac;
      }
      if (pcVar4 != QQuickImageBase::mirrorChanged) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 6;
    }
LAB_0031a9ac:
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      puVar6 = (undefined1 *)*param_4;
      switch(param_3) {
      case 1:
        pcVar4 = *(code **)(*(long *)param_1 + 0x168);
        break;
      default:
        return;
      case 3:
        QQuickImageBase::setAsynchronous(param_1,(bool)*puVar6);
        return;
      case 4:
        QQuickImageBase::setCache(param_1,(bool)*puVar6);
        return;
      case 5:
        pcVar4 = *(code **)(*(long *)param_1 + 0x170);
        break;
      case 6:
        (**(code **)(*(long *)param_1 + 0x178))(param_1,*puVar6);
        return;
      }
      (*pcVar4)(param_1);
      return;
    }
    if (param_2 != 3) {
      return;
    }
    if (param_3 == 5) {
      QQuickImageBase::resetSourceSize(param_1);
      return;
    }
    return;
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar3 = QQuickImageBase::status(param_1);
    *(undefined4 *)param_4 = uVar3;
    break;
  case 1:
    QQuickImageBase::source();
    uVar5 = *param_4;
    *param_4 = local_8;
    local_8 = uVar5;
    QUrl::~QUrl((QUrl *)&local_8);
    break;
  case 2:
    uVar5 = QQuickImageBase::progress(param_1);
    *param_4 = uVar5;
    break;
  case 3:
    uVar2 = QQuickImageBase::asynchronous(param_1);
    goto LAB_0031aab4;
  case 4:
    uVar2 = QQuickImageBase::cache(param_1);
    goto LAB_0031aab4;
  case 5:
    uVar5 = QQuickImageBase::sourceSize(param_1);
    *param_4 = uVar5;
    break;
  case 6:
    uVar2 = QQuickImageBase::mirror(param_1);
LAB_0031aab4:
    *(undefined1 *)param_4 = uVar2;
  }
  return;
}

