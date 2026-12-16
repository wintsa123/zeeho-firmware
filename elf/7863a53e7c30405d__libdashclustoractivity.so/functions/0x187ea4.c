// 功能：ecFailedView：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x187ea4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecFailedView::qt_metacast(char const*) */

ecFailedView * __thiscall ecFailedView::qt_metacast(ecFailedView *this,char *param_1)

{
  ecFailedView *peVar1;
  int iVar2;

  peVar1 = (ecFailedView *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ecFailedView");
    if (iVar2 != 0) {
      peVar1 = (ecFailedView *)QWidget::qt_metacast((char *)this);
      return peVar1;
    }
    peVar1 = this;
  }
  return peVar1;
}
