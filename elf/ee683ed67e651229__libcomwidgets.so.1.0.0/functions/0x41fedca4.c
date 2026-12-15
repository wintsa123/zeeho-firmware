// 功能：MultipleStateButton：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41fedca4
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* MultipleStateButton::qt_metacast(char const*) */

MultipleStateButton * __thiscall
MultipleStateButton::qt_metacast(MultipleStateButton *this,char *param_1)

{
  MultipleStateButton *pMVar1;
  int iVar2;

  pMVar1 = (MultipleStateButton *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"MultipleStateButton");
    if (iVar2 != 0) {
      pMVar1 = (MultipleStateButton *)QWidget::qt_metacast((char *)this);
      return pMVar1;
    }
    pMVar1 = this;
  }
  return pMVar1;
}
