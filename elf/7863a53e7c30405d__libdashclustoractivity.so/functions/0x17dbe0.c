// 功能：State：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x17dbe0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* State::qt_metacast(char const*) */

State * __thiscall State::qt_metacast(State *this,char *param_1)

{
  State *pSVar1;
  int iVar2;

  pSVar1 = (State *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"State");
    if (iVar2 != 0) {
      pSVar1 = (State *)QObject::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
