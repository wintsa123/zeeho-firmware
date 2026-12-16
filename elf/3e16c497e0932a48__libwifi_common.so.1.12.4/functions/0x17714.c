// 功能：构造 WMSNotifyP2pDevice 对象。
// 名称：WMSNotifyP2pDevice
// 地址：0x17714
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001767e) */
/* WARNING: Removing unreachable block (ram,0x000176da) */
/* WARNING: Removing unreachable block (ram,0x00017684) */
/* network::WMSNotifyP2pDevice::WMSNotifyP2pDevice() */

WMSNotifyP2pDevice * __thiscall
network::WMSNotifyP2pDevice::WMSNotifyP2pDevice(WMSNotifyP2pDevice *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0xac));
  WMServiceNotify::WMServiceNotify((WMServiceNotify *)this);
  *(undefined4 *)this = 0x2980c;
  *(undefined4 *)(this + 0xac) = 0x2983c;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  FUN_00017300(this + 0xc);
  FUN_00017300(this + 0x24);
  FUN_00017300(this + 0x3c);
  FUN_00017300(this + 0x54);
  FUN_00017300(this + 0x6c);
  FUN_00017300(this + 0x84);
  *(undefined4 *)(this + 0x9c) = 6;
  this[0xa0] = (WMSNotifyP2pDevice)0x0;
  *(undefined4 *)(this + 0xa4) = 4;
  *(undefined4 *)(this + 0xa8) = 0;
  return this;
}
