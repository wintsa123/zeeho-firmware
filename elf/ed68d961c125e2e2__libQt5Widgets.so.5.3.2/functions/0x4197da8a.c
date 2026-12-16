// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 0xc) + 0xe8) 的值。
// 名称：windowFlags
// 地址：0x4197da8a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::windowFlags() const */

undefined4 __thiscall QGraphicsWidget::windowFlags(QGraphicsWidget *this)

{
  return *(undefined4 *)(*(int *)(this + 0xc) + 0xe8);
}
