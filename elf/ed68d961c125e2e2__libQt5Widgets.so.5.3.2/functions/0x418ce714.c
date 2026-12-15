// 功能：QCommandLinkButton：处理重绘事件。
// 名称：paintEvent
// 地址：0x418ce714
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLinkButton::paintEvent(QPaintEvent*) */

void QCommandLinkButton::paintEvent(QPaintEvent *param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  QColor *this;
  int iVar8;
  uint in_fpscr;
  int local_cc;
  undefined1 auStack_bc [4];
  undefined1 auStack_b8 [8];
  QPainter aQStack_b0 [4];
  QPaintEvent *local_ac;
  int *local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined2 local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int iStack_80;
  int local_7c;
  int iStack_78;
  QStyleOptionButton aQStack_6c [36];
  undefined1 auStack_48 [12];
  uint local_3c;
  undefined4 *local_38;
  undefined4 local_34;

  iVar8 = *(int *)(param_1 + 4);
  QPainter::QPainter(aQStack_b0);
  local_ac = param_1;
  local_a8 = (int *)QWidget::style((QWidget *)param_1);
  QPainter::begin((QPaintDevice *)aQStack_b0);
  QPainter::save();
  QStyleOptionButton::QStyleOptionButton(aQStack_6c);
  QPushButton::initStyleOption((QPushButton *)param_1,aQStack_6c);
  local_3c = local_3c | 0x10;
  local_84 = (int)local_38;
  local_38 = &QArrayData::shared_null;
  FUN_4186e0ca((QIcon *)&local_84);
  QIcon::QIcon((QIcon *)&local_84);
  iVar5 = local_84;
  local_84 = local_34;
  local_34 = iVar5;
  QIcon::~QIcon((QIcon *)&local_84);
  QAbstractButton::icon();
  QAbstractButton::iconSize();
  QIcon::actualSize(auStack_b8,(QIcon *)&local_94,(QIcon *)&local_84,0,1);
  QIcon::~QIcon((QIcon *)&local_94);
  iVar3 = QAbstractButton::isDown((QAbstractButton *)param_1);
  iVar5 = 0;
  if (iVar3 != 0) {
    piVar4 = (int *)QWidget::style((QWidget *)param_1);
    iVar5 = (**(code **)(*piVar4 + 0x70))(piVar4,4,0);
  }
  iVar3 = QAbstractButton::isDown((QAbstractButton *)param_1);
  if (iVar3 == 0) {
    local_cc = 0;
  }
  else {
    piVar4 = (int *)QWidget::style((QWidget *)param_1);
    local_cc = (**(code **)(*piVar4 + 0x70))(piVar4,3,0);
  }
  (**(code **)(*local_a8 + 0x5c))(local_a8,0,aQStack_6c,aQStack_b0,local_ac);
  QAbstractButton::icon();
  iVar3 = QIcon::isNull();
  QIcon::~QIcon((QIcon *)&local_84);
  if (iVar3 == 0) {
    QAbstractButton::icon();
    bVar1 = QWidget::isEnabled();
    bVar2 = QAbstractButton::isChecked((QAbstractButton *)param_1);
    QIcon::pixmap((QIcon *)&local_84,(QIcon *)&local_a4,auStack_b8,bVar1 ^ 1,bVar2 ^ 1);
    local_94 = VectorSignedToFloat(local_cc + 7,(byte)(in_fpscr >> 0x16) & 3);
    local_90 = VectorSignedToFloat(iVar5 + 10,(byte)(in_fpscr >> 0x16) & 3);
    QPainter::drawPixmap((QPointF *)aQStack_b0,(QPixmap *)&local_94);
    QPixmap::~QPixmap((QPixmap *)&local_84);
    QIcon::~QIcon((QIcon *)&local_a4);
  }
  uVar6 = QWidget::palette((QWidget *)param_1);
  piVar4 = (int *)QPalette::brush(uVar6,4,8);
  iVar3 = *piVar4;
  local_a4 = *(undefined4 *)(iVar3 + 8);
  local_a0 = *(undefined4 *)(iVar3 + 0xc);
  uStack_9c = *(undefined4 *)(iVar3 + 0x10);
  local_98 = (undefined2)*(undefined4 *)(iVar3 + 0x14);
  iVar3 = QWidget::isEnabled();
  if ((iVar3 != 0) && (iVar3 = FUN_418ce164(iVar8), iVar3 != 0)) {
    QColor::setRgb((int)&local_84,0x15,0x1c,0x55);
    QColor::operator=((QColor *)&local_a4,(QColor *)&local_84);
    if ((*(int *)(*(int *)(param_1 + 0x14) + 4) << 0x1e < 0) &&
       (iVar3 = QAbstractButton::isDown((QAbstractButton *)param_1), iVar3 == 0)) {
      QColor::setRgb((int)&local_84,7,0x40,0xe5);
      QColor::operator=((QColor *)&local_a4,(QColor *)&local_84);
    }
    this = (QColor *)(iVar8 + 0x144);
    FUN_418ce03c((QIcon *)&local_84,iVar8,(QColor *)&local_a4,this,0x3c);
    QColor::operator=(this,(QColor *)&local_84);
    QBrush::QBrush((QBrush *)&local_84,this,1);
    QPalette::setBrush(auStack_48,5,8,(QIcon *)&local_84);
    QBrush::~QBrush((QBrush *)&local_84);
  }
  piVar4 = (int *)QWidget::style((QWidget *)param_1);
  iVar3 = (**(code **)(*piVar4 + 0x78))(piVar4,0x29,aQStack_6c,param_1,0);
  if (iVar3 == 0) {
    uVar7 = 0x8800;
  }
  else {
    uVar7 = 0x800;
  }
  FUN_418ce198((QIcon *)&local_84,iVar8);
  QPainter::setFont((QFont *)aQStack_b0);
  QFont::~QFont((QFont *)&local_84);
  FUN_418ce1ee(&local_94,iVar8);
  local_84 = local_94 + local_cc;
  iStack_80 = local_90 + iVar5;
  local_7c = local_cc + local_8c;
  iStack_78 = iVar5 + local_88;
  uVar6 = QWidget::isEnabled();
  QAbstractButton::text();
  (**(code **)(*local_a8 + 0x4c))
            (local_a8,(QFont *)aQStack_b0,(QIcon *)&local_84,uVar7,auStack_48,uVar6,auStack_bc,8);
  FUN_4186e0ca(auStack_bc);
  FUN_418ce0ea((QIcon *)&local_84,iVar8);
  QPainter::setFont((QFont *)aQStack_b0);
  QFont::~QFont((QFont *)&local_84);
  FUN_418ce2c4(&local_94,iVar8);
  local_84 = local_94 + local_cc;
  iStack_80 = local_90 + iVar5;
  local_7c = local_cc + local_8c;
  iStack_78 = local_88 + iVar5;
  uVar6 = QWidget::isEnabled();
  description();
  (**(code **)(*local_a8 + 0x4c))
            (local_a8,(QFont *)aQStack_b0,(QIcon *)&local_84,uVar7 | 0x1001,auStack_48,uVar6,
             auStack_bc,8);
  FUN_4186e0ca(auStack_bc);
  QPainter::restore();
  FUN_418a7e88(aQStack_6c);
  QPainter::~QPainter(aQStack_b0);
  return;
}
