// 功能：BaseWidget：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x1800ec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::qt_metacast(char const*) */

BaseWidget * __thiscall BaseWidget::qt_metacast(BaseWidget *this,char *param_1)

{
  BaseWidget *pBVar1;
  int iVar2;

  pBVar1 = (BaseWidget *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"BaseWidget");
    if (iVar2 != 0) {
      pBVar1 = (BaseWidget *)QWidget::qt_metacast((char *)this);
      return pBVar1;
    }
    pBVar1 = this;
  }
  return pBVar1;
}
