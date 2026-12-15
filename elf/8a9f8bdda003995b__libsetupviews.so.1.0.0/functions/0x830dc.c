// 功能：SetupDisplayView：处理重绘事件。
// 名称：paintEvent
// 地址：0x830dc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDisplayView::paintEvent(QPaintEvent*) */

void SetupDisplayView::paintEvent(QPaintEvent *param_1)

{
  int iVar1;
  int iVar2;
  QPainter aQStack_30 [4];
  QBrush aQStack_2c [4];
  int local_28 [3];
  int iStack_1c;

  QPainter::QPainter(aQStack_30,(QPaintDevice *)(param_1 + 8));
  QColor::setRgb((int)local_28,0xff,0,0);
  QBrush::QBrush(aQStack_2c,local_28,1);
  QPainter::setBrush((QBrush *)aQStack_30);
  QBrush::~QBrush(aQStack_2c);
  iVar1 = *(int *)(param_1 + 0x14);
  iStack_1c = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
  iVar1 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
  iVar2 = iVar1 + 1;
  if (iVar2 < 0) {
    iVar2 = iVar1 + 4;
  }
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = (iVar2 >> 2) + -1;
  QPainter::drawRects(aQStack_30,(int)local_28);
  QColor::setRgb((int)local_28,0,0xff,0);
  QBrush::QBrush(aQStack_2c,local_28,1);
  QPainter::setBrush((QBrush *)aQStack_30);
  QBrush::~QBrush(aQStack_2c);
  iVar1 = *(int *)(param_1 + 0x14);
  iStack_1c = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
  iVar1 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
  local_28[0] = iVar1 + 1;
  if (local_28[0] < 0) {
    local_28[0] = iVar1 + 4;
  }
  local_28[1] = 0;
  local_28[0] = local_28[0] >> 2;
  local_28[2] = local_28[0] * 2 + -1;
  QPainter::drawRects(aQStack_30,(int)local_28);
  QColor::setRgb((int)local_28,0,0,0xff);
  QBrush::QBrush(aQStack_2c,local_28,1);
  QPainter::setBrush((QBrush *)aQStack_30);
  QBrush::~QBrush(aQStack_2c);
  iVar1 = *(int *)(param_1 + 0x14);
  iStack_1c = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
  local_28[1] = 0;
  iVar2 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
  local_28[0] = iVar2 + 1;
  iVar1 = local_28[0];
  if (local_28[0] < 0) {
    iVar1 = iVar2 + 4;
  }
  local_28[0] = local_28[0] / 2;
  local_28[2] = local_28[0] + (iVar1 >> 2) + -1;
  QPainter::drawRects(aQStack_30,(int)local_28);
  QColor::setRgb((int)local_28,0xff,0xff,0xff);
  QBrush::QBrush(aQStack_2c,local_28,1);
  QPainter::setBrush((QBrush *)aQStack_30);
  QBrush::~QBrush(aQStack_2c);
  iVar1 = *(int *)(param_1 + 0x14);
  iStack_1c = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
  local_28[1] = 0;
  iVar1 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
  iVar2 = iVar1 + 1;
  local_28[0] = iVar2 * 3;
  if (local_28[0] < 0) {
    local_28[0] = local_28[0] + 3;
  }
  if (iVar2 < 0) {
    iVar2 = iVar1 + 4;
  }
  local_28[0] = local_28[0] >> 2;
  local_28[2] = local_28[0] + (iVar2 >> 2) + -1;
  QPainter::drawRects(aQStack_30,(int)local_28);
  QPainter::~QPainter(aQStack_30);
  return;
}
