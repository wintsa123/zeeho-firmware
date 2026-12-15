// 功能：构造 ChannelUnit 对象。
// 名称：ChannelUnit
// 地址：0x4e1d0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::ChannelUnit::ChannelUnit(unsigned char*, int, android::sp<spbt::IBlueToothDataReceiver>,
   android::sp<spbt::BlueToothDataReceiverDeath>) */

ChannelUnit * __thiscall
spbt::ChannelUnit::ChannelUnit
          (ChannelUnit *this,void *param_1,uint param_2,undefined4 *param_4,undefined4 *param_5)

{
  void *__dest;
  undefined4 uVar1;

  android::RefBase::RefBase((RefBase *)(this + 0x18));
  *(undefined4 *)this = 0x6ade0;
  *(undefined4 *)(this + 0x18) = 0x6ae04;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  __dest = operator_new__(param_2);
  *(void **)(this + 4) = __dest;
  memcpy(__dest,param_1,param_2);
  uVar1 = *param_4;
  *(uint *)(this + 8) = param_2;
  FUN_0004e0b8(this + 0x10,uVar1);
  FUN_0004e0e6(this + 0x14,*param_5);
  clearPort(this);
  return this;
}
