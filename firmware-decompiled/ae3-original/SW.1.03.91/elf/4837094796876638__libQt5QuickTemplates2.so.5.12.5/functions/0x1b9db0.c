// 功能：调用 QQuickPopup::xChanged 处理状态变化。
// rea decompile_all
// name: FUN_001b9db0
// address: 0x1b9db0
// body: available
// range: 0x1b9db0-0x1bb0d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b9db0(QQuickPopup *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  QPalette *pQVar7;
  int *piVar8;
  undefined8 uVar9;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickPopup::opened(param_1);
      return;
    case 1:
      QQuickPopup::closed(param_1);
      return;
    case 2:
      QQuickPopup::aboutToShow(param_1);
      return;
    case 3:
      QQuickPopup::aboutToHide(param_1);
      return;
    case 4:
      QQuickPopup::xChanged(param_1);
      return;
    case 5:
      QQuickPopup::yChanged(param_1);
      return;
    case 6:
      QQuickPopup::zChanged(param_1);
      return;
    case 7:
      QQuickPopup::widthChanged(param_1);
      return;
    case 8:
      QQuickPopup::heightChanged(param_1);
      return;
    case 9:
      QQuickPopup::implicitWidthChanged(param_1);
      return;
    case 10:
      QQuickPopup::implicitHeightChanged(param_1);
      return;
    case 0xb:
      QQuickPopup::contentWidthChanged(param_1);
      return;
    case 0xc:
      QQuickPopup::contentHeightChanged(param_1);
      return;
    case 0xd:
      QQuickPopup::availableWidthChanged(param_1);
      return;
    case 0xe:
      QQuickPopup::availableHeightChanged(param_1);
      return;
    case 0xf:
      QQuickPopup::marginsChanged(param_1);
      return;
    case 0x10:
      QQuickPopup::topMarginChanged(param_1);
      return;
    case 0x11:
      QQuickPopup::leftMarginChanged(param_1);
      return;
    case 0x12:
      QQuickPopup::rightMarginChanged(param_1);
      return;
    case 0x13:
      QQuickPopup::bottomMarginChanged(param_1);
      return;
    case 0x14:
      QQuickPopup::paddingChanged(param_1);
      return;
    case 0x15:
      QQuickPopup::topPaddingChanged(param_1);
      return;
    case 0x16:
      QQuickPopup::leftPaddingChanged(param_1);
      return;
    case 0x17:
      QQuickPopup::rightPaddingChanged(param_1);
      return;
    case 0x18:
      QQuickPopup::bottomPaddingChanged(param_1);
      return;
    case 0x19:
      QQuickPopup::fontChanged(param_1);
      return;
    case 0x1a:
      QQuickPopup::localeChanged(param_1);
      return;
    case 0x1b:
      QQuickPopup::parentChanged(param_1);
      return;
    case 0x1c:
      QQuickPopup::backgroundChanged(param_1);
      return;
    case 0x1d:
      QQuickPopup::contentItemChanged(param_1);
      return;
    case 0x1e:
      QQuickPopup::contentChildrenChanged(param_1);
      return;
    case 0x1f:
      QQuickPopup::clipChanged(param_1);
      return;
    case 0x20:
      QQuickPopup::focusChanged(param_1);
      return;
    case 0x21:
      QQuickPopup::activeFocusChanged(param_1);
      return;
    case 0x22:
      QQuickPopup::modalChanged(param_1);
      return;
    case 0x23:
      QQuickPopup::dimChanged(param_1);
      return;
    case 0x24:
      QQuickPopup::visibleChanged(param_1);
      return;
    case 0x25:
      QQuickPopup::opacityChanged(param_1);
      return;
    case 0x26:
      QQuickPopup::scaleChanged(param_1);
      return;
    case 0x27:
      QQuickPopup::closePolicyChanged(param_1);
      return;
    case 0x28:
      QQuickPopup::enterChanged(param_1);
      return;
    case 0x29:
      QQuickPopup::exitChanged(param_1);
      return;
    case 0x2a:
      QQuickPopup::windowChanged(param_1,*(QQuickWindow **)param_4[1]);
      return;
    case 0x2b:
      QQuickPopup::spacingChanged(param_1);
      return;
    case 0x2c:
      QQuickPopup::openedChanged(param_1);
      return;
    case 0x2d:
      QQuickPopup::mirroredChanged(param_1);
      return;
    case 0x2e:
      QQuickPopup::enabledChanged(param_1);
      return;
    case 0x2f:
      QQuickPopup::paletteChanged(param_1);
      return;
    case 0x30:
      QQuickPopup::horizontalPaddingChanged(param_1);
      return;
    case 0x31:
      QQuickPopup::verticalPaddingChanged(param_1);
      return;
    case 0x32:
      QQuickPopup::implicitContentWidthChanged(param_1);
      return;
    case 0x33:
      QQuickPopup::implicitContentHeightChanged(param_1);
      return;
    case 0x34:
      QQuickPopup::implicitBackgroundWidthChanged(param_1);
      return;
    case 0x35:
      QQuickPopup::implicitBackgroundHeightChanged(param_1);
      return;
    case 0x36:
      QQuickPopup::topInsetChanged(param_1);
      return;
    case 0x37:
      QQuickPopup::leftInsetChanged(param_1);
      return;
    case 0x38:
      QQuickPopup::rightInsetChanged(param_1);
      return;
    case 0x39:
      QQuickPopup::bottomInsetChanged(param_1);
      return;
    case 0x3a:
      QQuickPopup::open(param_1);
      return;
    case 0x3b:
      QQuickPopup::close(param_1);
      return;
    case 0x3c:
      QQuickPopup::forceActiveFocus(param_1,*(undefined4 *)param_4[1]);
      return;
    case 0x3d:
      QQuickPopup::forceActiveFocus(param_1,7);
      return;
    default:
      return;
    }
  }
  if (param_2 != 10) {
    if (param_2 == 0xb) {
      piVar8 = (int *)*param_4;
      switch(param_3) {
      case 0x17:
      case 0x18:
      case 0x19:
        if (DAT_00227d04 == 0) {
          QMetaObject::normalizedType("QQuickItem *");
          iVar4 = QMetaType::registerNormalizedType
                            (&local_10,&DAT_0019d5d4,&LAB_0019d5d8,8,0x10c,
                             &QQuickItem::staticMetaObject);
          FUN_00194620(&local_10);
          DAT_00227d04 = iVar4;
        }
        break;
      case 0x1a:
        if (DAT_00227cb8 == 0) {
          QMetaObject::normalizedType("QQmlListProperty<QObject>");
          iVar4 = QMetaType::registerNormalizedType
                            (&local_10,&DAT_00194300,&LAB_00194434,0x40,0x103,0);
          FUN_00194620(&local_10);
          DAT_00227cb8 = iVar4;
        }
        *piVar8 = DAT_00227cb8;
        return;
      case 0x1b:
        if (DAT_00227d00 == 0) {
          QMetaObject::normalizedType("QQmlListProperty<QQuickItem>");
          iVar4 = QMetaType::registerNormalizedType
                            (&local_10,&DAT_0019d5ec,&LAB_0019d608,0x40,0x103,0);
          FUN_00194620(&local_10);
          DAT_00227d00 = iVar4;
        }
        *piVar8 = DAT_00227d00;
        return;
      default:
        *piVar8 = -1;
        return;
      }
      *piVar8 = DAT_00227d04;
      return;
    }
    if (param_2 == 1) {
      param_4 = (undefined8 *)*param_4;
      switch(param_3) {
      case 0:
        uVar9 = QQuickPopup::x(param_1);
        *param_4 = uVar9;
        return;
      case 1:
        uVar9 = QQuickPopup::y(param_1);
        *param_4 = uVar9;
        return;
      case 2:
        uVar9 = QQuickPopup::z();
        *param_4 = uVar9;
        return;
      case 3:
        uVar9 = QQuickPopup::width();
        *param_4 = uVar9;
        return;
      case 4:
        uVar9 = QQuickPopup::height();
        *param_4 = uVar9;
        return;
      case 5:
        uVar9 = QQuickPopup::implicitWidth();
        *param_4 = uVar9;
        return;
      case 6:
        uVar9 = QQuickPopup::implicitHeight();
        *param_4 = uVar9;
        return;
      case 7:
        uVar9 = QQuickPopup::contentWidth(param_1);
        *param_4 = uVar9;
        return;
      case 8:
        uVar9 = QQuickPopup::contentHeight(param_1);
        *param_4 = uVar9;
        return;
      case 9:
        uVar9 = QQuickPopup::availableWidth(param_1);
        *param_4 = uVar9;
        return;
      case 10:
        uVar9 = QQuickPopup::availableHeight(param_1);
        *param_4 = uVar9;
        return;
      case 0xb:
        uVar9 = QQuickPopup::margins(param_1);
        *param_4 = uVar9;
        return;
      case 0xc:
        uVar9 = QQuickPopup::topMargin(param_1);
        *param_4 = uVar9;
        return;
      case 0xd:
        uVar9 = QQuickPopup::leftMargin(param_1);
        *param_4 = uVar9;
        return;
      case 0xe:
        uVar9 = QQuickPopup::rightMargin(param_1);
        *param_4 = uVar9;
        return;
      case 0xf:
        uVar9 = QQuickPopup::bottomMargin(param_1);
        *param_4 = uVar9;
        return;
      case 0x10:
        uVar9 = QQuickPopup::padding(param_1);
        *param_4 = uVar9;
        return;
      case 0x11:
        uVar9 = QQuickPopup::topPadding(param_1);
        *param_4 = uVar9;
        return;
      case 0x12:
        uVar9 = QQuickPopup::leftPadding(param_1);
        *param_4 = uVar9;
        return;
      case 0x13:
        uVar9 = QQuickPopup::rightPadding(param_1);
        *param_4 = uVar9;
        return;
      case 0x14:
        uVar9 = QQuickPopup::bottomPadding(param_1);
        *param_4 = uVar9;
        return;
      case 0x15:
        QQuickPopup::locale(param_1);
        uVar9 = *param_4;
        *param_4 = local_10;
        local_10 = uVar9;
        QLocale::~QLocale((QLocale *)&local_10);
        return;
      case 0x16:
        QQuickPopup::font(param_1);
        uVar9 = *param_4;
        *param_4 = local_10;
        uVar5 = *(undefined4 *)(param_4 + 1);
        *(undefined4 *)(param_4 + 1) = local_8;
        local_10 = uVar9;
        local_8 = uVar5;
        QFont::~QFont((QFont *)&local_10);
        return;
      case 0x17:
        uVar9 = QQuickPopup::parentItem(param_1);
        *param_4 = uVar9;
        return;
      case 0x18:
        uVar9 = QQuickPopup::background(param_1);
        *param_4 = uVar9;
        return;
      case 0x19:
        uVar9 = QQuickPopup::contentItem(param_1);
        *param_4 = uVar9;
        return;
      case 0x1a:
        FUN_001b92a4(&local_50,*(undefined8 *)(param_1 + 8));
        *param_4 = local_50;
        param_4[1] = uStack_48;
        param_4[2] = local_40;
        param_4[3] = uStack_38;
        param_4[4] = local_30;
        param_4[5] = uStack_28;
        param_4[6] = local_20;
        param_4[7] = uStack_18;
        return;
      case 0x1b:
        FUN_001b9328(&local_90,*(undefined8 *)(param_1 + 8));
        *param_4 = local_90;
        param_4[1] = uStack_88;
        param_4[2] = local_80;
        param_4[3] = uStack_78;
        param_4[4] = local_70;
        param_4[5] = uStack_68;
        param_4[6] = local_60;
        param_4[7] = uStack_58;
        return;
      case 0x1c:
        uVar3 = QQuickPopup::clip();
        *(undefined1 *)param_4 = uVar3;
        return;
      case 0x1d:
        uVar3 = QQuickPopup::hasFocus(param_1);
        *(undefined1 *)param_4 = uVar3;
        return;
      case 0x1e:
        uVar3 = QQuickPopup::hasActiveFocus();
        *(undefined1 *)param_4 = uVar3;
        return;
      case 0x1f:
        uVar3 = QQuickPopup::isModal(param_1);
        *(undefined1 *)param_4 = uVar3;
        return;
      case 0x20:
        uVar3 = QQuickPopup::dim(param_1);
        *(undefined1 *)param_4 = uVar3;
        return;
      case 0x21:
        uVar3 = QQuickPopup::isVisible(param_1);
        *(undefined1 *)param_4 = uVar3;
        return;
      case 0x22:
        uVar9 = QQuickPopup::opacity();
        *param_4 = uVar9;
        return;
      case 0x23:
        uVar9 = QQuickPopup::scale();
        *param_4 = uVar9;
        return;
      case 0x24:
        uVar5 = QQuickPopup::closePolicy(param_1);
        *(undefined4 *)param_4 = uVar5;
        return;
      case 0x25:
        uVar5 = QQuickPopup::transformOrigin();
        *(undefined4 *)param_4 = uVar5;
        return;
      case 0x26:
        uVar9 = QQuickPopup::enter(param_1);
        *param_4 = uVar9;
        return;
      case 0x27:
        uVar9 = QQuickPopup::exit(param_1);
        *param_4 = uVar9;
        return;
      case 0x28:
        uVar9 = QQuickPopup::spacing(param_1);
        *param_4 = uVar9;
        return;
      case 0x29:
        uVar3 = QQuickPopup::isOpened(param_1);
        *(undefined1 *)param_4 = uVar3;
        return;
      case 0x2a:
        uVar3 = QQuickPopup::isMirrored(param_1);
        *(undefined1 *)param_4 = uVar3;
        return;
      case 0x2b:
        uVar3 = QQuickPopup::isEnabled();
        *(undefined1 *)param_4 = uVar3;
        return;
      case 0x2c:
        QQuickPopup::palette(param_1);
        *(undefined4 *)(param_4 + 1) = local_8;
        uVar9 = *param_4;
        *param_4 = local_10;
        local_10 = uVar9;
        QPalette::~QPalette((QPalette *)&local_10);
        return;
      case 0x2d:
        uVar9 = QQuickPopup::horizontalPadding(param_1);
        *param_4 = uVar9;
        return;
      case 0x2e:
        uVar9 = QQuickPopup::verticalPadding(param_1);
        *param_4 = uVar9;
        return;
      case 0x2f:
        uVar9 = FUN_001b7fdc(*(undefined8 *)(param_1 + 8));
        *param_4 = uVar9;
        return;
      case 0x30:
        uVar9 = QQuickPopup::implicitContentWidth(param_1);
        *param_4 = uVar9;
        return;
      case 0x31:
        uVar9 = QQuickPopup::implicitContentHeight(param_1);
        *param_4 = uVar9;
        return;
      case 0x32:
        uVar9 = QQuickPopup::implicitBackgroundWidth(param_1);
        *param_4 = uVar9;
        return;
      case 0x33:
        uVar9 = QQuickPopup::implicitBackgroundHeight(param_1);
        *param_4 = uVar9;
        return;
      case 0x34:
        uVar9 = QQuickPopup::topInset(param_1);
        *param_4 = uVar9;
        return;
      case 0x35:
        uVar9 = QQuickPopup::leftInset(param_1);
        *param_4 = uVar9;
        return;
      case 0x36:
        uVar9 = QQuickPopup::rightInset(param_1);
        *param_4 = uVar9;
        return;
      case 0x37:
        uVar9 = QQuickPopup::bottomInset(param_1);
        *param_4 = uVar9;
        return;
      default:
        return;
      }
    }
    if (param_2 == 2) {
      pQVar7 = (QPalette *)*param_4;
      switch(param_3) {
      case 0:
        QQuickPopup::setX(param_1,*(double *)pQVar7);
        return;
      case 1:
        QQuickPopup::setY(param_1,*(double *)pQVar7);
        return;
      case 2:
        QQuickPopup::setZ(param_1,*(double *)pQVar7);
        return;
      case 3:
        QQuickPopup::setWidth(param_1,*(double *)pQVar7);
        return;
      case 4:
        QQuickPopup::setHeight(param_1,*(double *)pQVar7);
        return;
      case 5:
        QQuickPopup::setImplicitWidth(*(double *)pQVar7);
        return;
      case 6:
        QQuickPopup::setImplicitHeight(*(double *)pQVar7);
        return;
      case 7:
        QQuickPopup::setContentWidth(param_1,*(double *)pQVar7);
        return;
      case 8:
        QQuickPopup::setContentHeight(param_1,*(double *)pQVar7);
        return;
      default:
        return;
      case 0xb:
        QQuickPopup::setMargins(param_1,*(double *)pQVar7);
        return;
      case 0xc:
        QQuickPopup::setTopMargin(*(double *)pQVar7);
        return;
      case 0xd:
        QQuickPopup::setLeftMargin(*(double *)pQVar7);
        return;
      case 0xe:
        QQuickPopup::setRightMargin(*(double *)pQVar7);
        return;
      case 0xf:
        QQuickPopup::setBottomMargin(*(double *)pQVar7);
        return;
      case 0x10:
        QQuickPopup::setPadding(*(double *)pQVar7);
        return;
      case 0x11:
        QQuickPopup::setTopPadding(param_1,*(double *)pQVar7);
        return;
      case 0x12:
        QQuickPopup::setLeftPadding(param_1,*(double *)pQVar7);
        return;
      case 0x13:
        QQuickPopup::setRightPadding(param_1,*(double *)pQVar7);
        return;
      case 0x14:
        QQuickPopup::setBottomPadding(param_1,*(double *)pQVar7);
        return;
      case 0x15:
        QQuickPopup::setLocale(param_1,(QLocale *)pQVar7);
        return;
      case 0x16:
        QQuickPopup::setFont(param_1,(QFont *)pQVar7);
        return;
      case 0x17:
        QQuickPopup::setParentItem(param_1,*(QQuickItem **)pQVar7);
        return;
      case 0x18:
        QQuickPopup::setBackground(param_1,*(QQuickItem **)pQVar7);
        return;
      case 0x19:
        QQuickPopup::setContentItem(param_1,*(QQuickItem **)pQVar7);
        return;
      case 0x1c:
        QQuickPopup::setClip(param_1,(bool)*pQVar7);
        return;
      case 0x1d:
        QQuickPopup::setFocus(param_1,(bool)*pQVar7);
        return;
      case 0x1f:
        QQuickPopup::setModal(param_1,(bool)*pQVar7);
        return;
      case 0x20:
        QQuickPopup::setDim(param_1,(bool)*pQVar7);
        return;
      case 0x21:
        (**(code **)(*(long *)param_1 + 0x60))(param_1,*pQVar7);
        return;
      case 0x22:
        QQuickPopup::setOpacity(*(double *)pQVar7);
        return;
      case 0x23:
        QQuickPopup::setScale(param_1,*(double *)pQVar7);
        return;
      case 0x24:
        QQuickPopup::setClosePolicy(param_1,*(undefined4 *)pQVar7);
        return;
      case 0x25:
        QQuickPopup::setTransformOrigin(param_1,*(undefined4 *)pQVar7);
        return;
      case 0x26:
        QQuickPopup::setEnter(param_1,*(QQuickTransition **)pQVar7);
        return;
      case 0x27:
        QQuickPopup::setExit(param_1,*(QQuickTransition **)pQVar7);
        return;
      case 0x28:
        QQuickPopup::setSpacing(param_1,*(double *)pQVar7);
        return;
      case 0x2b:
        QQuickPopup::setEnabled(SUB81(param_1,0));
        return;
      case 0x2c:
        QQuickPopup::setPalette(param_1,pQVar7);
        return;
      case 0x2d:
        QQuickPopup::setHorizontalPadding(param_1,*(double *)pQVar7);
        return;
      case 0x2e:
        QQuickPopup::setVerticalPadding(param_1,*(double *)pQVar7);
        return;
      case 0x34:
        QQuickPopup::setTopInset(param_1,*(double *)pQVar7);
        return;
      case 0x35:
        QQuickPopup::setLeftInset(param_1,*(double *)pQVar7);
        return;
      case 0x36:
        QQuickPopup::setRightInset(param_1,*(double *)pQVar7);
        return;
      case 0x37:
        QQuickPopup::setBottomInset(param_1,*(double *)pQVar7);
        return;
      }
    }
    if (param_2 != 3) {
      return;
    }
    switch(param_3) {
    case 3:
      QQuickPopup::resetWidth(param_1);
      return;
    case 4:
      QQuickPopup::resetHeight(param_1);
      return;
    default:
      return;
    case 0xb:
      QQuickPopup::resetMargins(param_1);
      return;
    case 0xc:
      QQuickPopup::resetTopMargin(param_1);
      return;
    case 0xd:
      QQuickPopup::resetLeftMargin(param_1);
      return;
    case 0xe:
      QQuickPopup::resetRightMargin(param_1);
      return;
    case 0xf:
      QQuickPopup::resetBottomMargin(param_1);
      return;
    case 0x10:
      QQuickPopup::resetPadding();
      return;
    case 0x11:
      QQuickPopup::resetTopPadding(param_1);
      return;
    case 0x12:
      QQuickPopup::resetLeftPadding(param_1);
      return;
    case 0x13:
      QQuickPopup::resetRightPadding(param_1);
      return;
    case 0x14:
      QQuickPopup::resetBottomPadding(param_1);
      return;
    case 0x15:
      QQuickPopup::resetLocale();
      return;
    case 0x16:
      QQuickPopup::resetFont(param_1);
      return;
    case 0x17:
      QQuickPopup::resetParentItem(param_1);
      return;
    case 0x20:
      QQuickPopup::resetDim(param_1);
      return;
    case 0x24:
      QQuickPopup::resetClosePolicy(param_1);
      return;
    case 0x28:
      QQuickPopup::resetSpacing(param_1);
      return;
    case 0x2c:
      QQuickPopup::resetPalette(param_1);
      return;
    case 0x2d:
      QQuickPopup::resetHorizontalPadding(param_1);
      return;
    case 0x2e:
      QQuickPopup::resetVerticalPadding(param_1);
      return;
    case 0x34:
      QQuickPopup::resetTopInset(param_1);
      return;
    case 0x35:
      QQuickPopup::resetLeftInset(param_1);
      return;
    case 0x36:
      QQuickPopup::resetRightInset(param_1);
      return;
    case 0x37:
      QQuickPopup::resetBottomInset(param_1);
      return;
    }
  }
  puVar1 = (undefined4 *)*param_4;
  puVar2 = (undefined8 *)param_4[1];
  pcVar6 = (code *)*puVar2;
  if ((pcVar6 == QQuickPopup::opened) && (puVar2[1] == 0)) {
    *puVar1 = 0;
    return;
  }
  if ((pcVar6 == QQuickPopup::closed) && (puVar2[1] == 0)) {
    *puVar1 = 1;
    return;
  }
  if ((pcVar6 == QQuickPopup::aboutToShow) && (puVar2[1] == 0)) {
    *puVar1 = 2;
    return;
  }
  if ((pcVar6 == QQuickPopup::aboutToHide) && (puVar2[1] == 0)) {
    *puVar1 = 3;
    return;
  }
  if ((pcVar6 == QQuickPopup::xChanged) && (puVar2[1] == 0)) {
    *puVar1 = 4;
    return;
  }
  if ((pcVar6 == QQuickPopup::yChanged) && (puVar2[1] == 0)) {
    *puVar1 = 5;
    return;
  }
  if ((pcVar6 == QQuickPopup::zChanged) && (puVar2[1] == 0)) {
    *puVar1 = 6;
    return;
  }
  if ((pcVar6 == QQuickPopup::widthChanged) && (puVar2[1] == 0)) {
    *puVar1 = 7;
    return;
  }
  if ((pcVar6 == QQuickPopup::heightChanged) && (puVar2[1] == 0)) {
    *puVar1 = 8;
    return;
  }
  if ((pcVar6 == QQuickPopup::implicitWidthChanged) && (puVar2[1] == 0)) {
    *puVar1 = 9;
    return;
  }
  if ((pcVar6 == QQuickPopup::implicitHeightChanged) && (puVar2[1] == 0)) {
    *puVar1 = 10;
    return;
  }
  if ((pcVar6 == QQuickPopup::contentWidthChanged) && (puVar2[1] == 0)) {
    *puVar1 = 0xb;
    return;
  }
  if ((pcVar6 == QQuickPopup::contentHeightChanged) && (puVar2[1] == 0)) {
    *puVar1 = 0xc;
    return;
  }
  if ((pcVar6 == QQuickPopup::availableWidthChanged) && (puVar2[1] == 0)) {
    *puVar1 = 0xd;
    return;
  }
  if ((pcVar6 == QQuickPopup::availableHeightChanged) && (puVar2[1] == 0)) {
    *puVar1 = 0xe;
    return;
  }
  if ((pcVar6 == QQuickPopup::marginsChanged) && (puVar2[1] == 0)) {
    *puVar1 = 0xf;
    return;
  }
  if ((pcVar6 == QQuickPopup::topMarginChanged) && (puVar2[1] == 0)) {
    *puVar1 = 0x10;
    return;
  }
  if ((pcVar6 == QQuickPopup::leftMarginChanged) && (puVar2[1] == 0)) {
    *puVar1 = 0x11;
    return;
  }
  if ((pcVar6 == QQuickPopup::rightMarginChanged) && (puVar2[1] == 0)) {
    *puVar1 = 0x12;
    return;
  }
  if (pcVar6 == QQuickPopup::bottomMarginChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 0x13;
      return;
    }
