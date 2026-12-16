// 功能：构造 WMSNotifyP2pDevice 对象。
// 名称：WMSNotifyP2pDevice
// 地址：0x1770c
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000176de) */
/* WARNING: Removing unreachable block (ram,0x0001766a) */
/* WARNING: Removing unreachable block (ram,0x000176e6) */
/* network::WMSNotifyP2pDevice::WMSNotifyP2pDevice() */

WMSNotifyP2pDevice * __thiscall
network::WMSNotifyP2pDevice::WMSNotifyP2pDevice(WMSNotifyP2pDevice *this)

{
  int *in_r1;
  int iVar1;

  WMServiceNotify::WMServiceNotify((WMServiceNotify *)this);
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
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
