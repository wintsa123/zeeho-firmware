// 功能：PasswordULFB70：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x17dfe8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordULFB70::qt_metacast(char const*) */

PasswordULFB70 * __thiscall PasswordULFB70::qt_metacast(PasswordULFB70 *this,char *param_1)

{
  PasswordULFB70 *pPVar1;
  int iVar2;

  pPVar1 = (PasswordULFB70 *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"PasswordULFB70");
    if (iVar2 != 0) {
      pPVar1 = (PasswordULFB70 *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"PasswordUL");
        if (iVar2 != 0) {
          pPVar1 = (PasswordULFB70 *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"BaseTheme");
            if (iVar2 != 0) {
              pPVar1 = (PasswordULFB70 *)QWidget::qt_metacast((char *)this);
              return pPVar1;
            }
            pPVar1 = this;
          }
          return pPVar1;
        }
        pPVar1 = this;
      }
      return pPVar1;
    }
    pPVar1 = this;
  }
  return pPVar1;
}
