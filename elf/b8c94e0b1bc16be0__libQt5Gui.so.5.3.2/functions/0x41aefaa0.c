// 功能：QFileDialogOptions：设置 DefaultSuffix。
// 名称：setDefaultSuffix
// 地址：0x41aefaa0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDialogOptions::setDefaultSuffix(QString const&) */

void __thiscall QFileDialogOptions::setDefaultSuffix(QFileDialogOptions *this,QString *param_1)

{
  int iVar1;

  FUN_41af009e();
  QString::operator=((QString *)(*(int *)this + 0x3c),param_1);
  FUN_41af009e(this);
  if (1 < *(int *)(*(int *)(*(int *)this + 0x3c) + 4)) {
    FUN_41af009e(this);
    iVar1 = QString::startsWith(*(int *)this + 0x3c,0x2e,1);
    if (iVar1 != 0) {
      FUN_41af009e(this);
      QString::remove(*(int *)this + 0x3c,0);
      return;
    }
  }
  return;
}
