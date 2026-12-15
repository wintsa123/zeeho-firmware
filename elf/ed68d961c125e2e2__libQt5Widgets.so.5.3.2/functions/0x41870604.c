// 功能：QApplication：设置 Palette。
// 名称：setPalette
// 地址：0x41870604
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::setPalette(QPalette const&, char const*) */

void QApplication::setPalette(QPalette *param_1,char *param_2)

{
  QApplicationPrivate::setPalette_helper(param_1,param_2,true);
  return;
}
