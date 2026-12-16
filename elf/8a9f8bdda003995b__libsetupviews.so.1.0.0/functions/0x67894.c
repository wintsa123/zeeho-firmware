// 功能：SetupItemDelegate::paint：列表项自定义绘制，取项文本与类型数据，用 QStyle 画项背景，在右侧画 06_next.png 箭头，选中项画边框，并在底部画分隔线。
// 名称：paint
// 地址：0x67894
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupItemDelegate::paint(QPainter*, QStyleOptionViewItem const&, QModelIndex const&) const */

void __thiscall
SetupItemDelegate::paint
          (SetupItemDelegate *this,QPainter *param_1,QStyleOptionViewItem *param_2,
          QModelIndex *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  code *pcVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint in_fpscr;
  QString aQStack_f8 [4];
  int local_f4;
  QPalette aQStack_f0 [8];
  QImage aQStack_e8 [16];
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  undefined4 local_b8 [4];
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  undefined4 local_88;

  (**(code **)(**(int **)(param_3 + 0xc) + 0x48))
            ((QVariant *)local_b8,*(int **)(param_3 + 0xc),param_3,0);
  QVariant::toString();
  QVariant::~QVariant((QVariant *)local_b8);
  (**(code **)(**(int **)(param_3 + 0xc) + 0x48))
            ((QVariant *)local_b8,*(int **)(param_3 + 0xc),param_3,0x104);
  QVariant::toString();
  QVariant::~QVariant((QVariant *)local_b8);
  (**(code **)(**(int **)(param_3 + 0xc) + 0x48))
            ((QVariant *)local_b8,*(int **)(param_3 + 0xc),param_3,0x103);
  iVar1 = QVariant::toInt((bool *)local_b8);
  QVariant::~QVariant((QVariant *)local_b8);
  QPainter::save();
  iVar12 = *(int *)(param_2 + 0x10);
  iVar7 = *(int *)(param_2 + 0x14);
  iVar14 = *(int *)(param_2 + 0x18);
  iVar8 = *(int *)(param_2 + 0x1c);
  local_b8[0] = QString::fromAscii_helper(":images/06_next.png",0x13);
  QImage::QImage(aQStack_e8,(QString *)local_b8,(char *)0x0);
  QString::~QString((QString *)local_b8);
  QPalette::QPalette(aQStack_f0);
  QColor::QColor((QColor *)local_b8,7);
  QPalette::setColor(aQStack_f0,6,(QVariant *)local_b8);
  QStyleOptionViewItem::QStyleOptionViewItem((QStyleOptionViewItem *)local_b8,param_2);
  local_88 = 0x81;
  iVar9 = (iVar14 - iVar12) + 1;
  iVar11 = iVar12 + 10;
  iVar10 = iVar9 + iVar12;
  iVar14 = QImage::width();
  iVar2 = QImage::width();
  iVar3 = QImage::width();
  iVar15 = iVar8 - iVar7;
  iVar16 = iVar15 + iVar7;
  local_a0 = iVar11 + (((iVar10 - iVar14) + iVar2 * -2) - iVar12) + iVar3 * -2 + -1;
  local_a8 = iVar11;
  local_a4 = iVar7;
  local_9c = iVar16;
  if (*(int *)(param_2 + 8) << 0x1f < 0) {
    if ((this[0xc] == (SetupItemDelegate)0x0) || (-1 < *(int *)(param_2 + 8) << 0x10)) {
      piVar4 = (int *)QApplication::style();
      uVar5 = local_88;
      pcVar13 = *(code **)(*piVar4 + 0x4c);
      QGuiApplication::palette();
      (*pcVar13)(piVar4,param_1,&local_a8,uVar5,&local_c8,1,aQStack_f8,0x11);
      goto LAB_00067a5e;
    }
    piVar4 = (int *)QApplication::style();
    (**(code **)(*piVar4 + 0x4c))(piVar4,param_1,&local_a8,local_88,aQStack_f0,1,aQStack_f8,6);
  }
  else {
    QColor::QColor((QColor *)&local_c8,5);
    QPalette::setColor(aQStack_f0,6,(QColor *)&local_c8);
    piVar4 = (int *)QApplication::style();
    uVar5 = local_88;
    pcVar13 = *(code **)(*piVar4 + 0x4c);
    QGuiApplication::palette();
    (*pcVar13)(piVar4,param_1,&local_a8,uVar5,&local_c8,0,aQStack_f8,4);
LAB_00067a5e:
    QPalette::~QPalette((QPalette *)&local_c8);
  }
  if (iVar1 != 9) {
    if ((iVar1 - 4U < 2) || (iVar1 == 10)) goto LAB_00067bb4;
    if (*(int *)(local_f4 + 4) != 0) {
      local_88 = 0x82;
      piVar4 = (int *)QApplication::style();
      (**(code **)(*piVar4 + 0x4c))(piVar4,param_1,&local_a8,local_88,aQStack_f0,1,&local_f4,6);
    }
    iVar1 = QImage::width();
    iVar14 = QImage::width();
    iVar2 = QImage::height();
    uVar5 = QImage::width();
    uVar6 = QImage::height();
    local_c8 = VectorSignedToFloat((iVar10 - iVar1) + iVar14 * -2,(byte)(in_fpscr >> 0x16) & 3);
    local_c0 = VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
    local_c4 = VectorSignedToFloat(iVar7 + ((iVar15 + 1) - iVar2 >> 1),(byte)(in_fpscr >> 0x16) & 3)
    ;
    local_bc = VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
    uVar5 = QImage::width();
    uVar6 = VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
    uVar5 = QImage::height();
    local_d8 = 0;
    local_d4 = 0;
    local_cc = VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
    local_d0 = uVar6;
    QPainter::drawImage(param_1,&local_c8,aQStack_e8,&local_d8,0);
  }
  if (*(int *)(this + 8) == *(int *)param_3) {
    QPen::QPen((QPen *)&local_c8,0);
    QPainter::setPen((QPen *)param_1);
    QPen::~QPen((QPen *)&local_c8);
    QColor::setRgb((int)&local_c8,100,100,100);
    QBrush::QBrush((QBrush *)&local_d8,(QPen *)&local_c8,1);
    QPainter::setBrush((QBrush *)param_1);
    QBrush::~QBrush((QBrush *)&local_d8);
    iVar1 = QImage::width();
    local_c0 = iVar9 + iVar1 * -2 + iVar12 + -1;
    local_bc = iVar8 + -1;
    local_c8 = iVar12;
    local_c4 = iVar7;
    QPainter::drawRects(param_1,(int)&local_c8);
  }
LAB_00067bb4:
  QColor::QColor((QColor *)&local_c8,4);
  QPainter::setPen((QColor *)param_1);
  iVar1 = QImage::width();
  local_c0 = iVar10 + iVar1 * -2;
  local_c8 = iVar12;
  local_c4 = iVar16;
  local_bc = iVar16;
  QPainter::drawLines((QLine *)param_1,(int)&local_c8);
  QPainter::restore();
  QStyleOptionViewItem::~QStyleOptionViewItem((QStyleOptionViewItem *)local_b8);
  QPalette::~QPalette(aQStack_f0);
  QImage::~QImage(aQStack_e8);
  QString::~QString((QString *)&local_f4);
  QString::~QString(aQStack_f8);
  return;
}
