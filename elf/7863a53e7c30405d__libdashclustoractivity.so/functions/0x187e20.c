// 功能：ecConnectView：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x187e20
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecConnectView::qt_metacast(char const*) */

ecConnectView * __thiscall ecConnectView::qt_metacast(ecConnectView *this,char *param_1)

{
  ecConnectView *peVar1;
  int iVar2;

  peVar1 = (ecConnectView *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ecConnectView");
    if (iVar2 != 0) {
      peVar1 = (ecConnectView *)QWidget::qt_metacast((char *)this);
      return peVar1;
    }
    peVar1 = this;
  }
  return peVar1;
}
