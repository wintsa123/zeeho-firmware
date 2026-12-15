// 功能：Music：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x181954
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::qt_metacast(char const*) */

Music * __thiscall Music::qt_metacast(Music *this,char *param_1)

{
  Music *pMVar1;
  int iVar2;

  pMVar1 = (Music *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"Music");
    if (iVar2 != 0) {
      pMVar1 = (Music *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"OperatorWidget");
        if (iVar2 != 0) {
          pMVar1 = (Music *)QWidget::qt_metacast((char *)this);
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
