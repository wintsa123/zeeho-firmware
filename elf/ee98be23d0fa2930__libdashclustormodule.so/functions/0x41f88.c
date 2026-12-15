// 功能：BleControl：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41f88
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::qt_metacast(char const*) */

BleControl * __thiscall BleControl::qt_metacast(BleControl *this,char *param_1)

{
  BleControl *pBVar1;
  int iVar2;

  pBVar1 = (BleControl *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"BleControl");
    if (iVar2 != 0) {
      pBVar1 = (BleControl *)QObject::qt_metacast((char *)this);
      return pBVar1;
    }
    pBVar1 = this;
  }
  return pBVar1;
}
