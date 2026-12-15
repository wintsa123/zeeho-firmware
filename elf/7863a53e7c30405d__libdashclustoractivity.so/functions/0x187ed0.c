// 功能：ecUnactivatedView：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x187ed0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecUnactivatedView::qt_metacast(char const*) */

ecUnactivatedView * __thiscall ecUnactivatedView::qt_metacast(ecUnactivatedView *this,char *param_1)

{
  ecUnactivatedView *peVar1;
  int iVar2;

  peVar1 = (ecUnactivatedView *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ecUnactivatedView");
    if (iVar2 != 0) {
      peVar1 = (ecUnactivatedView *)QWidget::qt_metacast((char *)this);
      return peVar1;
    }
    peVar1 = this;
  }
  return peVar1;
}
