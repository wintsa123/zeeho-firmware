// 功能：构造 BpPlatformControl 对象。
// 名称：BpPlatformControl
// 地址：0x1f1f8
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* BpPlatformControl::BpPlatformControl(android::sp<android::IBinder> const&) */

BpPlatformControl * __thiscall
BpPlatformControl::BpPlatformControl(BpPlatformControl *this,sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x20));
  android::BpInterface<spplfctrl::IPlatformControl>::BpInterface
            ((BpInterface<spplfctrl::IPlatformControl> *)this,(sp *)&PTR_DAT_000368d8);
  *(undefined4 *)this = 0x36910;
  *(undefined4 *)(this + 0x20) = 0x36a30;
  *(undefined4 *)(this + 4) = 0x36a00;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  return this;
}
