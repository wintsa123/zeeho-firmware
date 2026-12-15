// 功能：QTabBar：处理尺寸变化事件。
// 名称：resizeEvent
// 地址：0x418f9bc0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::resizeEvent(QResizeEvent*) */

void QTabBar::resizeEvent(QResizeEvent *param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  if (*(char *)(iVar1 + 0x10c) != '\0') {
    QWidget::updateGeometry((QWidget *)param_1);
  }
  FUN_418f7a80(iVar1);
  FUN_418f84da(iVar1,*(undefined4 *)(iVar1 + 0x100));
  return;
}
