// 功能：QPlatformMessageDialogHelper：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41bc16b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformMessageDialogHelper::qt_metacast(char const*) */

QPlatformMessageDialogHelper * __thiscall
QPlatformMessageDialogHelper::qt_metacast(QPlatformMessageDialogHelper *this,char *param_1)

{
  QPlatformMessageDialogHelper *pQVar1;
  int iVar2;

  pQVar1 = (QPlatformMessageDialogHelper *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QPlatformMessageDialogHelper");
    if (iVar2 != 0) {
      pQVar1 = (QPlatformMessageDialogHelper *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QPlatformDialogHelper");
        if (iVar2 != 0) {
          pQVar1 = (QPlatformMessageDialogHelper *)QObject::qt_metacast((char *)this);
          return pQVar1;
        }
        pQVar1 = this;
      }
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
