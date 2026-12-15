// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPainter::QPainter、QWidget::style、QPainter::begin、QStyleOptionToolButton::QStyleOptionToolButton、QToolButton::initStyleOption。
// 名称：FUN_418ed734
// 地址：0x418ed734
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ed734(QWidget *param_1)

{
  QPainter aQStack_80 [4];
  QWidget *local_7c;
  int *local_78;
  QStyleOptionToolButton aQStack_74 [56];
  uint local_3c;
  QIcon aQStack_38 [12];
  undefined1 auStack_2c [20];
  QFont aQStack_18 [8];

  QPainter::QPainter(aQStack_80);
  local_7c = param_1;
  local_78 = (int *)QWidget::style(param_1);
  QPainter::begin((QPaintDevice *)aQStack_80);
  QStyleOptionToolButton::QStyleOptionToolButton(aQStack_74);
  QToolButton::initStyleOption((QToolButton *)param_1,aQStack_74);
  local_3c = local_3c & 0xffffffef;
  (**(code **)(*local_78 + 100))(local_78,4,aQStack_74,aQStack_80,local_7c);
  QFont::~QFont(aQStack_18);
  FUN_4186e0ca(auStack_2c);
  QIcon::~QIcon(aQStack_38);
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_74);
  QPainter::~QPainter(aQStack_80);
  return;
}
