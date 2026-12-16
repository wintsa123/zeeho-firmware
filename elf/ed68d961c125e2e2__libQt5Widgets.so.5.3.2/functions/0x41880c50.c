// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x68) 的值。
// 名称：graphicsEffect
// 地址：0x41880c50
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::graphicsEffect() const */

undefined4 __thiscall QWidget::graphicsEffect(QWidget *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x68);
}
