// 功能：MotoSet：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x183254
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MotoSet::qt_metacast(char const*) */

MotoSet * __thiscall MotoSet::qt_metacast(MotoSet *this,char *param_1)

{
  MotoSet *pMVar1;
  int iVar2;

  pMVar1 = (MotoSet *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"MotoSet");
    if (iVar2 != 0) {
      pMVar1 = (MotoSet *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"FirstBaseWidget");
        if (iVar2 != 0) {
          pMVar1 = (MotoSet *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"OperatorWidget");
            if (iVar2 != 0) {
              pMVar1 = (MotoSet *)QWidget::qt_metacast((char *)this);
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
    pMVar1 = this;
  }
  return pMVar1;
}
