// 功能：QApplication：设置 GlobalStrut。
// 名称：setGlobalStrut
// 地址：0x4186efd4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::setGlobalStrut(QSize const&) */

void QApplication::setGlobalStrut(QSize *param_1)

{
  QApplicationPrivate::app_strut._0_4_ = *(undefined4 *)param_1;
  QApplicationPrivate::app_strut._4_4_ = *(undefined4 *)(param_1 + 4);
  return;
}
