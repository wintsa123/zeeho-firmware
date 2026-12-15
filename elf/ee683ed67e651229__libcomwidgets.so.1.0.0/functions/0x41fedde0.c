// 功能：SpMultipleButton：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41fedde0
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMultipleButton::qt_metacast(char const*) */

SpMultipleButton * __thiscall SpMultipleButton::qt_metacast(SpMultipleButton *this,char *param_1)

{
  SpMultipleButton *pSVar1;
  int iVar2;

  pSVar1 = (SpMultipleButton *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SpMultipleButton");
    if (iVar2 != 0) {
      pSVar1 = (SpMultipleButton *)QWidget::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
