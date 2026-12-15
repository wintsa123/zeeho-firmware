// 功能：构造 NMSItemManagerCommon 对象。
// 名称：NMSItemManagerCommon
// 地址：0x147bc
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NMSItemManagerCommon::NMSItemManagerCommon(int) */

NMSItemManagerCommon * __thiscall
network::NMSItemManagerCommon::NMSItemManagerCommon(NMSItemManagerCommon *this,int param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x4c));
  NMServiceItem::NMServiceItem((NMServiceItem *)this);
  *(int *)(this + 4) = param_1;
  *(undefined8 *)(this + 0x10) = 0xff;
  *(code **)(this + 0x4c) = __gxx_personality_v0;
  *(code **)this = __gmon_start__;
  *(undefined4 *)(this + 8) = 0xffffffff;
  FUN_000142ea(this + 0x18,&DAT_00015dfc);
  this[0x30] = (NMSItemManagerCommon)0x0;
  FUN_000142ea(this + 0x34,&DAT_00015dfc);
  return this;
}
