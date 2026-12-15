// 功能：析构 AutoConnectDroppedDevice 对象。
// 名称：~AutoConnectDroppedDevice
// 地址：0x3ac50
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::AutoConnectDroppedDevice::~AutoConnectDroppedDevice() */

AutoConnectDroppedDevice * __thiscall
spbt::AutoConnectDroppedDevice::~AutoConnectDroppedDevice(AutoConnectDroppedDevice *this)

{
  *(undefined ***)this = &PTR_BTServiceCbk_00068718;
  FUN_0003ac48(*(undefined4 *)(this + 0x10));
  return this;
}
