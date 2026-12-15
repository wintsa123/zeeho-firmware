// 功能：QFrame：处理重绘事件。
// 名称：paintEvent
// 地址：0x418dda26
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFrame::paintEvent(QPaintEvent*) */

void QFrame::paintEvent(QPaintEvent *param_1)

{
  QPainter aQStack_14 [8];

  QPainter::QPainter(aQStack_14,(QPaintDevice *)(param_1 + 8));
  drawFrame((QFrame *)param_1,aQStack_14);
  QPainter::~QPainter(aQStack_14);
  return;
}
