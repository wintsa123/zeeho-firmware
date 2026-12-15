// 功能：OnoffBtn：设置 BtnDisable。
// 名称：setBtnDisable
// 地址：0xa01b2
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* smartPhone::OnoffBtn::setBtnDisable(bool) */

void __thiscall smartPhone::OnoffBtn::setBtnDisable(OnoffBtn *this,bool param_1)

{
  if (this[0x19] == (OnoffBtn)param_1) {
    return;
  }
  this[0x19] = (OnoffBtn)param_1;
  QWidget::update();
  return;
}