LAB_001ba2f4:
    if ((pcVar6 == QQuickPopup::topPaddingChanged) && (puVar2[1] == 0)) {
      *puVar1 = 0x15;
      return;
    }
  }
  else {
    if (pcVar6 != QQuickPopup::paddingChanged) goto LAB_001ba2f4;
    if (puVar2[1] == 0) {
      *puVar1 = 0x14;
      return;
    }
  }
  if (pcVar6 == QQuickPopup::leftPaddingChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 0x16;
      return;
    }
LAB_001baf04:
    if (pcVar6 != QQuickPopup::bottomPaddingChanged) {
LAB_001ba360:
      if ((pcVar6 == QQuickPopup::fontChanged) && (puVar2[1] == 0)) {
        *puVar1 = 0x19;
        return;
      }
    }
  }
  else {
    if (pcVar6 == QQuickPopup::rightPaddingChanged) {
      if (puVar2[1] == 0) {
        *puVar1 = 0x17;
        return;
      }
      goto LAB_001baf04;
    }
    if (pcVar6 != QQuickPopup::bottomPaddingChanged) goto LAB_001ba360;
    if (puVar2[1] == 0) {
      *puVar1 = 0x18;
      return;
    }
  }
  if (pcVar6 == QQuickPopup::localeChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 0x1a;
      return;
    }
