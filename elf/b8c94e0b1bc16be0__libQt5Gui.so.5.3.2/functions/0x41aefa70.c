// 功能：QFileDialogOptions：设置 NameFilters。
// 名称：setNameFilters
// 地址：0x41aefa70
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDialogOptions::setNameFilters(QStringList const&) */

void QFileDialogOptions::setNameFilters(QStringList *param_1)

{
  FUN_41af009e();
  FUN_41adba9e(*(int *)param_1 + 0x34);
  return;
}
