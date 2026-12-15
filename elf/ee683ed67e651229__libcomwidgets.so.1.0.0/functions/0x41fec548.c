// 功能：SpRollingText：处理重绘事件。
// 名称：paintEvent
// 地址：0x41fec548
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpRollingText::paintEvent(QPaintEvent*) */

void SpRollingText::paintEvent(QPaintEvent *param_1)

{
  int iVar1;
  QRect *pQVar2;
  int iVar3;
  QPainter aQStack_38 [4];
  QFontMetrics aQStack_34 [4];
  uint local_30;
  uint local_2c;
  int local_28;
  int iStack_24;

  pQVar2 = (QRect *)(param_1 + 0x20);
  QPainter::QPainter(aQStack_38,(QPaintDevice *)(param_1 + 8));
  local_30 = (uint)(byte)param_1[0x3c];
  iVar1 = *(int *)(param_1 + 0x14);
  if (local_30 == 0) {
    local_28 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
    iStack_24 = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
    local_2c = local_30;
    QPainter::drawText((QRect *)aQStack_38,(int)&local_30,(QString *)0x84,pQVar2);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x30);
    QFontMetrics::QFontMetrics(aQStack_34,(QFont *)(iVar1 + 0x28));
    iVar1 = QFontMetrics::width((QString *)aQStack_34,(int)pQVar2);
    local_28 = (iVar1 - iVar3) + -1;
    iStack_24 = *(int *)(*(int *)(param_1 + 0x14) + 0x1c) -
                *(int *)(*(int *)(param_1 + 0x14) + 0x14);
    local_2c = 0;
    local_30 = -iVar3;
    QPainter::drawText((QRect *)aQStack_38,(int)&local_30,(QString *)0x84,pQVar2);
    QFontMetrics::~QFontMetrics(aQStack_34);
  }
  QPainter::end();
  paintFinish((SpRollingText *)param_1);
  QPainter::~QPainter(aQStack_38);
  return;
}
