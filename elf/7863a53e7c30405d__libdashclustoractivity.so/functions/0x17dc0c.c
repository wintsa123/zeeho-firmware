// 功能：StateInputFirst：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x17dc0c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateInputFirst::qt_metacast(char const*) */

StateInputFirst * __thiscall StateInputFirst::qt_metacast(StateInputFirst *this,char *param_1)

{
  StateInputFirst *pSVar1;
  int iVar2;

  pSVar1 = (StateInputFirst *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"StateInputFirst");
    if (iVar2 != 0) {
      pSVar1 = (StateInputFirst *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"State");
        if (iVar2 != 0) {
          pSVar1 = (StateInputFirst *)QObject::qt_metacast((char *)this);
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
