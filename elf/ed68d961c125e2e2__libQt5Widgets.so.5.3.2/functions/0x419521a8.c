// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPainter::QPainter、QStyleOption::QStyleOption、QStyleOption::init、QWidget::style、QStyleOption::~QStyleOption，读写参数对象字段。
// 名称：FUN_419521a8
// 地址：0x419521a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419521a8(QWidget *param_1,int param_2)

{
  int *piVar1;
  QPainter aQStack_4c [4];
  QStyleOption aQStack_48 [52];

  QPainter::QPainter(aQStack_4c,(QPaintDevice *)(param_1 + 8));
  QStyleOption::QStyleOption(aQStack_48,1,0);
  QStyleOption::init(aQStack_48,param_1);
  piVar1 = (int *)QWidget::style(param_1);
  (**(code **)(*piVar1 + 0x5c))(piVar1,0x2c,aQStack_48,aQStack_4c,param_1);
  *(byte *)(param_2 + 10) = *(byte *)(param_2 + 10) | 4;
  QStyleOption::~QStyleOption(aQStack_48);
  QPainter::~QPainter(aQStack_4c);
  return;
}
