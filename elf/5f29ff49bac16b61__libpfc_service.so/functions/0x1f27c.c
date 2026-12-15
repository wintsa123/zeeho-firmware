// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x1f27c
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<spplfctrl::IPlatformControl>::BpInterface(android::sp<android::IBinder>
   const&) */

sp * android::BpInterface<spplfctrl::IPlatformControl>::BpInterface(sp *param_1)

{
  spplfctrl::IPlatformControl::IPlatformControl((IPlatformControl *)param_1);
  android::BpRefBase::BpRefBase((BpRefBase *)(param_1 + 4),(sp *)&PTR_DAT_00036478);
  *(undefined4 *)param_1 = 0x36494;
  *(undefined4 *)(param_1 + 0x14) = 0x365b4;
  *(undefined4 *)(param_1 + 4) = 0x36584;
  return param_1;
}
