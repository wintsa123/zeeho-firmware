// 功能：SpHorStrButton：处理重绘事件。
// 名称：paintEvent
// 地址：0x41fe7f70
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHorStrButton::paintEvent(QPaintEvent*) */

void SpHorStrButton::paintEvent(QPaintEvent *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QString *pQVar4;
  QPainter aQStack_4c [4];
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38 [3];
  int local_2c;
  undefined1 auStack_28 [16];

  QPainter::QPainter(aQStack_4c,(QPaintDevice *)(param_1 + 8));
  iVar3 = *(int *)(param_1 + 0x14);
  iVar1 = *(int *)(param_1 + 0x70);
  iVar2 = (*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10)) + 1;
  local_2c = *(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14);
  local_48 = 0;
  local_38[0] = 0;
  local_38[1] = 0;
  if (*(int *)(param_1 + 0x18) == 0) {
    pQVar4 = (QString *)0x81;
    local_38[0] = iVar1 + 10;
  }
  else {
    local_48 = iVar2 - iVar1;
    pQVar4 = (QString *)0x82;
  }
  local_44 = (local_2c + 1) - *(int *)(param_1 + 0x74) >> 1;
  local_3c = local_44 + *(int *)(param_1 + 0x74) + -1;
  local_40 = local_48 + iVar1 + -1;
  local_38[2] = (iVar2 - iVar1) + local_38[0] + -0xb;
  if (param_1[0x6d] == (QPaintEvent)0x0) {
    if (param_1[0x6c] != (QPaintEvent)0x0) {
      iVar1 = QPixmap::isNull();
      if (iVar1 == 0) {
        QPainter::drawPixmap(aQStack_4c,(QRect *)&local_48,(QPixmap *)(param_1 + 0x3c));
      }
      iVar2 = 0;
      iVar1 = 0xff;
      goto LAB_41fe801c;
    }
    iVar1 = QPixmap::isNull();
    if (iVar1 == 0) {
      QPainter::drawPixmap(aQStack_4c,(QRect *)&local_48,(QPixmap *)(param_1 + 0x24));
    }
    iVar1 = 0xff;
  }
  else {
    iVar1 = QPixmap::isNull();
    if (iVar1 == 0) {
      QPainter::drawPixmap(aQStack_4c,(QRect *)&local_48,(QPixmap *)(param_1 + 0x54));
    }
    iVar1 = 200;
  }
  iVar2 = iVar1;
LAB_41fe801c:
  QColor::setRgb((int)auStack_28,iVar1,iVar2,iVar2);
  QPainter::setPen((QColor *)aQStack_4c);
  QPainter::drawText((QRect *)aQStack_4c,(int)local_38,pQVar4,(QRect *)(param_1 + 0x20));
  QPainter::end();
  QPainter::~QPainter(aQStack_4c);
  return;
}
