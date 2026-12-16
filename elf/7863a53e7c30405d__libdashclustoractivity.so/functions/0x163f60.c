// 功能：DeviceListDelegate：绘制 TitleLRSwitchItem。
// 名称：drawTitleLRSwitchItem
// 地址：0x163f60
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListDelegate::drawTitleLRSwitchItem(QPainter*, QRect&, DeviceListItemData*, QModelIndex
   const&, bool) const */

void __thiscall
DeviceListDelegate::drawTitleLRSwitchItem
          (DeviceListDelegate *this,QPainter *param_1,QRect *param_2,DeviceListItemData *param_3,
          QModelIndex *param_4,bool param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint in_fpscr;
  RefCount *local_94;
  QTextOption aQStack_90 [4];
  int local_8c;
  int iStack_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  QRectF aQStack_6c [16];
  undefined4 local_5c;
  undefined4 local_58;
  char *local_48 [7];

  iVar1 = *(int *)(param_3 + 0x24);
  iStack_88 = *(int *)(param_2 + 4);
  local_8c = *(int *)param_2 + *(int *)(iVar1 + 0x88);
  iVar3 = (*(int *)(iVar1 + 0x9c) - *(int *)(iVar1 + 0x94)) + 1;
  local_7c = (*(int *)(iVar1 + 0xac) - *(int *)(iVar1 + 0xa4)) + 1;
  local_80 = *(int *)(param_2 + 0xc);
  local_84 = (local_8c + (*(int *)(param_2 + 8) - *(int *)param_2)) -
             (*(int *)(iVar1 + 0x88) + *(int *)(iVar1 + 0x8c) + iVar3 + local_7c);
  local_7c = local_7c + local_84 + 1;
  local_70 = *(int *)(iVar1 + 0xa0) - *(int *)(iVar1 + 0x98);
  local_78 = iStack_88 + ((local_80 - iStack_88) - local_70) / 2;
  local_70 = local_78 + local_70;
  local_74 = local_7c + iVar3 + -1;
  if (param_5) {
    QColor::QColor((QColor *)local_48,(QColor *)(iVar1 + 0x48));
    QPen::QPen((QPen *)&local_5c,(QColor *)local_48);
    QPainter::setPen((QPen *)param_1);
    QPen::~QPen((QPen *)&local_5c);
    QFont::QFont((QFont *)local_48,(QFont *)(iVar1 + 0x38));
    QPainter::setFont((QFont *)param_1);
  }
  else {
    QColor::QColor((QColor *)local_48,(QColor *)(iVar1 + 0x58));
    QPen::QPen((QPen *)&local_5c,(QColor *)local_48);
    QPainter::setPen((QPen *)param_1);
    QPen::~QPen((QPen *)&local_5c);
    QFont::QFont((QFont *)local_48,(QFont *)(iVar1 + 0x30));
    QPainter::setFont((QFont *)param_1);
  }
  QFont::~QFont((QFont *)local_48);
  QRectF::QRectF(aQStack_6c,(QRect *)&local_8c);
  local_94 = *(RefCount **)(param_3 + 4);
  QtPrivate::RefCount::ref(local_94);
  QString::toStdString_abi_cxx11_();
  QCoreApplication::translate((char *)aQStack_90,"TrMenu",local_48[0],0);
  QTextOption::QTextOption((QTextOption *)&local_5c,0x81);
  QPainter::drawText((QRectF *)param_1,(QString *)aQStack_6c,aQStack_90);
  QTextOption::~QTextOption((QTextOption *)&local_5c);
  QString::~QString((QString *)aQStack_90);
  std::__cxx11::string::_M_dispose();
  QString::~QString((QString *)&local_94);
  if (param_5) {
    QColor::QColor((QColor *)local_48,(QColor *)(iVar1 + 0xbc));
    QPen::QPen((QPen *)&local_5c,(QColor *)local_48);
    QPainter::setPen((QPen *)param_1);
    QPen::~QPen((QPen *)&local_5c);
    QFont::QFont((QFont *)local_48,(QFont *)(iVar1 + 0xb4));
    QPainter::setFont((QFont *)param_1);
    QFont::~QFont((QFont *)local_48);
    QColor::QColor((QColor *)local_48,(QColor *)(iVar1 + 0xdc));
    QBrush::QBrush((QBrush *)&local_5c,(QColor *)local_48,1);
    QPainter::setBrush((QBrush *)param_1);
    QBrush::~QBrush((QBrush *)&local_5c);
    QPainter::setPen(param_1,0);
    QPainter::drawRects((QRect *)param_1,(int)&local_7c);
    iVar3 = local_7c + 8;
    iVar2 = local_78 + 8;
    QString::QString((QString *)aQStack_6c,":/res/AE4iMenu/left.png");
    QPixmap::QPixmap((QPixmap *)local_48,aQStack_6c,0);
    local_5c = VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    local_58 = VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    QPainter::drawPixmap((QPointF *)param_1,(QPen *)&local_5c);
    QPixmap::~QPixmap((QPixmap *)local_48);
    QString::~QString((QString *)aQStack_6c);
    iVar3 = local_74 + -0x1f;
    iVar2 = local_78 + 8;
    QString::QString((QString *)aQStack_6c,":/res/AE4iMenu/right.png");
    QPixmap::QPixmap((QPixmap *)local_48,aQStack_6c,0);
    local_5c = VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    local_58 = VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    QPainter::drawPixmap((QPointF *)param_1,(QPen *)&local_5c);
    QPixmap::~QPixmap((QPixmap *)local_48);
    QString::~QString((QString *)aQStack_6c);
  }
  iVar3 = *(int *)(param_3 + 0x28);
  QFont::QFont((QFont *)local_48,(QFont *)(iVar1 + 0x10c));
  QPainter::setFont((QFont *)param_1);
  QFont::~QFont((QFont *)local_48);
  if (param_5) {
    QColor::QColor((QColor *)local_48,(QColor *)(iVar1 + 0xfc));
    QPainter::setPen((QColor *)param_1);
    QRectF::QRectF(aQStack_6c,(QRect *)&local_7c);
    QList<QString>::operator[](iVar3);
    QString::toStdString_abi_cxx11_();
    QCoreApplication::translate((char *)aQStack_90,"TrMenu",local_48[0],0);
    QTextOption::QTextOption((QTextOption *)&local_5c,0x84);
    QPainter::drawText((QRectF *)param_1,(QString *)aQStack_6c,aQStack_90);
  }
  else {
    QColor::QColor((QColor *)local_48,(QColor *)(iVar1 + 0xec));
    QPainter::setPen((QColor *)param_1);
    QRectF::QRectF(aQStack_6c,(QRect *)&local_7c);
    QList<QString>::operator[](iVar3);
    QString::toStdString_abi_cxx11_();
    QCoreApplication::translate((char *)aQStack_90,"TrMenu",local_48[0],0);
    QTextOption::QTextOption((QTextOption *)&local_5c,0x84);
    QPainter::drawText((QRectF *)param_1,(QString *)aQStack_6c,aQStack_90);
  }
  QTextOption::~QTextOption((QTextOption *)&local_5c);
  QString::~QString((QString *)aQStack_90);
  std::__cxx11::string::_M_dispose();
  return;
}
