// 功能：QApplicationPrivate：通知 DragStarted。
// 名称：notifyDragStarted
// 地址：0x418736da
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::notifyDragStarted(QDrag const*) */

void QApplicationPrivate::notifyDragStarted(QDrag *param_1)

{
  QGuiApplicationPrivate::notifyDragStarted(param_1);
  DAT_41a3a5d0 = 0;
  return;
}
