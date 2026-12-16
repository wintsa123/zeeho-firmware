// 功能：实现 data：处理相关业务逻辑；调用 QAction::data、QVariant::QVariant，返回处理结果。
// 名称：data
// 地址：0x4186d2cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::data() const */

void QAction::data(void)

{
  QVariant *in_r0;
  int in_r1;

  ::QVariant::QVariant(in_r0,(QVariant *)(*(int *)(in_r1 + 4) + 0x60));
  return;
}
