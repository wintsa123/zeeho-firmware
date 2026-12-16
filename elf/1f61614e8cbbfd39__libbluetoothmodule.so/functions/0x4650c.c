// 功能：DeviceListBluetooth：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x4650c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* DeviceListBluetooth::qt_metacast(char const*) */

DeviceListBluetooth * __thiscall
DeviceListBluetooth::qt_metacast(DeviceListBluetooth *this,char *param_1)

{
  DeviceListBluetooth *pDVar1;
  int iVar2;

  pDVar1 = (DeviceListBluetooth *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"DeviceListBluetooth");
    if (iVar2 != 0) {
      pDVar1 = (DeviceListBluetooth *)QObject::qt_metacast((char *)this);
      return pDVar1;
    }
    pDVar1 = this;
  }
  return pDVar1;
}