LAB_001baf38:
    if (pcVar6 != QQuickPopup::backgroundChanged) {
LAB_001ba3cc:
      if ((pcVar6 == QQuickPopup::contentItemChanged) && (puVar2[1] == 0)) {
        *puVar1 = 0x1d;
        return;
      }
    }
  }
  else {
    if (pcVar6 == QQuickPopup::parentChanged) {
      if (puVar2[1] == 0) {
        *puVar1 = 0x1b;
        return;
      }
      goto LAB_001baf38;
    }
    if (pcVar6 != QQuickPopup::backgroundChanged) goto LAB_001ba3cc;
    if (puVar2[1] == 0) {
      *puVar1 = 0x1c;
      return;
    }
  }
  if (pcVar6 == QQuickPopup::contentChildrenChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 0x1e;
      return;
    }
LAB_001baf6c:
    if (pcVar6 != QQuickPopup::focusChanged) {
LAB_001ba438:
      if ((pcVar6 == QQuickPopup::activeFocusChanged) && (puVar2[1] == 0)) {
        *puVar1 = 0x21;
        return;
      }
    }
  }
  else {
    if (pcVar6 == QQuickPopup::clipChanged) {
      if (puVar2[1] == 0) {
        *puVar1 = 0x1f;
        return;
      }
      goto LAB_001baf6c;
    }
    if (pcVar6 != QQuickPopup::focusChanged) goto LAB_001ba438;
    if (puVar2[1] == 0) {
      *puVar1 = 0x20;
      return;
    }
  }
  if (pcVar6 == QQuickPopup::modalChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 0x22;
      return;
    }
