// 功能：实现 numScreens：处理相关业务逻辑；调用 QDesktopWidget::numScreens、QGuiApplication::screens、FUN_418928f6，根据条件分支处理，返回处理结果。
// 名称：numScreens
// 地址：0x418922b2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDesktopWidget::numScreens() const */

int QDesktopWidget::numScreens(void)

{
  int in_r1;
  int iVar1;
  int local_14 [2];

  local_14[0] = in_r1;
  QGuiApplication::screens();
  iVar1 = *(int *)(local_14[0] + 0xc) - *(int *)(local_14[0] + 8);
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  FUN_418928f6(local_14);
  return iVar1;
}
