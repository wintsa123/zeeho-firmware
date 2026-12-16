// 功能：SpLockButton：处理重绘事件。
// 名称：paintEvent
// 地址：0x41febb5a
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpLockButton::paintEvent(QPaintEvent*) */

void SpLockButton::paintEvent(QPaintEvent *param_1)

{
  int iVar1;
  QPixmap *pQVar2;
  QPainter aQStack_40 [4];
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28 [3];
  int iStack_1c;

  QPainter::QPainter(aQStack_40,(QPaintDevice *)(param_1 + 8));
  iVar1 = *(int *)(param_1 + 0x14);
  local_38 = (((*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) + 1) - *(int *)(param_1 + 0x68)) /
             2;
  local_30 = local_38 + *(int *)(param_1 + 0x68) + -1;
  local_34 = (((*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14)) + 1) - *(int *)(param_1 + 0x6c)) /
             2;
  local_2c = local_34 + *(int *)(param_1 + 0x6c) + -1;
  if (param_1[0x79] == (QPaintEvent)0x0) {
    if (param_1[0x78] == (QPaintEvent)0x0) {
      pQVar2 = (QPixmap *)(param_1 + 0x18);
    }
    else {
      pQVar2 = (QPixmap *)(param_1 + 0x30);
    }
    iVar1 = QPixmap::isNull();
    if (iVar1 == 0) {
      QPainter::drawPixmap(aQStack_40,(QRect *)&local_38,pQVar2);
    }
    displayText();
    iVar1 = *(int *)(local_28[0] + 4);
    QString::~QString((QString *)local_28);
    if (iVar1 != 0) {
      if (param_1[0x78] == (QPaintEvent)0x0) {
        normalTextColor();
      }
      else {
        pressTextColor();
      }
      QPainter::setPen((QColor *)aQStack_40);
      iVar1 = *(int *)(param_1 + 0x14);
      local_28[2] = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
      local_28[0] = 0;
      local_28[1] = 0;
      iStack_1c = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
      displayText();
      QPainter::drawText((QRect *)aQStack_40,(int)local_28,(QString *)0x84,(QRect *)&local_3c);
      QString::~QString((QString *)&local_3c);
    }
    QPainter::end();
  }
  else {
    iVar1 = QPixmap::isNull();
    if (iVar1 == 0) {
      QPainter::drawPixmap(aQStack_40,(QRect *)&local_38,(QPixmap *)(param_1 + 0x48));
    }
    displayText();
    iVar1 = *(int *)(local_3c + 4);
    QString::~QString((QString *)&local_3c);
    if (iVar1 != 0) {
      disableTextColor();
      QPainter::setPen((QColor *)aQStack_40);
      iVar1 = *(int *)(param_1 + 0x14);
      local_28[2] = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
      local_28[0] = 0;
      local_28[1] = 0;
      iStack_1c = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
      displayText();
      QPainter::drawText((QRect *)aQStack_40,(int)local_28,(QString *)0x84,(QRect *)&local_3c);
      QString::~QString((QString *)&local_3c);
    }
  }
  QPainter::~QPainter(aQStack_40);
  return;
}
