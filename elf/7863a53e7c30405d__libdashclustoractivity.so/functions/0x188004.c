// 功能：ecActivatedView：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x188004
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecActivatedView::qt_metacast(char const*) */

ecActivatedView * __thiscall ecActivatedView::qt_metacast(ecActivatedView *this,char *param_1)

{
  ecActivatedView *peVar1;
  int iVar2;

  peVar1 = (ecActivatedView *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ecActivatedView");
    if (iVar2 != 0) {
      peVar1 = (ecActivatedView *)QWidget::qt_metacast((char *)this);
      return peVar1;
    }
    peVar1 = this;
  }
  return peVar1;
}
