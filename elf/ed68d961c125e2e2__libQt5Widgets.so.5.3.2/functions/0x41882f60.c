// 功能：实现 focusProxy：处理相关业务逻辑；调用 QWidget::focusProxy、FUN_4186e0fe，根据条件分支处理，返回处理结果。
// 名称：focusProxy
// 地址：0x41882f60
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::focusProxy() const */

void __thiscall QWidget::focusProxy(QWidget *this)

{
  if (*(int *)(*(int *)(this + 4) + 0x40) == 0) {
    return;
  }
  FUN_4186e0fe(*(int *)(*(int *)(this + 4) + 0x40) + 0x18);
  return;
}
