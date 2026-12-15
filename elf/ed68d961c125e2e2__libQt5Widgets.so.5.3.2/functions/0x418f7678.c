// 功能：实现 tabIcon：处理相关业务逻辑；调用 QTabBar::tabIcon、FUN_418f75ee、QIcon::QIcon，根据条件分支处理，返回处理结果。
// 名称：tabIcon
// 地址：0x418f7678
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::tabIcon(int) const */

int QTabBar::tabIcon(int param_1)

{
  int iVar1;
  int in_r1;

  iVar1 = FUN_418f75ee(*(undefined4 *)(in_r1 + 4));
  if (iVar1 == 0) {
    QIcon::QIcon((QIcon *)param_1);
  }
  else {
    QIcon::QIcon((QIcon *)param_1,(QIcon *)(iVar1 + 0xc));
  }
  return param_1;
}
