// 功能：实现 graphicsProxyWidget：处理相关业务逻辑；调用 QWidget::graphicsProxyWidget，根据条件分支处理，返回处理结果。
// 名称：graphicsProxyWidget
// 地址：0x41881c40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::graphicsProxyWidget() const */

undefined4 __thiscall QWidget::graphicsProxyWidget(QWidget *this)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(*(int *)(this + 4) + 0x40) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x40) + 8);
  }
  return uVar1;
}
