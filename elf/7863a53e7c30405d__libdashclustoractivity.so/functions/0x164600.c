// 功能：DeviceListDelegate：绘制 TitleArrowItem。
// 名称：drawTitleArrowItem
// 地址：0x164600
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListDelegate::drawTitleArrowItem(QPainter*, QRect&, DeviceListItemData*, bool) const */

void __thiscall
DeviceListDelegate::drawTitleArrowItem
          (DeviceListDelegate *this,QPainter *param_1,QRect *param_2,DeviceListItemData *param_3,
          bool param_4)

{
  int iVar1;
  int iVar2;
  RefCount *local_8c;
  QTextOption aQStack_88 [4];
  int local_84;
  int iStack_80;
  int local_7c;
  int local_78;
  int local_74;
  int iStack_70;
  int local_6c;
  int local_68;
  QRectF aQStack_64 [16];
  RefCount *local_54 [5];
  char *local_40 [7];

  iVar2 = *(int *)(param_3 + 0x24);
  iStack_80 = *(int *)(param_2 + 4);
  local_84 = *(int *)param_2 + *(int *)(iVar2 + 0x88);
  iVar1 = (*(int *)(iVar2 + 0xa4) - *(int *)(iVar2 + 0x9c)) + 1;
  local_78 = *(int *)(param_2 + 0xc);
  local_7c = (local_84 + (*(int *)(param_2 + 8) - *(int *)param_2)) -
             (*(int *)(iVar2 + 0x88) + *(int *)(iVar2 + 0x8c) + *(int *)(iVar2 + 0x90) + iVar1);
  local_74 = *(int *)(iVar2 + 0x90) + local_7c + 1;
  local_68 = *(int *)(iVar2 + 0xa8) - *(int *)(iVar2 + 0xa0);
  iStack_70 = iStack_80 + ((local_78 - iStack_80) - local_68) / 2;
  local_68 = iStack_70 + local_68;
  local_6c = local_74 + iVar1 + -1;
  if (param_4) {
    QColor::QColor((QColor *)local_40,(QColor *)(iVar2 + 0x48));
    QPen::QPen((QPen *)local_54,(QColor *)local_40);
    QPainter::setPen((QPen *)param_1);
    QPen::~QPen((QPen *)local_54);
    QFont::QFont((QFont *)local_40,(QFont *)(iVar2 + 0x38));
    QPainter::setFont((QFont *)param_1);
  }
  else {
    QColor::QColor((QColor *)local_40,(QColor *)(iVar2 + 0x58));
    QPen::QPen((QPen *)local_54,(QColor *)local_40);
    QPainter::setPen((QPen *)param_1);
    QPen::~QPen((QPen *)local_54);
    QFont::QFont((QFont *)local_40,(QFont *)(iVar2 + 0x30));
    QPainter::setFont((QFont *)param_1);
  }
  QFont::~QFont((QFont *)local_40);
  QRectF::QRectF(aQStack_64,(QRect *)&local_84);
  local_8c = *(RefCount **)(param_3 + 4);
  QtPrivate::RefCount::ref(local_8c);
  QString::toStdString_abi_cxx11_();
  QCoreApplication::translate((char *)aQStack_88,"TrMenu",local_40[0],0);
  QTextOption::QTextOption((QTextOption *)local_54,0x81);
  QPainter::drawText((QRectF *)param_1,(QString *)aQStack_64,aQStack_88);
  QTextOption::~QTextOption((QTextOption *)local_54);
  QString::~QString((QString *)aQStack_88);
  std::__cxx11::string::_M_dispose();
  QString::~QString((QString *)&local_8c);
  if (param_4) {
    local_54[0] = *(RefCount **)(iVar2 + 0x94);
    QtPrivate::RefCount::ref(local_54[0]);
    QPixmap::QPixmap((QPixmap *)local_40,(QPen *)local_54,0);
    QPainter::drawPixmap(param_1,(QRect *)&local_74,(QColor *)local_40);
  }
  else {
    local_54[0] = *(RefCount **)(iVar2 + 0x98);
    QtPrivate::RefCount::ref(local_54[0]);
    QPixmap::QPixmap((QPixmap *)local_40,(QPen *)local_54,0,param_4);
    QPainter::drawPixmap(param_1,(QRect *)&local_74,(QColor *)local_40);
  }
  QPixmap::~QPixmap((QPixmap *)local_40);
  QString::~QString((QString *)local_54);
  return;
}
