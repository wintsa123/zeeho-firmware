// 功能：构造 BpDiscPlayerCallback 对象。
// 名称：BpDiscPlayerCallback
// 地址：0x2a5d4
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayerCallback::BpDiscPlayerCallback(android::sp<android::IBinder> const&) */

BpDiscPlayerCallback * __thiscall
BpDiscPlayerCallback::BpDiscPlayerCallback(BpDiscPlayerCallback *this,sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x14));
  android::BpInterface<spdiscplayer::IDiscPlayerCallback>::BpInterface
            ((BpInterface<spdiscplayer::IDiscPlayerCallback> *)this,(sp *)&PTR_DAT_0004db74);
  *(undefined4 *)this = 0x4dbac;
  *(undefined4 *)(this + 0x14) = 0x4dc14;
  *(undefined4 *)(this + 4) = 0x4dbe4;
  return this;
}
