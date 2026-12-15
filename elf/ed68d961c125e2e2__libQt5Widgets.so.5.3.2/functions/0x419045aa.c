// 功能：QToolButton：处理重绘事件。
// 名称：paintEvent
// 地址：0x419045aa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolButton::paintEvent(QPaintEvent*) */

void QToolButton::paintEvent(QPaintEvent *param_1)

{
  QPainter aQStack_80 [4];
  QPaintEvent *local_7c;
  int *local_78;
  QStyleOptionToolButton aQStack_74 [100];

  QPainter::QPainter(aQStack_80);
  local_7c = param_1;
  local_78 = (int *)QWidget::style((QWidget *)param_1);
  QPainter::begin((QPaintDevice *)aQStack_80);
  QStyleOptionToolButton::QStyleOptionToolButton(aQStack_74);
  initStyleOption((QToolButton *)param_1,aQStack_74);
  (**(code **)(*local_78 + 100))(local_78,4,aQStack_74,aQStack_80,local_7c);
  FUN_418a7ec0(aQStack_74);
  QPainter::~QPainter(aQStack_80);
  return;
}
