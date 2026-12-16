// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPainter::QPainter、QWidget::style、QPainter::begin、QStyleOptionToolButton::QStyleOptionToolButton、QToolButton::initStyleOption。
// 名称：FUN_418c8148
// 地址：0x418c8148
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c8148(QWidget *param_1)

{
  QPainter aQStack_80 [4];
  QWidget *local_7c;
  int *local_78;
  QStyleOptionToolButton aQStack_74 [8];
  uint local_6c;

  QPainter::QPainter(aQStack_80);
  local_7c = param_1;
  local_78 = (int *)QWidget::style(param_1);
  QPainter::begin((QPaintDevice *)aQStack_80);
  QStyleOptionToolButton::QStyleOptionToolButton(aQStack_74);
  QToolButton::initStyleOption((QToolButton *)param_1,aQStack_74);
  local_6c = local_6c & 0xfffffeff;
  (**(code **)(*local_78 + 100))(local_78,4,aQStack_74,aQStack_80,local_7c);
  FUN_418a7ec0(aQStack_74);
  QPainter::~QPainter(aQStack_80);
  return;
}
