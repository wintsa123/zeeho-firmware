// 功能：BaseTheme：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x17ee1c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::qt_metacast(char const*) */

BaseTheme * __thiscall BaseTheme::qt_metacast(BaseTheme *this,char *param_1)

{
  BaseTheme *pBVar1;
  int iVar2;

  pBVar1 = (BaseTheme *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"BaseTheme");
    if (iVar2 != 0) {
      pBVar1 = (BaseTheme *)QWidget::qt_metacast((char *)this);
      return pBVar1;
    }
    pBVar1 = this;
  }
  return pBVar1;
}
