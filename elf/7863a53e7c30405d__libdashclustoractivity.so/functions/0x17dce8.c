// 功能：StateNone：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x17dce8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateNone::qt_metacast(char const*) */

StateNone * __thiscall StateNone::qt_metacast(StateNone *this,char *param_1)

{
  StateNone *pSVar1;
  int iVar2;

  pSVar1 = (StateNone *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"StateNone");
    if (iVar2 != 0) {
      pSVar1 = (StateNone *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"State");
        if (iVar2 != 0) {
          pSVar1 = (StateNone *)QObject::qt_metacast((char *)this);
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
