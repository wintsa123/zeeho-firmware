// 功能：GridWidget：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41eac6f0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* GridWidget::qt_metacast(char const*) */

GridWidget * __thiscall GridWidget::qt_metacast(GridWidget *this,char *param_1)

{
  GridWidget *pGVar1;
  int iVar2;

  pGVar1 = (GridWidget *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"GridWidget");
    if (iVar2 != 0) {
      pGVar1 = (GridWidget *)QWidget::qt_metacast((char *)this);
      return pGVar1;
    }
    pGVar1 = this;
  }
  return pGVar1;
}
