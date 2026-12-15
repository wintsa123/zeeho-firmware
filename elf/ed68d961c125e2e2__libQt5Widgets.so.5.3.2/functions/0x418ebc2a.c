// 功能：实现 exec：处理相关业务逻辑；调用 QMenu::exec、QWidget::pos，返回处理结果。
// 名称：exec
// 地址：0x418ebc2a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::exec() */

void QMenu::exec(void)

{
  QMenu *in_r0;
  QPoint aQStack_18 [12];

  QWidget::pos();
  exec(in_r0,aQStack_18,(QAction *)0x0);
  return;
}
