// 功能：DisplayControl：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x5a420
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::qt_metacast(char const*) */

DisplayControl * __thiscall DisplayControl::qt_metacast(DisplayControl *this,char *param_1)

{
  DisplayControl *pDVar1;
  int iVar2;

  pDVar1 = (DisplayControl *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"DisplayControl");
    if (iVar2 != 0) {
      pDVar1 = (DisplayControl *)QObject::qt_metacast((char *)this);
      return pDVar1;
    }
    pDVar1 = this;
  }
  return pDVar1;
}
