// 功能：DashTheme01：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x17ce70
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::qt_metacast(char const*) */

DashTheme01 * __thiscall DashTheme01::qt_metacast(DashTheme01 *this,char *param_1)

{
  DashTheme01 *pDVar1;
  int iVar2;

  pDVar1 = (DashTheme01 *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"DashTheme01");
    if (iVar2 != 0) {
      pDVar1 = (DashTheme01 *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"platformtheme");
        if (iVar2 != 0) {
          pDVar1 = (DashTheme01 *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"BaseTheme");
            if (iVar2 != 0) {
              pDVar1 = (DashTheme01 *)QWidget::qt_metacast((char *)this);
              return pDVar1;
            }
            pDVar1 = this;
          }
          return pDVar1;
        }
        pDVar1 = this;
      }
      return pDVar1;
    }
    pDVar1 = this;
  }
  return pDVar1;
}
