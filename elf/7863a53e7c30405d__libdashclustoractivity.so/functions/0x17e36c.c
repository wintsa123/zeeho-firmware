// 功能：DashClustorView：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x17e36c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashClustorView::qt_metacast(char const*) */

DashClustorView * __thiscall DashClustorView::qt_metacast(DashClustorView *this,char *param_1)

{
  DashClustorView *pDVar1;
  int iVar2;

  pDVar1 = (DashClustorView *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"DashClustorView");
    if (iVar2 != 0) {
      pDVar1 = (DashClustorView *)QWidget::qt_metacast((char *)this);
      return pDVar1;
    }
    pDVar1 = this;
  }
  return pDVar1;
}
