// 功能：SpVerStrButton：处理重绘事件。
// 名称：paintEvent
// 地址：0x41fe878c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpVerStrButton::paintEvent(QPaintEvent*) */

void SpVerStrButton::paintEvent(QPaintEvent *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint in_fpscr;
  QPainter aQStack_5c [4];
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  undefined4 local_48;
  int local_44;
  int local_40;
  int iStack_3c;
  undefined4 local_38;
  undefined4 local_34;

  QPainter::QPainter(aQStack_5c,(QPaintDevice *)(param_1 + 8));
  iVar1 = *(int *)(param_1 + 0x14);
  local_40 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
  iStack_3c = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
  local_58 = (local_40 + 1) - *(int *)(param_1 + 0x94) >> 1;
  local_54 = (((iStack_3c + 1) - *(int *)(param_1 + 0x98)) - *(int *)(param_1 + 0x88)) -
             *(int *)(param_1 + 0x8c) >> 1;
  local_44 = local_54 + *(int *)(param_1 + 0x98);
  local_50 = local_58 + *(int *)(param_1 + 0x94) + -1;
  local_4c = local_44 + -1;
  local_44 = local_44 + *(int *)(param_1 + 0x88);
  local_48 = 0;
  if (param_1[0x90] == (QPaintEvent)0x0) {
    if (param_1[0x91] == (QPaintEvent)0x0) {
      iVar1 = QPixmap::isNull();
      if (iVar1 == 0) {
        QPainter::drawPixmap(aQStack_5c,(QRect *)&local_58,(QPixmap *)(param_1 + 0x18));
      }
      normalColor();
    }
    else {
      iVar1 = QPixmap::isNull();
      if (iVar1 == 0) {
        QPainter::drawPixmap(aQStack_5c,(QRect *)&local_58,(QPixmap *)(param_1 + 0x30));
      }
      pressColor();
    }
  }
  else {
    iVar1 = QPixmap::isNull();
    if (iVar1 == 0) {
      iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 0x18);
      iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x10);
      disablePixmap();
      iVar1 = QPixmap::width();
      QPixmap::~QPixmap((QPixmap *)&local_38);
      local_34 = 0;
      local_38 = VectorSignedToFloat(((iVar3 - iVar2) + 1) - iVar1 >> 1,(byte)(in_fpscr >> 0x16) & 3
                                    );
      QPainter::drawPixmap((QPointF *)aQStack_5c,(QPixmap *)&local_38);
    }
    QColor::QColor((QColor *)&local_38,4);
  }
  QPainter::setPen((QColor *)aQStack_5c);
  QPainter::drawText((QRect *)aQStack_5c,(int)&local_48,(QString *)0x24,(QRect *)(param_1 + 0x60));
  QPainter::end();
  QPainter::~QPainter(aQStack_5c);
  return;
}
