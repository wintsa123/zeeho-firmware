// 功能：PlayButton：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41fedc78
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlayButton::qt_metacast(char const*) */

PlayButton * __thiscall PlayButton::qt_metacast(PlayButton *this,char *param_1)

{
  PlayButton *pPVar1;
  int iVar2;

  pPVar1 = (PlayButton *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"PlayButton");
    if (iVar2 != 0) {
      pPVar1 = (PlayButton *)QWidget::qt_metacast((char *)this);
      return pPVar1;
    }
    pPVar1 = this;
  }
  return pPVar1;
}
