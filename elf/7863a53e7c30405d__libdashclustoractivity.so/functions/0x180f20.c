// 功能：Menu：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x180f20
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::qt_metacast(char const*) */

Menu * __thiscall Menu::qt_metacast(Menu *this,char *param_1)

{
  Menu *pMVar1;
  int iVar2;

  pMVar1 = (Menu *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"Menu");
    if (iVar2 != 0) {
      pMVar1 = (Menu *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"OperatorWidget");
        if (iVar2 != 0) {
          pMVar1 = (Menu *)QWidget::qt_metacast((char *)this);
          return pMVar1;
        }
        pMVar1 = this;
      }
      return pMVar1;
    }
    pMVar1 = this;
  }
  return pMVar1;
}
