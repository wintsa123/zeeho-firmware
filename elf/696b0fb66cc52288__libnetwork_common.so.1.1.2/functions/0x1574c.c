// 功能：构造 NMSNotifyManagerCommon 对象。
// 名称：NMSNotifyManagerCommon
// 地址：0x1574c
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NMSNotifyManagerCommon::NMSNotifyManagerCommon() */

NMSNotifyManagerCommon * __thiscall
network::NMSNotifyManagerCommon::NMSNotifyManagerCommon(NMSNotifyManagerCommon *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0x3c));
  NMServiceNotify::NMServiceNotify((NMServiceNotify *)this);
  *(undefined4 *)this = 0x2781c;
  *(undefined4 *)(this + 0x3c) = 0x2784c;
  *(undefined4 *)(this + 4) = 0;
  FUN_000154d0(this + 8);
  FUN_000154d0(this + 0x20);
  *(undefined4 *)(this + 0x38) = 0xffffffff;
  return this;
}
