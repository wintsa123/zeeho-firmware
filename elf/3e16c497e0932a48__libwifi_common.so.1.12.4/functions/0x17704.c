// 功能：构造 WMSNotifyCommon 对象。
// 名称：WMSNotifyCommon
// 地址：0x17704
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000175fe) */
/* WARNING: Removing unreachable block (ram,0x00017638) */
/* WARNING: Removing unreachable block (ram,0x00017604) */
/* network::WMSNotifyCommon::WMSNotifyCommon() */

WMSNotifyCommon * __thiscall network::WMSNotifyCommon::WMSNotifyCommon(WMSNotifyCommon *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0x5c));
  WMServiceNotify::WMServiceNotify((WMServiceNotify *)this);
  *(undefined4 *)this = 0x297b8;
  *(undefined4 *)(this + 0x5c) = 0x297e8;
  *(undefined4 *)(this + 4) = 0;
  FUN_00017300(this + 8);
  FUN_00017300(this + 0x20);
  *(undefined4 *)(this + 0x38) = 0xffffffff;
  this[0x3c] = (WMSNotifyCommon)0x0;
  *(undefined4 *)(this + 0x40) = 0xffffffff;
  FUN_00017300(this + 0x44);
  return this;
}
