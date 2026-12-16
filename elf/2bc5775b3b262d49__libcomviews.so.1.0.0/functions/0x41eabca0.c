// 功能：BaseView：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41eabca0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseView::qt_metacast(char const*) */

BaseView * __thiscall BaseView::qt_metacast(BaseView *this,char *param_1)

{
  BaseView *pBVar1;
  int iVar2;

  pBVar1 = (BaseView *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"BaseView");
    if (iVar2 != 0) {
      pBVar1 = (BaseView *)QWidget::qt_metacast((char *)this);
      return pBVar1;
    }
    pBVar1 = this;
  }
  return pBVar1;
}
