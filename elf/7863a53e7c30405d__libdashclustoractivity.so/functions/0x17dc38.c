// 功能：StateInputMid：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x17dc38
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateInputMid::qt_metacast(char const*) */

StateInputMid * __thiscall StateInputMid::qt_metacast(StateInputMid *this,char *param_1)

{
  StateInputMid *pSVar1;
  int iVar2;

  pSVar1 = (StateInputMid *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"StateInputMid");
    if (iVar2 != 0) {
      pSVar1 = (StateInputMid *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"State");
        if (iVar2 != 0) {
          pSVar1 = (StateInputMid *)QObject::qt_metacast((char *)this);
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
