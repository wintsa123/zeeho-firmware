// 功能：btServiceRfcommCbk：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x46b88
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServiceRfcommCbk::qt_metacast(char const*) */

btServiceRfcommCbk * __thiscall
btServiceRfcommCbk::qt_metacast(btServiceRfcommCbk *this,char *param_1)

{
  btServiceRfcommCbk *pbVar1;
  int iVar2;

  pbVar1 = (btServiceRfcommCbk *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"btServiceRfcommCbk");
    if (iVar2 == 0) {
      pbVar1 = this;
    }
    else {
      iVar2 = strcmp(param_1,"BTCBK_Rfcomm");
      if (iVar2 != 0) {
        pbVar1 = (btServiceRfcommCbk *)QObject::qt_metacast((char *)this);
        return pbVar1;
      }
      pbVar1 = this + 8;
    }
  }
  return pbVar1;
}
