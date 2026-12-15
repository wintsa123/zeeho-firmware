// 功能：构造 BpTransportChannelCToS 对象。
// 名称：BpTransportChannelCToS
// 地址：0x25378
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::BpTransportChannelCToS::BpTransportChannelCToS(android::sp<android::IBinder>
   const&) */

BpTransportChannelCToS * __thiscall
resourcemanager::BpTransportChannelCToS::BpTransportChannelCToS
          (BpTransportChannelCToS *this,sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x14));
  android::BpInterface<resourcemanager::ITransportChannelCToS>::BpInterface
            ((BpInterface<resourcemanager::ITransportChannelCToS> *)this,(sp *)&PTR_DAT_00039568);
  *(undefined4 *)this = 0x395a0;
  *(undefined4 *)(this + 0x14) = 0x395ec;
  *(undefined4 *)(this + 4) = 0x395bc;
  return this;
}
