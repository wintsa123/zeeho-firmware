// 功能：ecConnectingView：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x187efc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecConnectingView::qt_metacast(char const*) */

ecConnectingView * __thiscall ecConnectingView::qt_metacast(ecConnectingView *this,char *param_1)

{
  ecConnectingView *peVar1;
  int iVar2;

  peVar1 = (ecConnectingView *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ecConnectingView");
    if (iVar2 != 0) {
      peVar1 = (ecConnectingView *)QWidget::qt_metacast((char *)this);
      return peVar1;
    }
    peVar1 = this;
  }
  return peVar1;
}
