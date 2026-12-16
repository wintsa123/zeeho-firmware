// 功能：ecAboutView：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x187e4c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecAboutView::qt_metacast(char const*) */

ecAboutView * __thiscall ecAboutView::qt_metacast(ecAboutView *this,char *param_1)

{
  ecAboutView *peVar1;
  int iVar2;

  peVar1 = (ecAboutView *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ecAboutView");
    if (iVar2 != 0) {
      peVar1 = (ecAboutView *)QWidget::qt_metacast((char *)this);
      return peVar1;
    }
    peVar1 = this;
  }
  return peVar1;
}
