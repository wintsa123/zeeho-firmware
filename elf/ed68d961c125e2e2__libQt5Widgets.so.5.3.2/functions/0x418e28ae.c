// 功能：QLineEdit：处理重绘事件。
// 名称：paintEvent
// 地址：0x418e28ae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::paintEvent(QPaintEvent*) */

void QLineEdit::paintEvent(QPaintEvent *param_1)

{
  QPalette *pQVar1;
  int *piVar2;
  undefined4 uVar3;
  QString *pQVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  QPen *pQVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int local_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  QPainter aQStack_b0 [4];
  QFontMetrics aQStack_ac [4];
  QPen aQStack_a8 [4];
  QRect aQStack_a4 [4];
  QPalette aQStack_a0 [4];
  byte local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined2 local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  QStyleOptionFrame aQStack_68 [68];

  iVar12 = *(int *)(param_1 + 4);
  QPainter::QPainter(aQStack_b0,(QPaintDevice *)(param_1 + 8));
  iVar9 = *(int *)(param_1 + 0x14);
  local_90 = *(int *)(iVar9 + 0x18) - *(int *)(iVar9 + 0x10);
  local_8c = *(int *)(iVar9 + 0x1c) - *(int *)(iVar9 + 0x14);
  local_98 = 0;
  local_94 = 0;
  pQVar1 = (QPalette *)QWidget::palette((QWidget *)param_1);
  QPalette::QPalette(aQStack_a0,pQVar1);
  QStyleOptionFrame::QStyleOptionFrame(aQStack_68);
  initStyleOption((QLineEdit *)param_1,aQStack_68);
  piVar2 = (int *)QWidget::style((QWidget *)param_1);
  (**(code **)(*piVar2 + 0x58))(piVar2,0x12,aQStack_68,aQStack_b0,param_1);
  piVar2 = (int *)QWidget::style((QWidget *)param_1);
  (**(code **)(*piVar2 + 0x60))(&local_c0,piVar2,0x1a,aQStack_68,param_1);
  local_98 = local_c0;
  local_94 = iStack_bc;
  local_90 = iStack_b8;
  local_8c = iStack_b4;
  local_98 = FUN_418e3688(iVar12);
  iVar9 = local_90;
  local_94 = local_94 + *(int *)(iVar12 + 0x130);
  local_98 = local_98 + local_c0;
  local_90 = FUN_418e36be(iVar12);
  local_8c = local_8c - *(int *)(iVar12 + 0x138);
  local_90 = iVar9 - local_90;
  QPainter::setClipRect(aQStack_b0,&local_98,1);
  QFontMetrics::QFontMetrics(aQStack_ac,(QFont *)(*(int *)(param_1 + 0x14) + 0x28));
  uVar3 = FUN_418e35e4(*(undefined4 *)(iVar12 + 0x100));
  pQVar4 = (QString *)QStyle::visualAlignment(uVar3,*(undefined4 *)(iVar12 + 0x11c));
  iVar5 = local_8c;
  iVar9 = local_94;
  if (((uint)pQVar4 & 0x1e0) == 0x20) {
    iVar5 = local_94 + 1;
  }
  else if (((uint)pQVar4 & 0x1e0) == 0x40) {
    iVar9 = QFontMetrics::height();
    iVar5 = iVar5 - iVar9;
  }
  else {
    iVar5 = local_8c - local_94;
    iVar13 = QFontMetrics::height();
    iVar5 = iVar9 + ((iVar5 - iVar13) + 2) / 2;
  }
  *(int *)(iVar12 + 0x118) = iVar5;
  iVar10 = local_98 + 2;
  iVar11 = *(int *)(iVar12 + 0x118);
  iVar9 = local_90 - local_98;
  iVar5 = QFontMetrics::height();
  iVar13 = iVar9 + -4 + iVar10;
  iVar9 = QFontMetrics::minLeftBearing();
  if (iVar9 < 0) {
    iVar9 = -iVar9;
  }
  else {
    iVar9 = 0;
  }
  iVar6 = QFontMetrics::minRightBearing();
  if (iVar6 < 0) {
    iVar6 = -iVar6;
  }
  else {
    iVar6 = 0;
  }
  iVar7 = FUN_418e3768(iVar12);
  if ((iVar7 != 0) && (*(int *)(*(int *)(iVar12 + 0x13c) + 4) != 0)) {
    piVar2 = (int *)QPalette::brush(aQStack_a0,4,6);
    iVar7 = *piVar2;
    local_88 = *(int *)(iVar7 + 8);
    local_84 = *(undefined4 *)(iVar7 + 0xc);
    uStack_80 = *(undefined4 *)(iVar7 + 0x10);
    local_7c = (undefined2)*(undefined4 *)(iVar7 + 0x14);
    QColor::setAlpha((int)&local_88);
    pQVar8 = (QPen *)QPainter::pen();
    QPen::QPen(aQStack_a8,pQVar8);
    QPainter::setPen((QColor *)aQStack_b0);
    local_78 = iVar10 + iVar9;
    local_6c = iVar11 + iVar5 + -1;
    local_74 = iVar11;
    local_70 = iVar13;
    QFontMetrics::elidedText(aQStack_a4,aQStack_ac,iVar12 + 0x13c,1,(iVar13 - local_78) + 1,0);
    QPainter::drawText((QRect *)aQStack_b0,(int)&local_78,pQVar4,aQStack_a4);
    QPainter::setPen((QPen *)aQStack_b0);
    FUN_4186e0ca(aQStack_a4);
    QPen::~QPen(aQStack_a8);
  }
  iVar7 = *(int *)(*(int *)(iVar12 + 0x100) + 0x14);
  iVar5 = *(int *)(*(int *)(iVar12 + 0x100) + 0x18);
  if (iVar5 != -1) {
    iVar7 = iVar7 + iVar5;
  }
  QTextLayout::lineAt((int)&local_78);
  local_88 = iVar7;
  QTextLine::cursorToX((QPoint *)&local_78,&local_88,0);
  iVar5 = FUN_4187385a();
  QTextLayout::lineAt((int)&local_78);
  QTextLine::naturalTextWidth();
  iVar7 = FUN_4187385a();
  iVar6 = iVar6 + iVar7 + 1;
  iVar13 = iVar13 - iVar10;
  iVar7 = iVar13 + 1;
  if (iVar7 < iVar9 + iVar6) {
    uVar14 = *(uint *)(iVar12 + 0x114);
    if (iVar13 < (int)(iVar5 - uVar14)) {
      iVar5 = iVar5 - iVar7;
LAB_418e2c72:
      *(int *)(iVar12 + 0x114) = iVar5 + 1;
    }
    else if (((int)(iVar5 - uVar14) < 0) && ((int)uVar14 < iVar6)) {
      *(int *)(iVar12 + 0x114) = iVar5;
    }
    else {
      if ((int)(iVar6 - uVar14) <= iVar13) {
        iVar5 = iVar6 - iVar7;
        goto LAB_418e2c72;
      }
      *(uint *)(iVar12 + 0x114) = uVar14 & ~((int)uVar14 >> 0x1f);
    }
  }
  else {
    if (((uint)pQVar4 & 0xfffffe0f) == 2) {
      iVar5 = (iVar6 - iVar7) + 1;
    }
    else if (((uint)pQVar4 & 0xfffffe0f) == 4) {
      iVar5 = (iVar6 - iVar7) / 2;
    }
    else {
      iVar5 = 0;
    }
    *(int *)(iVar12 + 0x114) = iVar5;
    *(int *)(iVar12 + 0x114) = *(int *)(iVar12 + 0x114) - iVar9;
  }
  iVar13 = *(int *)(iVar12 + 0x114);
  iVar5 = *(int *)(*(int *)(iVar12 + 0x100) + 0x34);
  iVar9 = QFontMetrics::ascent();
  local_78 = iVar10 - iVar13;
  local_74 = iVar11 - (iVar5 - iVar9);
  QWidget::style((QWidget *)param_1);
  iVar9 = QMetaObject::cast((QObject *)&PTR_PTR_41a28e20);
  if (iVar9 != 0) {
    FUN_418ae128(iVar9,param_1,(QStyleOption *)aQStack_68,aQStack_a0);
  }
  QPalette::brush(aQStack_a0,4,6);
  QPainter::setPen((QColor *)aQStack_b0);
  uVar3 = *(undefined4 *)(iVar12 + 0x100);
  iVar9 = FUN_418e15f2(uVar3);
  if (iVar9 == 0) {
    if ((*(byte *)(iVar12 + 0x110) & 4) != 0) {
      FUN_418e35a0(&local_88,uVar3);
      uVar14 = 0;
      if (*(int *)(local_88 + 4) != 0) {
        uVar14 = ((*(byte *)(*(int *)(iVar12 + 0x100) + 0x24) ^ 4) & 7) >> 2;
      }
      FUN_4186e0ca(&local_88);
      if (uVar14 != 0) goto LAB_418e2c24;
    }
    uVar14 = 1;
  }
  else {
LAB_418e2c24:
    iVar9 = QPalette::operator==((QPalette *)(*(int *)(iVar12 + 0x100) + 0xc),aQStack_a0);
    if ((iVar9 == 0) || ((local_9c & 0xf) != (*(byte *)(*(int *)(iVar12 + 0x100) + 0x10) & 0xf))) {
      QPalette::operator=((QPalette *)(*(int *)(iVar12 + 0x100) + 0xc),aQStack_a0);
    }
    uVar14 = 3;
  }
  iVar9 = *(int *)(iVar12 + 0x100);
  if (((int)((uint)*(byte *)(iVar12 + 0x110) << 0x1d) < 0) &&
     (-1 < (int)((uint)*(byte *)(iVar9 + 0x24) << 0x1d))) {
    uVar14 = uVar14 | 4;
  }
  piVar2 = (int *)QWidget::style((QWidget *)param_1);
  uVar3 = (**(code **)(*piVar2 + 0x70))(piVar2,0x55,0);
  *(undefined4 *)(iVar9 + 0x1c) = uVar3;
  QWidgetLineControl::draw
            (*(QWidgetLineControl **)(iVar12 + 0x100),aQStack_b0,(QPoint *)&local_78,
             (QRect *)&local_98,uVar14);
  QFontMetrics::~QFontMetrics(aQStack_ac);
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_68);
  QPalette::~QPalette(aQStack_a0);
  QPainter::~QPainter(aQStack_b0);
  return;
}
