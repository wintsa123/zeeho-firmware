// 功能：SetupFilterArea：设置 Slope。
// 名称：setSlope
// 地址：0x92736
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFilterArea::setSlope(int) */

void __thiscall SetupFilterArea::setSlope(SetupFilterArea *this,int param_1)

{
  int iVar1;

  iVar1 = updateSlope(this,param_1);
  if (iVar1 == 0) {
    return;
  }
  QWidget::update();
  return;
}
