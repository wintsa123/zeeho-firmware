// 功能：构造 WMSItemCommon 对象。
// 名称：WMSItemCommon
// 地址：0x17840
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017822) */
/* WARNING: Removing unreachable block (ram,0x000177c2) */
/* WARNING: Removing unreachable block (ram,0x0001782a) */
/* network::WMSItemCommon::WMSItemCommon() */

WMSItemCommon * __thiscall network::WMSItemCommon::WMSItemCommon(WMSItemCommon *this)

{
  int *in_r1;
  int iVar1;

  WMServiceItem::WMServiceItem((WMServiceItem *)this);
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined8 *)(this + 0x10) = 0xff;
  FUN_00017300(this + 0x18);
  this[0x30] = (WMSItemCommon)0x0;
  FUN_00017300(this + 0x34);
  FUN_00017300(this + 0x4c);
  FUN_00017300(this + 100);
  return this;
}
