// 功能：发出 QDockWidget 的 visibilityChanged 信号。
// 名称：visibilityChanged
// 地址：0x418d4b68
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidget::visibilityChanged(bool) */

void QDockWidget::visibilityChanged(bool param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,3,&local_10);
  return;
}
