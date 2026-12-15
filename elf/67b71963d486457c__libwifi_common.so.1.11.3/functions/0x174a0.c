// 功能：构造 WMSNotifyCommon 对象。
// 名称：WMSNotifyCommon
// 地址：0x174a0
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000173e0) */
/* WARNING: Removing unreachable block (ram,0x0001738e) */
/* WARNING: Removing unreachable block (ram,0x000173e8) */
/* network::WMSNotifyCommon::WMSNotifyCommon() */

WMSNotifyCommon * __thiscall network::WMSNotifyCommon::WMSNotifyCommon(WMSNotifyCommon *this)

{
  int *in_r1;
  int iVar1;

  WMServiceNotify::WMServiceNotify((WMServiceNotify *)this);
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  *(undefined4 *)(this + 4) = 0;
  FUN_0001713c(this + 8);
  FUN_0001713c(this + 0x20);
  *(undefined4 *)(this + 0x38) = 0xffffffff;
  this[0x3c] = (WMSNotifyCommon)0x0;
  *(undefined4 *)(this + 0x40) = 0xffffffff;
  FUN_0001713c(this + 0x44);
  return this;
}
