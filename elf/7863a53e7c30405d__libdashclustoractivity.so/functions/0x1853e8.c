// 功能：CircleProgress：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x1853e8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CircleProgress::qt_metacast(char const*) */

CircleProgress * __thiscall CircleProgress::qt_metacast(CircleProgress *this,char *param_1)

{
  CircleProgress *pCVar1;
  int iVar2;

  pCVar1 = (CircleProgress *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"CircleProgress");
    if (iVar2 != 0) {
      pCVar1 = (CircleProgress *)QWidget::qt_metacast((char *)this);
      return pCVar1;
    }
    pCVar1 = this;
  }
  return pCVar1;
}
