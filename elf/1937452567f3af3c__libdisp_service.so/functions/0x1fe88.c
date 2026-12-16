// 功能：构造 BpDispControl 对象。
// 名称：BpDispControl
// 地址：0x1fe88
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* BpDispControl::BpDispControl(android::sp<android::IBinder> const&) */

BpDispControl * __thiscall BpDispControl::BpDispControl(BpDispControl *this,sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x14));
  android::BpInterface<dispctrl::IDispControl>::BpInterface
            ((BpInterface<dispctrl::IDispControl> *)this,(sp *)&PTR_DAT_000335a4);
  *(undefined4 *)this = 0x335dc;
  *(undefined4 *)(this + 0x14) = 0x33774;
  *(undefined4 *)(this + 4) = 0x33744;
  return this;
}
