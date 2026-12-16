// 功能：SPStyleDelegate::paint：自绘手机列表项，按 DisplayRole 文本映射图标（06_airplay、06_icon_android、06_icon_apple、06_icon_wifi、06_icon_usb），设置调色板/画刷与绘制区域，在项内居中绘制图标图片，并用画笔绘制分隔线；处理选中/背景与样式。
// 名称：paint
// 地址：0xa14ac
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SPStyleDelegate::paint(QPainter*, QStyleOptionViewItem const&, QModelIndex const&) const */

void __thiscall
SPStyleDelegate::paint
          (SPStyleDelegate *this,QPainter *param_1,QStyleOptionViewItem *param_2,
          QModelIndex *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  code *pcVar12;
  int iVar13;
  uint in_fpscr;
  undefined4 uVar14;
  QString aQStack_108 [4];
  int local_104;
  QPalette aQStack_100 [8];
  QImage aQStack_f8 [16];
  int local_e8;
  int iStack_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  QVariant aQStack_b8 [16];
  int local_a8;
  int iStack_a4;
  int local_a0;
  int local_9c;
  undefined4 local_88;

  (**(code **)(**(int **)(param_3 + 0xc) + 0x48))(aQStack_b8,*(int **)(param_3 + 0xc),param_3,0);
  QVariant::toString();
  QVariant::~QVariant(aQStack_b8);
  (**(code **)(**(int **)(param_3 + 0xc) + 0x48))(aQStack_b8,*(int **)(param_3 + 0xc),param_3,0x103)
  ;
  QVariant::toString();
  QVariant::~QVariant(aQStack_b8);
  (**(code **)(**(int **)(param_3 + 0xc) + 0x48))(aQStack_b8,*(int **)(param_3 + 0xc),param_3,0x105)
  ;
  uVar1 = QVariant::toInt((bool *)aQStack_b8);
  QVariant::~QVariant(aQStack_b8);
  (**(code **)(**(int **)(param_3 + 0xc) + 0x48))(aQStack_b8,*(int **)(param_3 + 0xc),param_3,0x107)
  ;
  iVar2 = QVariant::toInt((bool *)aQStack_b8);
  QVariant::~QVariant(aQStack_b8);
  iVar6 = *(int *)(param_2 + 0x10);
  iVar13 = *(int *)(param_2 + 0x14);
  iVar11 = *(int *)(param_2 + 0x18);
  iVar7 = *(int *)(param_2 + 0x1c);
  QPainter::save();
  if (*(int *)(local_104 + 4) == 0) {
    QString::operator=((QString *)&local_104,":/images/06_airplay");
  }
  QImage::QImage(aQStack_f8,(QString *)&local_104,(char *)0x0);
  QPalette::QPalette(aQStack_100);
  QColor::QColor((QColor *)aQStack_b8,7);
  QBrush::QBrush((QBrush *)&local_c8,aQStack_b8,1);
  QPalette::setBrush(aQStack_100,5,6,(QBrush *)&local_c8);
  QBrush::~QBrush((QBrush *)&local_c8);
  QStyleOptionViewItem::QStyleOptionViewItem((QStyleOptionViewItem *)aQStack_b8,param_2);
  local_88 = 0x81;
  iVar10 = iVar6 + 10;
  iVar3 = QImage::width();
  iVar9 = iVar10 + iVar3 + 10;
  iVar8 = (iVar11 - iVar6) + 1;
  iVar11 = QImage::width();
  iVar7 = iVar7 - iVar13;
  iVar3 = iVar13 + iVar7;
  local_a0 = iVar9 + (iVar8 - iVar11) + -0x1a3;
  local_a8 = iVar9;
  iStack_a4 = iVar13;
  local_9c = iVar3;
  if (iVar2 == 0x100000) {
    iVar2 = QImage::height();
    iVar9 = iVar13 + ((iVar7 + 1) - iVar2 >> 1);
    iVar2 = QImage::width();
    iVar11 = QImage::height();
    local_dc = iVar9 + iVar11 + -1;
    local_e0 = iVar10 + iVar2 + -1;
    local_e8 = iVar10;
    iStack_e4 = iVar9;
    QRectF::QRectF((QRectF *)&local_c8,(QRect *)&local_e8);
    uVar4 = QImage::width();
    uVar14 = VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
    uVar4 = QImage::height();
    local_d8 = 0;
    local_d4 = 0;
    local_cc = VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
    local_d0 = uVar14;
    QPainter::drawImage(param_1,&local_c8,aQStack_f8,&local_d8,0);
  }
  iVar2 = QApplication::style();
  if (iVar2 != 0) {
    piVar5 = (int *)QApplication::style();
    uVar4 = local_88;
    pcVar12 = *(code **)(*piVar5 + 0x4c);
    QGuiApplication::palette();
    (*pcVar12)(piVar5,param_1,&local_a8,uVar4,(QPalette *)&local_c8,1,aQStack_108,0x11);
    QPalette::~QPalette((QPalette *)&local_c8);
  }
  iVar8 = iVar8 + iVar6;
  if ((uVar1 & 4) != 0) {
    QString::QString((QString *)&local_d8,":/images/06_icon_android");
    QImage::QImage((QImage *)&local_c8,(QString *)&local_d8,(char *)0x0);
    QString::~QString((QString *)&local_d8);
    iVar2 = QImage::width();
    local_d8 = iVar8 + -0x1a2 + (0x28 - iVar2 >> 1);
    local_d4 = iVar13 + (iVar7 + -0x29 >> 1);
    QPainter::drawImage(param_1,(QString *)&local_d8,(QImage *)&local_c8);
    QImage::~QImage((QImage *)&local_c8);
  }
  if ((int)(uVar1 << 0x1c) < 0) {
    QString::QString((QString *)&local_d8,":/images/06_icon_apple");
    QImage::QImage((QImage *)&local_c8,(QString *)&local_d8,(char *)0x0);
    QString::~QString((QString *)&local_d8);
    iVar2 = QImage::width();
    local_d8 = iVar8 + -0x170 + (0x28 - iVar2 >> 1);
    local_d4 = iVar13 + (iVar7 + -0x29 >> 1);
    QPainter::drawImage(param_1,(QString *)&local_d8,(QImage *)&local_c8);
    QImage::~QImage((QImage *)&local_c8);
  }
  if ((int)(uVar1 << 0x1e) < 0) {
    QString::QString((QString *)&local_d8,":/images/06_icon_wifi");
    QImage::QImage((QImage *)&local_c8,(QString *)&local_d8,(char *)0x0);
    QString::~QString((QString *)&local_d8);
    iVar2 = QImage::width();
    local_d8 = iVar8 + -0x13e + (0x28 - iVar2 >> 1);
    local_d4 = iVar13 + (iVar7 + -0x29 >> 1);
    QPainter::drawImage(param_1,(QString *)&local_d8,(QImage *)&local_c8);
    QImage::~QImage((QImage *)&local_c8);
  }
  if ((int)(uVar1 << 0x1f) < 0) {
    QString::QString((QString *)&local_d8,":/images/06_icon_usb");
    QImage::QImage((QImage *)&local_c8,(QString *)&local_d8,(char *)0x0);
    QString::~QString((QString *)&local_d8);
    iVar2 = QImage::width();
    local_d8 = iVar8 + -0x10c + (0x28 - iVar2 >> 1);
    local_d4 = iVar13 + (iVar7 + -0x29 >> 1);
    QPainter::drawImage(param_1,(QString *)&local_d8,(QImage *)&local_c8);
    QImage::~QImage((QImage *)&local_c8);
  }
  QColor::QColor((QColor *)&local_c8,4);
  QPainter::setPen((QColor *)param_1);
  local_c0 = iVar8 + -10;
  local_c8 = iVar6;
  local_c4 = iVar3;
  local_bc = iVar3;
  QPainter::drawLines((QLine *)param_1,(int)&local_c8);
  QPainter::restore();
  QStyleOptionViewItem::~QStyleOptionViewItem((QStyleOptionViewItem *)aQStack_b8);
  QPalette::~QPalette(aQStack_100);
  QImage::~QImage(aQStack_f8);
  QString::~QString((QString *)&local_104);
  QString::~QString(aQStack_108);
  return;
}
