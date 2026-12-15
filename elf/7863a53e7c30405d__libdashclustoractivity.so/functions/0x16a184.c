// 功能：DashTheme04：更新 车速显示。
// 名称：updateViewSpeed
// 地址：0x16a184
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::updateViewSpeed(int) */

void DashTheme04::updateViewSpeed(int param_1)

{
  uint in_r1;
  QString *pQVar1;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float extraout_s2;
  undefined4 extraout_s3;
  int local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;

  pQVar1 = *(QString **)(param_1 + 0xb4);
  if ((pQVar1 != (QString *)0x0) && (*(int *)(param_1 + 0xbc) != 0)) {
    local_20 = param_1;
    if (in_r1 < 300) {
      QString::number((int)&local_20,in_r1);
      QGraphicsTextItem::setPlainText(pQVar1);
      QString::~QString((QString *)&local_20);
      pQVar1 = *(QString **)(param_1 + 0xbc);
      if (*(int *)(param_1 + 0x1bc) == 0) {
        QString::QString((QString *)&local_20,"km/h");
        QGraphicsTextItem::setPlainText(pQVar1);
      }
      else {
        QString::QString((QString *)&local_20,"mph");
        QGraphicsTextItem::setPlainText(pQVar1);
      }
    }
    else {
      QString::QString((QString *)&local_20,"-");
      QGraphicsTextItem::setPlainText(pQVar1);
    }
    QString::~QString((QString *)&local_20);
    (**(code **)(**(int **)(param_1 + 0xb4) + 0x30))(*(int **)(param_1 + 0xb4));
    local_20 = extraout_s0;
    local_1c = extraout_s1;
    local_18 = extraout_s2;
    local_14 = extraout_s3;
    QGraphicsItem::setX((176.0 - extraout_s2) + 761.0);
  }
  return;
}
