// 功能：OnoffBtn：设置 状态。
// 名称：setState
// 地址：0x67e72
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* OnoffBtn::setState(bool) */

void __thiscall OnoffBtn::setState(OnoffBtn *this,bool param_1)

{
  if (this[0x18] == (OnoffBtn)param_1) {
    return;
  }
  this[0x18] = (OnoffBtn)param_1;
  QWidget::repaint();
  return;
}
