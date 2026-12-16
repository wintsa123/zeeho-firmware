// 功能：发出 QWindow 的 visibleChanged 信号。
// 名称：visibleChanged
// 地址：0x41ae476c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::visibleChanged(bool) */

void QWindow::visibleChanged(bool param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,0xc,&local_10);
  return;
}
