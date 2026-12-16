// 功能：ReverseView：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41eac9a0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ReverseView::qt_metacast(char const*) */

ReverseView * __thiscall ReverseView::qt_metacast(ReverseView *this,char *param_1)

{
  ReverseView *pRVar1;
  int iVar2;

  pRVar1 = (ReverseView *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ReverseView");
    if (iVar2 != 0) {
      pRVar1 = (ReverseView *)QWidget::qt_metacast((char *)this);
      return pRVar1;
    }
    pRVar1 = this;
  }
  return pRVar1;
}
