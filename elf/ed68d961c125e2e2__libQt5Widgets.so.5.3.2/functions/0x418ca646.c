// 功能：QComboBox：处理重绘事件。
// 名称：paintEvent
// 地址：0x418ca646
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::paintEvent(QPaintEvent*) */

void QComboBox::paintEvent(QPaintEvent *param_1)

{
  undefined4 uVar1;
  QPainter aQStack_7c [4];
  QPaintEvent *local_78;
  int *local_74;
  QStyleOptionComboBox aQStack_70 [96];

  QPainter::QPainter(aQStack_7c);
  local_78 = param_1;
  local_74 = (int *)QWidget::style((QWidget *)param_1);
  QPainter::begin((QPaintDevice *)aQStack_7c);
  uVar1 = QWidget::palette((QWidget *)param_1);
  QPalette::brush(uVar1,4,6);
  QPainter::setPen((QColor *)aQStack_7c);
  QStyleOptionComboBox::QStyleOptionComboBox(aQStack_70);
  initStyleOption((QStyleOptionComboBox *)param_1);
  (**(code **)(*local_74 + 100))(local_74,1,aQStack_70,aQStack_7c,local_78);
  (**(code **)(*local_74 + 0x5c))(local_74,0x27,aQStack_70,aQStack_7c,local_78);
  FUN_418b51e2(aQStack_70);
  QPainter::~QPainter(aQStack_7c);
  return;
}
