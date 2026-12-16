// 功能：构造 BpTransportChannelCToS 对象。
// 名称：BpTransportChannelCToS
// 地址：0x25494
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::BpTransportChannelCToS::BpTransportChannelCToS(android::sp<android::IBinder>
   const&) */

BpTransportChannelCToS * __thiscall
resourcemanager::BpTransportChannelCToS::BpTransportChannelCToS
          (BpTransportChannelCToS *this,sp *param_1)

{
  undefined4 uVar1;
  int iVar2;

  android::BpInterface<resourcemanager::ITransportChannelCToS>::BpInterface
            ((BpInterface<resourcemanager::ITransportChannelCToS> *)this,param_1 + 4);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x2c);
  return this;
}
