// 功能：车速显示启用时将小于 300 的无符号值转为文本，其他值显示为 0。
// 名称：updateViewSpeed
// 地址：0xede88
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::updateViewSpeed(int) */

void BaseTheme::updateViewSpeed(int param_1)

{
  uint in_r1;
  QString *pQVar1;
  QString aQStack_14 [8];

  pQVar1 = *(QString **)(param_1 + 0xb4);
  if ((pQVar1 != (QString *)0x0) && (*(int *)(param_1 + 0xbc) != 0)) {
    if (in_r1 < 300) {
      QString::number((int)aQStack_14,in_r1);
      QGraphicsTextItem::setPlainText(pQVar1);
    }
    else {
      QString::QString(aQStack_14,"0");
      QGraphicsTextItem::setPlainText(pQVar1);
    }
    QString::~QString(aQStack_14);
  }
  return;
}
