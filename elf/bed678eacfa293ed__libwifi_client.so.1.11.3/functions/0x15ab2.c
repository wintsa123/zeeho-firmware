// 功能：构造 WMSItemCommon 对象。
// 名称：WMSItemCommon
// 地址：0x15ab2
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000159fa) */
/* WARNING: Removing unreachable block (ram,0x00015a44) */
/* WARNING: Removing unreachable block (ram,0x00015a00) */
/* network::WMSItemCommon::WMSItemCommon(int) */

WMSItemCommon * __thiscall network::WMSItemCommon::WMSItemCommon(WMSItemCommon *this,int param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x7c));
  WMServiceItem::WMServiceItem((WMServiceItem *)this);
  *(code **)this = android::RefBase::~RefBase;
  *(code **)(this + 0x7c) = std::__cxx11::string::_M_assign;
  *(int *)(this + 4) = param_1;
  *(undefined8 *)(this + 0x10) = 0xff;
  *(undefined4 *)(this + 8) = 0xffffffff;
  FUN_0001578c(this + 0x18);
  this[0x30] = (WMSItemCommon)0x0;
  FUN_0001578c(this + 0x34);
  FUN_0001578c(this + 0x4c);
  FUN_0001578c(this + 100);
  return this;
}
