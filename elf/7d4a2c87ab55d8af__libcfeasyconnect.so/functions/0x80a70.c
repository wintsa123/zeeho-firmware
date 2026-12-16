// 功能：DashTheme01DoubleClickDelegate：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x80a70
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01DoubleClickDelegate::qt_metacast(char const*) */

DashTheme01DoubleClickDelegate * __thiscall
DashTheme01DoubleClickDelegate::qt_metacast(DashTheme01DoubleClickDelegate *this,char *param_1)

{
  DashTheme01DoubleClickDelegate *pDVar1;
  int iVar2;

  pDVar1 = (DashTheme01DoubleClickDelegate *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"DashTheme01DoubleClickDelegate");
    if (iVar2 != 0) {
      pDVar1 = (DashTheme01DoubleClickDelegate *)QObject::qt_metacast((char *)this);
      return pDVar1;
    }
    pDVar1 = this;
  }
  return pDVar1;
}
