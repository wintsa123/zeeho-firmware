// 功能：OnoffWidget：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa45b0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* OnoffWidget::qt_metacast(char const*) */

OnoffWidget * __thiscall OnoffWidget::qt_metacast(OnoffWidget *this,char *param_1)

{
  OnoffWidget *pOVar1;
  int iVar2;

  pOVar1 = (OnoffWidget *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"OnoffWidget");
    if (iVar2 != 0) {
      pOVar1 = (OnoffWidget *)QWidget::qt_metacast((char *)this);
      return pOVar1;
    }
    pOVar1 = this;
  }
  return pOVar1;
}
