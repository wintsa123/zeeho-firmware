// 功能：构造 WMSNotifyCommon 对象。
// 名称：WMSNotifyCommon
// 地址：0x174a8
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000173a2) */
/* WARNING: Removing unreachable block (ram,0x000173dc) */
/* WARNING: Removing unreachable block (ram,0x000173a8) */
/* network::WMSNotifyCommon::WMSNotifyCommon() */

WMSNotifyCommon * __thiscall network::WMSNotifyCommon::WMSNotifyCommon(WMSNotifyCommon *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0x5c));
  WMServiceNotify::WMServiceNotify((WMServiceNotify *)this);
  *(undefined4 *)this = 0x297b8;
  *(undefined4 *)(this + 0x5c) = 0x297e8;
  *(undefined4 *)(this + 4) = 0;
  FUN_0001713c(this + 8);
  FUN_0001713c(this + 0x20);
  *(undefined4 *)(this + 0x38) = 0xffffffff;
  this[0x3c] = (WMSNotifyCommon)0x0;
  *(undefined4 *)(this + 0x40) = 0xffffffff;
  FUN_0001713c(this + 0x44);
  return this;
}
