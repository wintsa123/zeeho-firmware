// 功能：ScreenInterface：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x1872cc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ScreenInterface::qt_metacast(char const*) */

ScreenInterface * __thiscall ScreenInterface::qt_metacast(ScreenInterface *this,char *param_1)

{
  ScreenInterface *pSVar1;
  int iVar2;

  pSVar1 = (ScreenInterface *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ScreenInterface");
    if (iVar2 != 0) {
      pSVar1 = (ScreenInterface *)QWidget::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
