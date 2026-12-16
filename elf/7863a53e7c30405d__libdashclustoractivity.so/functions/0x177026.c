// 功能：splab：处理重绘事件。
// 名称：paintEvent
// 地址：0x177026
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* splab::paintEvent(QPaintEvent*) */

void splab::paintEvent(QPaintEvent *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint in_fpscr;
  QPainter aQStack_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  if (param_1[0x18] != (QPaintEvent)0x0) {
    QPainter::QPainter(aQStack_3c,(QPaintDevice *)(param_1 + 8));
    uVar1 = QPixmap::width();
    uVar2 = QPixmap::height();
    local_20 = VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
    local_28 = 0;
    local_24 = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_1c = VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    QPainter::drawPixmap((QRectF *)aQStack_3c,(QPixmap *)&local_28,(QRectF *)(param_1 + 0x1c));
    QPainter::~QPainter(aQStack_3c);
  }
  return;
}
