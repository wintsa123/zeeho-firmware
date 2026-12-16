// 功能：构造 BnTransportChannelSToC 对象。
// 名称：BnTransportChannelSToC
// 地址：0x252f0
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::BnTransportChannelSToC::BnTransportChannelSToC(android::sp<resourcemanager::TransportChannelSToCReceiver>&)
    */

BnTransportChannelSToC * __thiscall
resourcemanager::BnTransportChannelSToC::BnTransportChannelSToC
          (BnTransportChannelSToC *this,sp *param_1)

{
  undefined4 *in_r2;
  undefined4 uVar1;
  int iVar2;

  android::BnInterface<resourcemanager::ITransportChannelSToC>::BnInterface();
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x30);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x10) = 0;
  FUN_000248b2(this + 0x10,*in_r2);
  return this;
}
