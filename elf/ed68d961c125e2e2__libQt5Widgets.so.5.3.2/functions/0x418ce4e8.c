// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418f084a、QWidget::setAttribute、QSizePolicy::setControlType、QWidget::setSizePolicy、QAbstractButton::setIconSize，读写参数对象字段。
// 名称：FUN_418ce4e8
// 地址：0x418ce4e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ce4e8(int param_1)

{
  int *piVar1;
  QAbstractButton *this;
  uint local_64;
  QIcon aQStack_60 [4];
  undefined4 local_5c;
  undefined4 uStack_58;

  this = *(QAbstractButton **)(param_1 + 4);
  FUN_418f084a();
  QWidget::setAttribute(this,0x4a,1);
  local_64 = 0x550000;
  QSizePolicy::setControlType((QSizePolicy *)&local_64,0x200);
  local_64 = local_64 | 0x20000000;
  QWidget::setSizePolicy(this,local_64);
  local_5c = 0x14;
  uStack_58 = 0x14;
  QAbstractButton::setIconSize(this,(QSize *)&local_5c);
  QStyleOptionButton::QStyleOptionButton((QStyleOptionButton *)&local_5c);
  QPushButton::initStyleOption((QPushButton *)this,(QStyleOptionButton *)&local_5c);
  piVar1 = (int *)QWidget::style((QWidget *)this);
  (**(code **)(*piVar1 + 0x80))(aQStack_60,piVar1,0x39,(QSize *)&local_5c,0);
  QAbstractButton::setIcon(this,aQStack_60);
  QIcon::~QIcon(aQStack_60);
  FUN_418a7e88((QSize *)&local_5c);
  return;
}
