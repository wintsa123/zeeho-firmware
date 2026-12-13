// 功能：功能未能确认；可见对 QQuickIconLabel::setIcon、QQuickIconLabel::setFont 的调用。
// rea decompile_all
// name: FUN_00123a60
// address: 0x123a60
// body: available
// range: 0x123a60-0x123cc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00123a60(QQuickIconLabel *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  char cVar1;
  bool bVar2;
  QQuickIcon QVar3;
  undefined4 uVar4;
  QColor *pQVar5;
  int *piVar6;
  QQuickIcon *this;
  undefined8 uVar7;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined2 local_4;
  
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar5 = (QColor *)*param_4;
      switch(param_3) {
      case 0:
        QQuickIconLabel::setIcon(param_1,(QQuickIcon *)pQVar5);
        return;
      case 1:
        goto switchD_00123bc0_caseD_1;
      case 2:
        QQuickIconLabel::setFont(param_1,(QFont *)pQVar5);
        return;
      case 3:
        QQuickIconLabel::setColor(param_1,pQVar5);
        return;
      case 4:
        QQuickIconLabel::setDisplay(param_1,*(undefined4 *)pQVar5);
        return;
      case 5:
        QQuickIconLabel::setSpacing(param_1,*(double *)pQVar5);
        return;
      case 6:
        QQuickIconLabel::setMirrored(param_1,(bool)*pQVar5);
        return;
      case 7:
        QQuickIconLabel::setAlignment(param_1,*(undefined4 *)pQVar5);
        return;
      case 8:
        QQuickIconLabel::setTopPadding(param_1,*(double *)pQVar5);
        return;
      case 9:
        QQuickIconLabel::setLeftPadding(param_1,*(double *)pQVar5);
        return;
      case 10:
        QQuickIconLabel::setRightPadding(param_1,*(double *)pQVar5);
        return;
      case 0xb:
        QQuickIconLabel::setBottomPadding(param_1,*(double *)pQVar5);
        return;
      default:
        return;
      }
    }
    if (param_2 != 3) {
      return;
    }
    switch(param_3) {
    case 8:
      QQuickIconLabel::resetTopPadding(param_1);
      return;
    case 9:
      QQuickIconLabel::resetLeftPadding(param_1);
      return;
    case 10:
      QQuickIconLabel::resetRightPadding(param_1);
      return;
    case 0xb:
      QQuickIconLabel::resetBottomPadding(param_1);
      return;
    default:
      return;
    }
  }
  this = (QQuickIcon *)*param_4;
  switch(param_3) {
  case 0:
    QQuickIconLabel::icon();
    QQuickIcon::operator=(this,(QQuickIcon *)&local_10);
    QQuickIcon::~QQuickIcon((QQuickIcon *)&local_10);
    break;
  case 1:
    QQuickIconLabel::text();
    uVar7 = *(undefined8 *)this;
    *(ulong *)this = CONCAT44(uStack_c,local_10);
    local_10 = (undefined4)uVar7;
    uStack_c = (undefined4)((ulong)uVar7 >> 0x20);
    goto LAB_00123ae4;
  case 2:
    QQuickIconLabel::font();
    uVar7 = *(undefined8 *)this;
    *(ulong *)this = CONCAT44(uStack_c,local_10);
    local_10 = (undefined4)uVar7;
    uStack_c = (undefined4)((ulong)uVar7 >> 0x20);
    uVar4 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = uStack_8;
    uStack_8 = uVar4;
    QFont::~QFont((QFont *)&local_10);
    break;
  case 3:
    QQuickIconLabel::color();
    *(undefined4 *)this = local_10;
    *(ulong *)(this + 4) = CONCAT44(uStack_8,uStack_c);
    *(undefined2 *)(this + 0xc) = local_4;
    break;
  case 4:
    uVar4 = QQuickIconLabel::display(param_1);
    goto LAB_00123b50;
  case 5:
    uVar7 = QQuickIconLabel::spacing(param_1);
    goto LAB_00123b5c;
  case 6:
    QVar3 = (QQuickIcon)QQuickIconLabel::isMirrored(param_1);
    *this = QVar3;
    break;
  case 7:
    uVar4 = QQuickIconLabel::alignment(param_1);
LAB_00123b50:
    *(undefined4 *)this = uVar4;
    break;
  case 8:
    uVar7 = QQuickIconLabel::topPadding(param_1);
    goto LAB_00123b5c;
  case 9:
    uVar7 = QQuickIconLabel::leftPadding(param_1);
    goto LAB_00123b5c;
  case 10:
    uVar7 = QQuickIconLabel::rightPadding(param_1);
    goto LAB_00123b5c;
  case 0xb:
    uVar7 = QQuickIconLabel::bottomPadding(param_1);
LAB_00123b5c:
    *(undefined8 *)this = uVar7;
  }
  return;
switchD_00123bc0_caseD_1:
  piVar6 = *(int **)pQVar5;
  local_10 = SUB84(piVar6,0);
  uStack_c = (undefined4)((ulong)piVar6 >> 0x20);
  if ((*piVar6 != 0) && (*piVar6 != -1)) {
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar2) {
        *piVar6 = *piVar6 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  QQuickIconLabel::setText(param_1,&local_10);
LAB_00123ae4:
  FUN_0011c3ec(&local_10);
  return;
}

