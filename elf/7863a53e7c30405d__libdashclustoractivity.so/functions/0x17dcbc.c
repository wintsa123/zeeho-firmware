// 功能：StateDisable：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x17dcbc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateDisable::qt_metacast(char const*) */

StateDisable * __thiscall StateDisable::qt_metacast(StateDisable *this,char *param_1)

{
  StateDisable *pSVar1;
  int iVar2;

  pSVar1 = (StateDisable *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"StateDisable");
    if (iVar2 != 0) {
      pSVar1 = (StateDisable *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"State");
        if (iVar2 != 0) {
          pSVar1 = (StateDisable *)QObject::qt_metacast((char *)this);
          return pSVar1;
        }
        pSVar1 = this;
      }
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
