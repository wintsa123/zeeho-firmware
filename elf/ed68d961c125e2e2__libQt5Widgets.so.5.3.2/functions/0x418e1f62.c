// 功能：实现 isRedoAvailable：检查条件或比较数据并返回判断结果；调用 QLineEdit::isRedoAvailable、QWidgetLineControl::isRedoAvailable，返回处理结果。
// 名称：isRedoAvailable
// 地址：0x418e1f62
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::isRedoAvailable() const */

void QLineEdit::isRedoAvailable(void)

{
  int in_r0;

  QWidgetLineControl::isRedoAvailable(*(QWidgetLineControl **)(*(int *)(in_r0 + 4) + 0x100));
  return;
}
