// 功能：将调用转交给 FUN_4191a0b4。
// 名称：critical
// 地址：0x4191a1e2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::critical(QWidget*, QString const&, QString const&,
   QFlags<QMessageBox::StandardButton>, QMessageBox::StandardButton) */

void QMessageBox::critical
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  FUN_4191a0b4(param_1,3,param_2,param_3,param_4,param_5);
  return;
}
