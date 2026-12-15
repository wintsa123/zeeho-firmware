// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x120) 的值。
// 名称：tabShape
// 地址：0x418faf22
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::tabShape() const */

undefined4 __thiscall QTabWidget::tabShape(QTabWidget *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x120);
}
