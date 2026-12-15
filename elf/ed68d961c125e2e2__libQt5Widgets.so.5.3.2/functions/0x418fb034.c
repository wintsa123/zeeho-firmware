// 功能：实现 documentMode：处理相关业务逻辑；调用 QTabWidget::documentMode、QTabBar::documentMode，返回处理结果。
// 名称：documentMode
// 地址：0x418fb034
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::documentMode() const */

void QTabWidget::documentMode(void)

{
  int in_r0;

  QTabBar::documentMode(*(QTabBar **)(*(int *)(in_r0 + 4) + 0x100));
  return;
}
