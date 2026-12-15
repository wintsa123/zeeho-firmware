// 功能：SpBackgroundImage：处理重绘事件。
// 名称：paintEvent
// 地址：0x41fe897c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpBackgroundImage::paintEvent(QPaintEvent*) */

void SpBackgroundImage::paintEvent(QPaintEvent *param_1)

{
  int iVar1;
  uint in_fpscr;
  QPainter aQStack_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  iVar1 = QPixmap::isNull();
  if (iVar1 == 0) {
    QPainter::QPainter(aQStack_34,(QPaintDevice *)(param_1 + 8));
    iVar1 = *(int *)(param_1 + 0x14);
    local_20 = 0;
    local_1c = 0;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_18 = VectorSignedToFloat((*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) + 1,
                                   (byte)(in_fpscr >> 0x16) & 3);
    local_24 = 0;
    local_14 = VectorSignedToFloat((*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14)) + 1,
                                   (byte)(in_fpscr >> 0x16) & 3);
    QPainter::drawPixmap((QRectF *)aQStack_34,(QPixmap *)&local_20,(QRectF *)(param_1 + 0x18));
    QPainter::end();
    QPainter::~QPainter(aQStack_34);
  }
  return;
}
