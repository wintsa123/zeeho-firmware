// 功能：SetupEqView：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa5630
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::qt_metacast(char const*) */

SetupEqView * __thiscall SetupEqView::qt_metacast(SetupEqView *this,char *param_1)

{
  SetupEqView *pSVar1;
  int iVar2;

  pSVar1 = (SetupEqView *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SetupEqView");
    if (iVar2 != 0) {
      pSVar1 = (SetupEqView *)BaseView::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
