// 功能：QMessageBox：设置 IconPixmap。
// 名称：setIconPixmap
// 地址：0x419194ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::setIconPixmap(QPixmap const&) */

void __thiscall QMessageBox::setIconPixmap(QMessageBox *this,QPixmap *param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  QLabel::setPixmap(*(QLabel **)(iVar1 + 0x15c),param_1);
  *(undefined4 *)(iVar1 + 0x158) = 0;
  FUN_41919248(iVar1);
  return;
}