LAB_001bafa0:
    if (pcVar6 != QQuickPopup::visibleChanged) {
LAB_001ba4a4:
      if ((pcVar6 == QQuickPopup::opacityChanged) && (puVar2[1] == 0)) {
        *puVar1 = 0x25;
        return;
      }
    }
  }
  else {
    if (pcVar6 == QQuickPopup::dimChanged) {
      if (puVar2[1] == 0) {
        *puVar1 = 0x23;
        return;
      }
      goto LAB_001bafa0;
    }
    if (pcVar6 != QQuickPopup::visibleChanged) goto LAB_001ba4a4;
    if (puVar2[1] == 0) {
      *puVar1 = 0x24;
      return;
    }
  }
  if (pcVar6 == QQuickPopup::scaleChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 0x26;
      return;
    }
LAB_001bafd4:
    if (pcVar6 != QQuickPopup::enterChanged) {
LAB_001ba510:
      if ((pcVar6 == QQuickPopup::exitChanged) && (puVar2[1] == 0)) {
        *puVar1 = 0x29;
        return;
      }
    }
  }
  else {
    if (pcVar6 == QQuickPopup::closePolicyChanged) {
      if (puVar2[1] == 0) {
        *puVar1 = 0x27;
        return;
      }
      goto LAB_001bafd4;
    }
    if (pcVar6 != QQuickPopup::enterChanged) goto LAB_001ba510;
    if (puVar2[1] == 0) {
      *puVar1 = 0x28;
      return;
    }
  }
  if ((pcVar6 == QQuickPopup::windowChanged) && (puVar2[1] == 0)) {
    *puVar1 = 0x2a;
    return;
  }
  if (pcVar6 == QQuickPopup::spacingChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 0x2b;
      return;
    }
