// 功能：MainMenu：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x180944
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MainMenu::qt_metacast(char const*) */

MainMenu * __thiscall MainMenu::qt_metacast(MainMenu *this,char *param_1)

{
  MainMenu *pMVar1;
  int iVar2;

  pMVar1 = (MainMenu *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"MainMenu");
    if (iVar2 != 0) {
      pMVar1 = (MainMenu *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"OperatorWidget");
        if (iVar2 != 0) {
          pMVar1 = (MainMenu *)QWidget::qt_metacast((char *)this);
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
