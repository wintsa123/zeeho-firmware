// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_41908e04
// 地址：0x41908e04
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetTextControl * FUN_41908e04(int param_1)

{
  QWidgetTextControl *this;
  int unaff_r7;

  this = (QWidgetTextControl *)(int)*(char *)(unaff_r7 + param_1);
  QWidgetTextControl::~QWidgetTextControl(this);
  operator_delete(this);
  return this;
}
