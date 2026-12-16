// 功能：BnTransportChannelCToS：处理 Transact 事件。
// 名称：onTransact
// 地址：0x24858
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::BnTransportChannelCToS::onTransact(unsigned int, android::Parcel const&,
   android::Parcel*, unsigned int) */

undefined4
resourcemanager::BnTransportChannelCToS::onTransact
          (uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  code *pcVar4;
  Parcel *pPVar5;

  pPVar5 = param_2;
  android::IPCThreadState::self();
  puVar3 = *(undefined4 **)(param_1 + 0x10);
  pcVar4 = *(code **)*puVar3;
  uVar1 = android::IPCThreadState::getCallingPid();
  iVar2 = (*pcVar4)(puVar3,param_2,param_3,param_4,uVar1,pPVar5);
  if (iVar2 == -1) {
    uVar1 = android::BBinder::onTransact(param_1 + 4,param_2,param_3,param_4);
    return uVar1;
  }
  return 0;
}
