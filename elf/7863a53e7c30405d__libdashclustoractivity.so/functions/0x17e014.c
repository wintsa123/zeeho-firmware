// 功能：PasswordULAE4：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x17e014
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordULAE4::qt_metacast(char const*) */

PasswordULAE4 * __thiscall PasswordULAE4::qt_metacast(PasswordULAE4 *this,char *param_1)

{
  PasswordULAE4 *pPVar1;
  int iVar2;

  pPVar1 = (PasswordULAE4 *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"PasswordULAE4");
    if (iVar2 != 0) {
      pPVar1 = (PasswordULAE4 *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"PasswordUL");
        if (iVar2 != 0) {
          pPVar1 = (PasswordULAE4 *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"BaseTheme");
            if (iVar2 != 0) {
              pPVar1 = (PasswordULAE4 *)QWidget::qt_metacast((char *)this);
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
