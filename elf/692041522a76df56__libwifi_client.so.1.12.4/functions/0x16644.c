// 功能：构造 WMSItemCommon 对象。
// 名称：WMSItemCommon
// 地址：0x16644
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00016570) */
/* WARNING: Removing unreachable block (ram,0x00016524) */
/* WARNING: Removing unreachable block (ram,0x0001657a) */
/* network::WMSItemCommon::WMSItemCommon(int) */

WMSItemCommon * __thiscall network::WMSItemCommon::WMSItemCommon(WMSItemCommon *this,int param_1)

{
  int iVar1;
  undefined4 in_r2;

  WMServiceItem::WMServiceItem((WMServiceItem *)this);
  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  *(undefined4 *)(this + *(int *)(iVar1 + -0xc)) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined8 *)(this + 0x10) = 0xff;
  *(undefined4 *)(this + 4) = in_r2;
  *(undefined4 *)(this + 8) = 0xffffffff;
  FUN_00016212(this + 0x18,&DAT_00019747);
  this[0x30] = (WMSItemCommon)0x0;
  FUN_00016212(this + 0x34,&DAT_00019747);
  FUN_00016212(this + 0x4c,&DAT_00019747);
  FUN_00016212(this + 100,&DAT_00019747);
  return this;
}
