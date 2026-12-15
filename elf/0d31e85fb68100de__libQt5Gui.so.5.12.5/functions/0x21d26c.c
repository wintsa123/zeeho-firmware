// 功能：调用 QInputMethod::cursorRectangleChanged 处理状态变化。
// rea decompile_all
// name: FUN_0021d26c
// address: 0x21d26c
// body: available
// range: 0x21d26c-0x21d4ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021d26c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 QInputMethod *param_5,int param_6,undefined4 param_7,undefined8 *param_8)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined8 local_8;
  
  if (param_6 == 0) {
    switch(param_7) {
    case 0:
      QInputMethod::cursorRectangleChanged(param_5);
      return;
    case 1:
      QInputMethod::anchorRectangleChanged(param_5);
      return;
    case 2:
      QInputMethod::keyboardRectangleChanged(param_5);
      return;
    case 3:
      QInputMethod::inputItemClipRectangleChanged(param_5);
      return;
    case 4:
      QInputMethod::visibleChanged(param_5);
      return;
    case 5:
      QInputMethod::animatingChanged(param_5);
      return;
    case 6:
      QInputMethod::localeChanged(param_5);
      return;
    case 7:
      QInputMethod::inputDirectionChanged(param_5,*(undefined4 *)param_8[1]);
      return;
    case 8:
      QInputMethod::show(param_5);
      return;
    case 9:
      QInputMethod::hide(param_5);
      return;
    case 10:
      QInputMethod::update(param_5,*(undefined4 *)param_8[1]);
      return;
    case 0xb:
      QInputMethod::reset(param_5);
      return;
    case 0xc:
      QInputMethod::commit(param_5);
      return;
    case 0xd:
      QInputMethod::invokeAction(param_5,*(undefined4 *)param_8[1],*(undefined4 *)param_8[2]);
      return;
    default:
      return;
    }
  }
  if (param_6 == 10) {
    puVar1 = (undefined8 *)param_8[1];
    pcVar5 = (code *)*puVar1;
    if ((pcVar5 == QInputMethod::cursorRectangleChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_8 = 0;
      return;
    }
    if ((pcVar5 == QInputMethod::anchorRectangleChanged) && (puVar1[1] == 0)) {
      uVar3 = 1;
      goto LAB_0021d37c;
    }
    if ((pcVar5 == QInputMethod::keyboardRectangleChanged) && (puVar1[1] == 0)) {
      uVar3 = 2;
      goto LAB_0021d37c;
    }
    if (pcVar5 == QInputMethod::inputItemClipRectangleChanged) {
      if (puVar1[1] == 0) {
        uVar3 = 3;
        goto LAB_0021d37c;
      }
LAB_0021d4c0:
      if (pcVar5 != QInputMethod::animatingChanged) {
LAB_0021d404:
        if ((pcVar5 == QInputMethod::localeChanged) && (puVar1[1] == 0)) {
          uVar3 = 6;
          goto LAB_0021d37c;
        }
      }
    }
    else {
      if (pcVar5 == QInputMethod::visibleChanged) {
        if (puVar1[1] == 0) {
          uVar3 = 4;
          goto LAB_0021d37c;
        }
        goto LAB_0021d4c0;
      }
      if (pcVar5 != QInputMethod::animatingChanged) goto LAB_0021d404;
      if (puVar1[1] == 0) {
        uVar3 = 5;
        goto LAB_0021d37c;
      }
    }
    if (pcVar5 != QInputMethod::inputDirectionChanged) {
      return;
    }
    if (puVar1[1] != 0) {
      return;
    }
    uVar3 = 7;
LAB_0021d37c:
    *(undefined4 *)*param_8 = uVar3;
    return;
  }
  if (param_6 != 1) {
    return;
  }
  param_8 = (undefined8 *)*param_8;
  switch(param_7) {
  case 0:
    uVar4 = QInputMethod::cursorRectangle(param_5);
    break;
  case 1:
    uVar4 = QInputMethod::anchorRectangle(param_5);
    break;
  case 2:
    uVar4 = QInputMethod::keyboardRectangle(param_5);
    break;
  case 3:
    uVar4 = QInputMethod::inputItemClipRectangle(param_5);
    break;
  case 4:
    uVar2 = QInputMethod::isVisible(param_5);
    goto LAB_0021d47c;
  case 5:
    uVar2 = QInputMethod::isAnimating(param_5);
LAB_0021d47c:
    *(undefined1 *)param_8 = uVar2;
    return;
  case 6:
    QInputMethod::locale();
    uVar4 = *param_8;
    *param_8 = local_8;
    local_8 = uVar4;
    QLocale::~QLocale((QLocale *)&local_8);
    return;
  case 7:
    uVar3 = QInputMethod::inputDirection(param_5);
    *(undefined4 *)param_8 = uVar3;
  default:
    goto switchD_0021d298_default;
  }
  *param_8 = uVar4;
  param_8[1] = param_2;
  param_8[2] = param_3;
  param_8[3] = param_4;
switchD_0021d298_default:
  return;
}

