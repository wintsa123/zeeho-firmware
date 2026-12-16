// 功能：实现 itemIcon：处理相关业务逻辑；调用 QToolBox::itemIcon、FUN_419032fa、QIcon::QIcon、QAbstractButton::icon，根据条件分支处理，返回处理结果。
// 名称：itemIcon
// 地址：0x4190355c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBox::itemIcon(int) const */

int QToolBox::itemIcon(int param_1)

{
  int iVar1;
  int in_r1;

  iVar1 = FUN_419032fa(*(undefined4 *)(in_r1 + 4));
  if (iVar1 == 0) {
    QIcon::QIcon((QIcon *)param_1);
  }
  else {
    QAbstractButton::icon();
  }
  return param_1;
}
