// 功能：ecQRCodeUrlView：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x188030
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecQRCodeUrlView::qt_metacast(char const*) */

ecQRCodeUrlView * __thiscall ecQRCodeUrlView::qt_metacast(ecQRCodeUrlView *this,char *param_1)

{
  ecQRCodeUrlView *peVar1;
  int iVar2;

  peVar1 = (ecQRCodeUrlView *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ecQRCodeUrlView");
    if (iVar2 != 0) {
      peVar1 = (ecQRCodeUrlView *)QWidget::qt_metacast((char *)this);
      return peVar1;
    }
    peVar1 = this;
  }
  return peVar1;
}