LAB_001ba57c:
    if ((pcVar6 == QQuickPopup::mirroredChanged) && (puVar2[1] == 0)) {
      *puVar1 = 0x2d;
      return;
    }
  }
  else {
    if (pcVar6 != QQuickPopup::openedChanged) goto LAB_001ba57c;
    if (puVar2[1] == 0) {
      *puVar1 = 0x2c;
      return;
    }
  }
  if (pcVar6 == QQuickPopup::enabledChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 0x2e;
      return;
    }
LAB_001bb03c:
    if (pcVar6 != QQuickPopup::horizontalPaddingChanged) {
LAB_001ba5e8:
      if ((pcVar6 == QQuickPopup::verticalPaddingChanged) && (puVar2[1] == 0)) {
        *puVar1 = 0x31;
        return;
      }
    }
  }
  else {
    if (pcVar6 == QQuickPopup::paletteChanged) {
      if (puVar2[1] == 0) {
        *puVar1 = 0x2f;
        return;
      }
      goto LAB_001bb03c;
    }
    if (pcVar6 != QQuickPopup::horizontalPaddingChanged) goto LAB_001ba5e8;
    if (puVar2[1] == 0) {
      *puVar1 = 0x30;
      return;
    }
  }
  if (pcVar6 == QQuickPopup::implicitContentWidthChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 0x32;
      return;
    }
