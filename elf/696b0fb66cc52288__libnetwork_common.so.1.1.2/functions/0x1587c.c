// 功能：构造 NMSItemManagerCommon 对象。
// 名称：NMSItemManagerCommon
// 地址：0x1587c
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NMSItemManagerCommon::NMSItemManagerCommon() */

NMSItemManagerCommon * __thiscall
network::NMSItemManagerCommon::NMSItemManagerCommon(NMSItemManagerCommon *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0x4c));
  NMServiceItem::NMServiceItem((NMServiceItem *)this);
  *(undefined8 *)(this + 0x10) = 0xff;
  *(undefined4 *)this = 0x274e8;
  *(undefined4 *)(this + 0x4c) = 0x27518;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  FUN_000154d0(this + 0x18);
  this[0x30] = (NMSItemManagerCommon)0x0;
  FUN_000154d0(this + 0x34);
  return this;
}
