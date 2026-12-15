// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPainter::QPainter、QStyleOption::QStyleOption、FUN_41902fa8、QWidget::style、QStyleOption::~QStyleOption，读写参数对象字段。
// 名称：FUN_4190305a
// 地址：0x4190305a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4190305a(QWidget *param_1)

{
  int *piVar1;
  QPainter aQStack_44 [4];
  QStyleOption aQStack_40 [48];

  QPainter::QPainter(aQStack_44,(QPaintDevice *)(param_1 + 8));
  QStyleOption::QStyleOption(aQStack_40,1,0);
  FUN_41902fa8(param_1,aQStack_40);
  piVar1 = (int *)QWidget::style(param_1);
  (**(code **)(*piVar1 + 0x58))
            (piVar1,0x25,aQStack_40,aQStack_44,*(undefined4 *)(*(int *)(param_1 + 4) + 8));
  QStyleOption::~QStyleOption(aQStack_40);
  QPainter::~QPainter(aQStack_44);
  return;
}
