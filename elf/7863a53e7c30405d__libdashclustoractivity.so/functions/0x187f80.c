// 功能：ecWifiHelpView：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x187f80
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecWifiHelpView::qt_metacast(char const*) */

ecWifiHelpView * __thiscall ecWifiHelpView::qt_metacast(ecWifiHelpView *this,char *param_1)

{
  ecWifiHelpView *peVar1;
  int iVar2;

  peVar1 = (ecWifiHelpView *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ecWifiHelpView");
    if (iVar2 != 0) {
      peVar1 = (ecWifiHelpView *)QWidget::qt_metacast((char *)this);
      return peVar1;
    }
    peVar1 = this;
  }
  return peVar1;
}