LAB_001bb070:
    if (pcVar6 != QQuickPopup::implicitBackgroundWidthChanged) {
LAB_001ba654:
      if ((pcVar6 == QQuickPopup::implicitBackgroundHeightChanged) && (puVar2[1] == 0)) {
        *puVar1 = 0x35;
        return;
      }
    }
  }
  else {
    if (pcVar6 == QQuickPopup::implicitContentHeightChanged) {
      if (puVar2[1] == 0) {
        *puVar1 = 0x33;
        return;
      }
      goto LAB_001bb070;
    }
    if (pcVar6 != QQuickPopup::implicitBackgroundWidthChanged) goto LAB_001ba654;
    if (puVar2[1] == 0) {
      *puVar1 = 0x34;
      return;
    }
  }
  if (pcVar6 == QQuickPopup::topInsetChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 0x36;
      return;
    }
  }
  else {
    if (pcVar6 != QQuickPopup::leftInsetChanged) {
      if (pcVar6 == QQuickPopup::rightInsetChanged) {
        if (puVar2[1] == 0) {
          *puVar1 = 0x38;
          return;
        }
        return;
      }
      goto LAB_001bb0b4;
    }
    if (puVar2[1] == 0) {
      *puVar1 = 0x37;
      return;
    }
  }
  if (pcVar6 == QQuickPopup::rightInsetChanged) {
    return;
  }
LAB_001bb0b4:
  if ((pcVar6 == QQuickPopup::bottomInsetChanged) && (puVar2[1] == 0)) {
    *puVar1 = 0x39;
  }
  return;
}

