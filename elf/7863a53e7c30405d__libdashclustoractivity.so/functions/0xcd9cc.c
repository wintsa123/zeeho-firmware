// 功能：platformtheme：处理重绘事件。
// 名称：paintEvent
// 地址：0xcd9cc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::paintEvent(QPaintEvent*) */

void platformtheme::paintEvent(QPaintEvent *param_1)

{
  int iVar1;
  QPainter aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  int iStack_24;
  undefined1 auStack_20 [20];

  QPainter::QPainter(aQStack_34,(QPaintDevice *)(param_1 + 8));
  QPainter::setCompositionMode(aQStack_34,2);
  iVar1 = *(int *)(param_1 + 0x14);
  local_28 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
  iStack_24 = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
  local_30 = 0;
  uStack_2c = 0;
  QColor::setRgb((int)auStack_20,0xff,0xff,0xff);
  QPainter::fillRect((QRect *)aQStack_34,(QColor *)&local_30);
  QPainter::~QPainter(aQStack_34);
  return;
}
