// 功能：实现 currentWidget：处理相关业务逻辑；调用 QTabWidget::currentWidget，操作全局量 LAB_4185edb0，返回处理结果。
// 名称：currentWidget
// 地址：0x418fae24
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::currentWidget() const */

void __thiscall QTabWidget::currentWidget(QTabWidget *this)

{
  (*(code *)&LAB_4185edb0)(*(undefined4 *)(*(int *)(this + 4) + 0x104));
  return;
}
