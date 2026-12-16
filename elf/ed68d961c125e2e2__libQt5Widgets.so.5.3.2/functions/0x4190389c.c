// 功能：QToolBox：设置 ItemText。
// 名称：setItemText
// 地址：0x4190389c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBox::setItemText(int, QString const&) */

void QToolBox::setItemText(int param_1,QString *param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_419036d0(*(undefined4 *)(param_1 + 4));
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  QAbstractButton::setText((QString *)*puVar1);
  return;
}
