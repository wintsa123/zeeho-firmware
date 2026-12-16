// 功能：OneButton：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa4584
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* OneButton::qt_metacast(char const*) */

OneButton * __thiscall OneButton::qt_metacast(OneButton *this,char *param_1)

{
  OneButton *pOVar1;
  int iVar2;

  pOVar1 = (OneButton *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"OneButton");
    if (iVar2 != 0) {
      pOVar1 = (OneButton *)QWidget::qt_metacast((char *)this);
      return pOVar1;
    }
    pOVar1 = this;
  }
  return pOVar1;
}
