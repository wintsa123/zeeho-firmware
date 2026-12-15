// 功能：QToolBox：设置 ItemIcon。
// 名称：setItemIcon
// 地址：0x419038b6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBox::setItemIcon(int, QIcon const&) */

void QToolBox::setItemIcon(int param_1,QIcon *param_2)

{
  undefined4 *puVar1;
  QIcon *in_r2;

  puVar1 = (undefined4 *)FUN_419036d0(*(undefined4 *)(param_1 + 4));
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  QAbstractButton::setIcon((QAbstractButton *)*puVar1,in_r2);
  return;
}
