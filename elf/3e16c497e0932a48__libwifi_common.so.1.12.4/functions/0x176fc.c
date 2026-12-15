// 功能：构造 WMSNotifyCommon 对象。
// 名称：WMSNotifyCommon
// 地址：0x176fc
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001763c) */
/* WARNING: Removing unreachable block (ram,0x000175ea) */
/* WARNING: Removing unreachable block (ram,0x00017644) */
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
  FUN_00017300(this + 8);
  FUN_00017300(this + 0x20);
  *(undefined4 *)(this + 0x38) = 0xffffffff;
  this[0x3c] = (WMSNotifyCommon)0x0;
  *(undefined4 *)(this + 0x40) = 0xffffffff;
  FUN_00017300(this + 0x44);
  return this;
}
