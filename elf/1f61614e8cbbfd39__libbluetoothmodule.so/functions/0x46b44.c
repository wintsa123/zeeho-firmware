// 功能：btServicePhoneCbk：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x46b44
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServicePhoneCbk::qt_metacast(char const*) */

btServicePhoneCbk * __thiscall btServicePhoneCbk::qt_metacast(btServicePhoneCbk *this,char *param_1)

{
  btServicePhoneCbk *pbVar1;
  int iVar2;

  pbVar1 = (btServicePhoneCbk *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"btServicePhoneCbk");
    if (iVar2 == 0) {
      pbVar1 = this;
    }
    else {
      iVar2 = strcmp(param_1,"BTCBK_Phone");
      if (iVar2 != 0) {
        pbVar1 = (btServicePhoneCbk *)QObject::qt_metacast((char *)this);
        return pbVar1;
      }
      pbVar1 = this + 8;
    }
  }
  return pbVar1;
}
