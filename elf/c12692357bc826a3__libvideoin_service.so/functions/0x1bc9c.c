// 功能：构造 BpVideoInCallback 对象。
// 名称：BpVideoInCallback
// 地址：0x1bc9c
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* BpVideoInCallback::BpVideoInCallback(android::sp<android::IBinder> const&) */

BpVideoInCallback * __thiscall
BpVideoInCallback::BpVideoInCallback(BpVideoInCallback *this,sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x14));
  android::BpInterface<videoin::IVideoInCallback>::BpInterface
            ((BpInterface<videoin::IVideoInCallback> *)this,(sp *)&PTR_DAT_0002ffcc);
  *(undefined4 *)this = 0x30004;
  *(undefined4 *)(this + 0x14) = 0x30058;
  *(undefined4 *)(this + 4) = 0x30028;
  return this;
}
