// 功能：BaseBar：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41eabe10
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseBar::qt_metacast(char const*) */

BaseBar * __thiscall BaseBar::qt_metacast(BaseBar *this,char *param_1)

{
  BaseBar *pBVar1;
  int iVar2;

  pBVar1 = (BaseBar *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"BaseBar");
    if (iVar2 != 0) {
      pBVar1 = (BaseBar *)QWidget::qt_metacast((char *)this);
      return pBVar1;
    }
    pBVar1 = this;
  }
  return pBVar1;
}
