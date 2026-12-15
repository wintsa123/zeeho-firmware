// 功能：CustomButtons：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x184548
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomButtons::qt_metacast(char const*) */

CustomButtons * __thiscall CustomButtons::qt_metacast(CustomButtons *this,char *param_1)

{
  CustomButtons *pCVar1;
  int iVar2;

  pCVar1 = (CustomButtons *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"CustomButtons");
    if (iVar2 != 0) {
      pCVar1 = (CustomButtons *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"FirstBaseWidget");
        if (iVar2 != 0) {
          pCVar1 = (CustomButtons *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"OperatorWidget");
            if (iVar2 != 0) {
              pCVar1 = (CustomButtons *)QWidget::qt_metacast((char *)this);
              return pCVar1;
            }
            pCVar1 = this;
          }
          return pCVar1;
        }
        pCVar1 = this;
      }
      return pCVar1;
    }
    pCVar1 = this;
  }
  return pCVar1;
}
