// 功能：btServiceConCbk：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x46abc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServiceConCbk::qt_metacast(char const*) */

btServiceConCbk * __thiscall btServiceConCbk::qt_metacast(btServiceConCbk *this,char *param_1)

{
  btServiceConCbk *pbVar1;
  int iVar2;

  pbVar1 = (btServiceConCbk *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"btServiceConCbk");
    if (iVar2 == 0) {
      pbVar1 = this;
    }
    else {
      iVar2 = strcmp(param_1,"BTSrvCBK_Connection");
      if (iVar2 != 0) {
        pbVar1 = (btServiceConCbk *)QObject::qt_metacast((char *)this);
        return pbVar1;
      }
      pbVar1 = this + 8;
    }
  }
  return pbVar1;
}
