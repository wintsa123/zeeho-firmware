// 功能：SpSetupSlider：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41fee360
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSlider::qt_metacast(char const*) */

SpSetupSlider * __thiscall SpSetupSlider::qt_metacast(SpSetupSlider *this,char *param_1)

{
  SpSetupSlider *pSVar1;
  int iVar2;

  pSVar1 = (SpSetupSlider *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SpSetupSlider");
    if (iVar2 != 0) {
      pSVar1 = (SpSetupSlider *)QWidget::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
