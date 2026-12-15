// 功能：SpHomeIcon：处理重绘事件。
// 名称：paintEvent
// 地址：0x41fe6c90
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHomeIcon::paintEvent(QPaintEvent*) */

void SpHomeIcon::paintEvent(QPaintEvent *param_1)

{
  int iVar1;
  QPixmap *pQVar2;
  QPainter aQStack_34 [4];
  uint local_30;
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;

  QPainter::QPainter(aQStack_34,(QPaintDevice *)(param_1 + 8));
  local_2c = 0;
  local_30 = (((*(int *)(*(int *)(param_1 + 0x14) + 0x18) -
               *(int *)(*(int *)(param_1 + 0x14) + 0x10)) + 1) - *(int *)(param_1 + 0x60)) / 2;
  local_28 = local_30 + *(int *)(param_1 + 0x60) + -1;
  local_24 = *(int *)(param_1 + 100) + -1;
  if (param_1[0x18] == (QPaintEvent)0x0) {
    pQVar2 = (QPixmap *)(param_1 + 0x28);
  }
  else {
    pQVar2 = (QPixmap *)(param_1 + 0x40);
  }
  iVar1 = QPixmap::isNull();
  if (iVar1 == 0) {
    QPainter::drawPixmap(aQStack_34,(QRect *)&local_30,pQVar2);
  }
  if ((*(int *)(*(int *)(param_1 + 0x58) + 4) != 0) && ((byte)param_1[0x19] == 0)) {
    iVar1 = *(int *)(param_1 + 0x14);
    local_28 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
    local_24 = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
    local_2c = local_24 + -0x1e;
    local_30 = (uint)(byte)param_1[0x19];
    QPainter::setPen((QColor *)aQStack_34);
    local_20 = local_30;
    local_1c = local_2c;
    local_18 = local_28;
    local_14 = local_24;
    QPainter::drawText((QRect *)aQStack_34,(int)&local_20,(QString *)0x84,(QRect *)(param_1 + 0x58))
    ;
  }
  QPainter::end();
  QPainter::~QPainter(aQStack_34);
  return;
}
