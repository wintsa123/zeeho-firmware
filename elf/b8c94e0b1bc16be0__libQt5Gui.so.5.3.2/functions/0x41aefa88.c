// 功能：QFileDialogOptions：设置 MimeTypeFilters。
// 名称：setMimeTypeFilters
// 地址：0x41aefa88
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDialogOptions::setMimeTypeFilters(QStringList const&) */

void QFileDialogOptions::setMimeTypeFilters(QStringList *param_1)

{
  FUN_41af009e();
  FUN_41adba9e(*(int *)param_1 + 0x38);
  return;
}
