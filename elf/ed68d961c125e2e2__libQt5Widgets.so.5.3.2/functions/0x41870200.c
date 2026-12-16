// 功能：QApplication：关闭 AllWindows。
// 名称：closeAllWindows
// 地址：0x41870200
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::closeAllWindows() */

void QApplication::closeAllWindows(void)

{
  undefined4 *local_c;

  local_c = &QListData::shared_null;
  QApplicationPrivate::tryCloseAllWidgetWindows((QList *)&local_c);
  FUN_41873da8((QList *)&local_c);
  return;
}
