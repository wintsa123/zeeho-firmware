// 功能：DeviceListDelegate：绘制 TitleSwitchItem。
// 名称：drawTitleSwitchItem
// 地址：0x1633e8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListDelegate::drawTitleSwitchItem(QPainter*, QRect&, DeviceListItemData*, QModelIndex
   const&, bool) const */

void __thiscall
DeviceListDelegate::drawTitleSwitchItem
          (DeviceListDelegate *this,QPainter *param_1,QRect *param_2,DeviceListItemData *param_3,
          QModelIndex *param_4,bool param_5)

{
  int iVar1;
  int iVar2;
  RefCount *local_9c;
  QTextOption aQStack_98 [4];
  int local_94;
  int iStack_90;
  int local_8c;
  int local_88;
  int local_84;
  int iStack_80;
  int local_7c;
  int iStack_78;
  int local_74;
  int iStack_70;
  int local_6c;
  int local_68;
  QRectF aQStack_64 [16];
  QPen aQStack_54 [20];
  char *local_40 [7];

  iStack_90 = *(int *)(param_2 + 4);
  iVar2 = *(int *)(param_3 + 0x24);
  iVar1 = (*(int *)(iVar2 + 0x9c) - *(int *)(iVar2 + 0x94)) + 1;
  local_74 = (*(int *)(iVar2 + 0xac) - *(int *)(iVar2 + 0xa4)) + 1;
  local_94 = *(int *)param_2 + *(int *)(iVar2 + 0x88);
  local_88 = *(int *)(param_2 + 0xc);
  local_8c = ((*(int *)(param_2 + 8) - *(int *)param_2) + local_94) -
             (*(int *)(iVar2 + 0x88) + *(int *)(iVar2 + 0x8c) + iVar1 + local_74);
  local_84 = local_8c + 1;
  local_74 = local_84 + local_74;
  local_7c = local_74 + -1;
  local_68 = *(int *)(iVar2 + 0xa0) - *(int *)(iVar2 + 0x98);
  iStack_70 = iStack_90 + ((local_88 - iStack_90) - local_68) / 2;
  local_68 = iStack_70 + local_68;
  local_6c = local_74 + iVar1 + -1;
  iStack_80 = iStack_90;
  iStack_78 = local_88;
  if (param_5) {
    QColor::QColor((QColor *)local_40,(QColor *)(iVar2 + 0x48));
    QPen::QPen(aQStack_54,(QColor *)local_40);
    QPainter::setPen((QPen *)param_1);
    QPen::~QPen(aQStack_54);
    QFont::QFont((QFont *)local_40,(QFont *)(iVar2 + 0x38));
    QPainter::setFont((QFont *)param_1);
  }
  else {
    QColor::QColor((QColor *)local_40,(QColor *)(iVar2 + 0x58));
    QPen::QPen(aQStack_54,(QColor *)local_40);
    QPainter::setPen((QPen *)param_1);
    QPen::~QPen(aQStack_54);
    QFont::QFont((QFont *)local_40,(QFont *)(iVar2 + 0x30));
    QPainter::setFont((QFont *)param_1);
  }
  QFont::~QFont((QFont *)local_40);
  QRectF::QRectF(aQStack_64,(QRect *)&local_94);
  local_9c = *(RefCount **)(param_3 + 4);
  QtPrivate::RefCount::ref(local_9c);
  QString::toStdString_abi_cxx11_();
  QCoreApplication::translate((char *)aQStack_98,"TrMenu",local_40[0],0);
  QTextOption::QTextOption((QTextOption *)aQStack_54,0x81);
  QPainter::drawText((QRectF *)param_1,(QString *)aQStack_64,aQStack_98);
  QTextOption::~QTextOption((QTextOption *)aQStack_54);
  QString::~QString((QString *)aQStack_98);
  std::__cxx11::string::_M_dispose();
  QString::~QString((QString *)&local_9c);
  if (param_5) {
    QColor::QColor((QColor *)local_40,(QColor *)(iVar2 + 0xbc));
    QPen::QPen(aQStack_54,(QColor *)local_40);
    QPainter::setPen((QPen *)param_1);
    QPen::~QPen(aQStack_54);
    QFont::QFont((QFont *)local_40,(QFont *)(iVar2 + 0xb4));
    QPainter::setFont((QFont *)param_1);
    QFont::~QFont((QFont *)local_40);
    QRectF::QRectF((QRectF *)aQStack_54,(QRect *)&local_84);
    QString::QString((QString *)aQStack_64,&DAT_0019bb85);
    QTextOption::QTextOption((QTextOption *)local_40,0x84);
    QPainter::drawText((QRectF *)param_1,(QString *)aQStack_54,(QTextOption *)aQStack_64);
    QTextOption::~QTextOption((QTextOption *)local_40);
    QString::~QString((QString *)aQStack_64);
    QColor::QColor((QColor *)local_40,(QColor *)(iVar2 + 0xdc));
    QBrush::QBrush((QBrush *)aQStack_54,(QColor *)local_40,1);
    QPainter::setBrush((QBrush *)param_1);
    QBrush::~QBrush((QBrush *)aQStack_54);
    QPainter::setPen(param_1,0);
    QPainter::drawRects((QRect *)param_1,(int)&local_74);
  }
  iVar1 = *(int *)(param_3 + 0x28);
  QFont::QFont((QFont *)local_40,(QFont *)(iVar2 + 0x10c));
  QPainter::setFont((QFont *)param_1);
  QFont::~QFont((QFont *)local_40);
  if (param_5) {
    QColor::QColor((QColor *)local_40,(QColor *)(iVar2 + 0xfc));
    QPainter::setPen((QColor *)param_1);
    QRectF::QRectF(aQStack_64,(QRect *)&local_74);
    QList<QString>::operator[](iVar1);
    QString::toStdString_abi_cxx11_();
    QCoreApplication::translate((char *)aQStack_98,"TrMenu",local_40[0],0);
    QTextOption::QTextOption((QTextOption *)aQStack_54,0x84);
    QPainter::drawText((QRectF *)param_1,(QString *)aQStack_64,aQStack_98);
  }
  else {
    QColor::QColor((QColor *)local_40,(QColor *)(iVar2 + 0xec));
    QPainter::setPen((QColor *)param_1);
    QRectF::QRectF(aQStack_64,(QRect *)&local_74);
    QList<QString>::operator[](iVar1);
    QString::toStdString_abi_cxx11_();
    QCoreApplication::translate((char *)aQStack_98,"TrMenu",local_40[0],0);
    QTextOption::QTextOption((QTextOption *)aQStack_54,0x84);
    QPainter::drawText((QRectF *)param_1,(QString *)aQStack_64,aQStack_98);
  }
  QTextOption::~QTextOption((QTextOption *)aQStack_54);
  QString::~QString((QString *)aQStack_98);
  std::__cxx11::string::_M_dispose();
  return;
}
