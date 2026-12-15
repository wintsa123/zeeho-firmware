// 功能：OnoffHelpWidget：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa798c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* OnoffHelpWidget::qt_metacast(char const*) */

OnoffHelpWidget * __thiscall OnoffHelpWidget::qt_metacast(OnoffHelpWidget *this,char *param_1)

{
  OnoffHelpWidget *pOVar1;
  int iVar2;

  pOVar1 = (OnoffHelpWidget *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"OnoffHelpWidget");
    if (iVar2 != 0) {
      pOVar1 = (OnoffHelpWidget *)QWidget::qt_metacast((char *)this);
      return pOVar1;
    }
    pOVar1 = this;
  }
  return pOVar1;
}
