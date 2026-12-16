// 功能：QHeaderView：绘制 Section。
// 名称：paintSection
// 地址：0x4192e358
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::paintSection(QPainter*, QRect const&, int) const */

void __thiscall
QHeaderView::paintSection(QHeaderView *this,QPainter *param_1,QRect *param_2,int param_3)

{
  uint uVar1;
  QWidget *this_00;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  uint in_fpscr;
  undefined4 local_d0;
  undefined4 local_cc;
  QVariant aQStack_c8 [8];
  uint local_c0;
  QVariant aQStack_b8 [16];
  undefined4 local_a8 [4];
  undefined4 local_98;
  undefined4 local_94;
  QStyleOptionHeader aQStack_7c [8];
  uint local_74;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [12];
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  if (*(int *)(param_2 + 8) < *(int *)param_2) {
    return;
  }
  if (*(int *)(param_2 + 0xc) < *(int *)(param_2 + 4)) {
    return;
  }
  iVar7 = *(int *)(this + 4);
  QStyleOptionHeader::QStyleOptionHeader(aQStack_7c);
  initStyleOption(this,aQStack_7c);
  uVar1 = FUN_418739be(this,0);
  uVar1 = (uVar1 ^ 1) & 0xff;
  this_00 = (QWidget *)QWidget::window((QWidget *)this);
  iVar2 = QWidget::isActiveWindow(this_00);
  if (iVar2 != 0) {
    uVar1 = uVar1 | 0x10000;
  }
  if (*(char *)(iVar7 + 0x2fe) == '\0') goto LAB_4192e412;
  if (*(int *)(iVar7 + 0x2f4) == param_3) {
    uVar1 = uVar1 | 0x2000;
  }
  if (*(int *)(iVar7 + 0x2f0) != param_3) {
    if (*(char *)(iVar7 + 0x2ff) == '\0') goto LAB_4192e412;
    iVar2 = FUN_4186e0fe(iVar7 + 0x1a0);
    if (*(int *)(iVar7 + 0x2a4) == 1) {
      if (iVar2 != 0) {
        QPersistentModelIndex::operator_cast_to_QModelIndex_
                  ((QPersistentModelIndex *)(iVar7 + 0x1f0));
        iVar2 = QItemSelectionModel::columnIntersectsSelection(iVar2,(QModelIndex *)param_3);
        goto LAB_4192e400;
      }
    }
    else if (iVar2 != 0) {
      QPersistentModelIndex::operator_cast_to_QModelIndex_((QPersistentModelIndex *)(iVar7 + 0x1f0))
      ;
      iVar2 = QItemSelectionModel::rowIntersectsSelection(iVar2,(QModelIndex *)param_3);
LAB_4192e400:
      if (iVar2 != 0) {
        uVar1 = uVar1 | 0x20;
      }
    }
    iVar2 = FUN_4192b424(iVar7,param_3);
    if (iVar2 == 0) goto LAB_4192e412;
  }
  uVar1 = uVar1 | 4;
LAB_4192e412:
  iVar2 = isSortIndicatorShown(this);
  if ((iVar2 != 0) && (iVar2 = sortIndicatorSection(this), iVar2 == param_3)) {
    iVar2 = sortIndicatorOrder(this);
    if (iVar2 == 0) {
      local_30 = 2;
    }
    else {
      local_30 = 1;
    }
  }
  (**(code **)(**(int **)(iVar7 + 0x18c) + 0x50))
            (aQStack_c8,*(int **)(iVar7 + 0x18c),param_3,*(undefined4 *)(iVar7 + 0x2a4),7);
  local_6c = *(undefined4 *)param_2;
  local_68 = *(undefined4 *)(param_2 + 4);
  uStack_64 = *(undefined4 *)(param_2 + 8);
  uStack_60 = *(undefined4 *)(param_2 + 0xc);
  local_74 = uVar1 | local_74;
  local_4c = param_3;
  if ((local_c0 & 0x3fffffff) == 0) {
    local_44 = *(undefined4 *)(iVar7 + 800);
  }
  else {
    local_44 = ::QVariant::toInt((bool *)aQStack_c8);
  }
  local_3c = 0x80;
  (**(code **)(**(int **)(iVar7 + 0x18c) + 0x50))
            ((QVariant *)&local_98,*(int **)(iVar7 + 0x18c),param_3,*(undefined4 *)(iVar7 + 0x2a4),0
            );
  ::QVariant::toString();
  uVar5 = local_a8[0];
  local_a8[0] = local_48;
  local_48 = uVar5;
  FUN_4186e0ca((QIcon *)local_a8);
  ::QVariant::~QVariant((QVariant *)&local_98);
  if (*(int *)(iVar7 + 0x254) != 3) {
    QFontMetrics::elidedText
              ((QVariant *)&local_98,auStack_5c,&local_48,*(int *)(iVar7 + 0x254),
               (*(int *)(param_2 + 8) - *(int *)param_2) + -3,0);
    uVar5 = local_98;
    local_98 = local_48;
    local_48 = uVar5;
    FUN_4186e0ca((QVariant *)&local_98);
  }
  (**(code **)(**(int **)(iVar7 + 0x18c) + 0x50))
            (aQStack_b8,*(int **)(iVar7 + 0x18c),param_3,*(undefined4 *)(iVar7 + 0x2a4),1);
  FUN_418b6f48((QVariant *)&local_98,aQStack_b8);
  uVar5 = local_98;
  local_98 = local_40;
  local_40 = uVar5;
  QIcon::~QIcon((QIcon *)&local_98);
  iVar2 = QIcon::isNull();
  if (iVar2 != 0) {
    FUN_418cdc12((QVariant *)&local_98,aQStack_b8);
    QIcon::QIcon((QIcon *)local_a8,(QPixmap *)&local_98);
    uVar5 = local_a8[0];
    local_a8[0] = local_40;
    local_40 = uVar5;
    QIcon::~QIcon((QIcon *)local_a8);
    QPixmap::~QPixmap((QPixmap *)&local_98);
  }
  (**(code **)(**(int **)(iVar7 + 0x18c) + 0x50))
            ((QIcon *)local_a8,*(int **)(iVar7 + 0x18c),param_3,*(undefined4 *)(iVar7 + 0x2a4),9);
  iVar2 = ::QVariant::canConvert((int)local_a8);
  if (iVar2 != 0) {
    FUN_418cdbc2((QVariant *)&local_98,(QIcon *)local_a8);
    QPalette::setBrush(auStack_58,5,8,(QVariant *)&local_98);
    QBrush::~QBrush((QBrush *)&local_98);
  }
  QPainter::brushOrigin();
  VectorSignedToFloat(local_98,(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(local_94,(byte)(in_fpscr >> 0x16) & 3);
  (**(code **)(**(int **)(iVar7 + 0x18c) + 0x50))
            ((QVariant *)&local_98,*(int **)(iVar7 + 0x18c),param_3,*(undefined4 *)(iVar7 + 0x2a4),8
            );
  iVar2 = ::QVariant::canConvert((int)&local_98);
  if (iVar2 != 0) {
    FUN_418cdbc2((QBrush *)&local_d0,(QVariant *)&local_98);
    QPalette::setBrush(auStack_58,5,1,(QBrush *)&local_d0);
    QBrush::~QBrush((QBrush *)&local_d0);
    FUN_418cdbc2((QBrush *)&local_d0,(QVariant *)&local_98);
    QPalette::setBrush(auStack_58,5,10,(QBrush *)&local_d0);
    QBrush::~QBrush((QBrush *)&local_d0);
    local_d0 = VectorSignedToFloat(local_6c,(byte)(in_fpscr >> 0x16) & 3);
    local_cc = VectorSignedToFloat(local_68,(byte)(in_fpscr >> 0x16) & 3);
    QPainter::setBrushOrigin((QPointF *)param_1);
  }
  iVar2 = visualIndex(this,param_3);
  iVar3 = FUN_4192ad22(iVar7,iVar2);
  iVar4 = FUN_4192ad50(iVar7,iVar2);
  if (iVar3 == 0) {
    if (iVar4 == 0) {
      local_38 = 1;
    }
    else {
      local_38 = 2;
    }
  }
  else if (iVar4 == 0) {
    local_38 = 0;
  }
  else {
    local_38 = 3;
  }
  local_2c = *(undefined4 *)(iVar7 + 0x2a4);
  uVar5 = logicalIndex(this,iVar2 + -1);
  iVar3 = FUN_4192b424(iVar7,uVar5);
  uVar5 = logicalIndex(this,iVar2 + 1);
  iVar2 = FUN_4192b424(iVar7,uVar5);
  if (iVar3 == 0) {
    if (iVar2 == 0) {
      local_34 = 0;
    }
    else {
      local_34 = 1;
    }
  }
  else if (iVar2 == 0) {
    local_34 = 2;
  }
  else {
    local_34 = 3;
  }
  piVar6 = (int *)QWidget::style((QWidget *)this);
  (**(code **)(*piVar6 + 0x5c))(piVar6,0x17,aQStack_7c,param_1,this);
  QPainter::setBrushOrigin((QPointF *)param_1);
  ::QVariant::~QVariant((QVariant *)&local_98);
  ::QVariant::~QVariant((QVariant *)local_a8);
  ::QVariant::~QVariant(aQStack_b8);
  ::QVariant::~QVariant(aQStack_c8);
  FUN_418b5222(aQStack_7c);
  return;
}
