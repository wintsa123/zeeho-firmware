// 功能：实现 connectRfcommReceiver：初始化、分配或创建对象并建立所需关联；调用 spbt::BlueToothDataReceiverServer::connectRfcommReceiver、operator_new、BlueToothRfcommDataReceiver::BlueToothRfcommDataReceiver、android::RefBase::incStrong、BnBlueToothDataReceiver::BnBlueToothDataReceiver，根据条件分支…
// 名称：connectRfcommReceiver
// 地址：0x4dfcc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothDataReceiverServer::connectRfcommReceiver(unsigned char*, int, SPCallbackBase*) */

undefined4 __thiscall
spbt::BlueToothDataReceiverServer::connectRfcommReceiver
          (BlueToothDataReceiverServer *this,uchar *param_1,int param_2,SPCallbackBase *param_3)

{
  BlueToothRfcommDataReceiver *this_00;
  BnBlueToothDataReceiver *pBVar1;
  undefined4 uVar2;
  int *piVar3;
  code *pcVar4;
  BlueToothRfcommDataReceiver *local_2c;
  BnBlueToothDataReceiver *local_28;
  SPCallbackBase *local_24;

  local_2c = (BlueToothRfcommDataReceiver *)param_1;
  local_28 = (BnBlueToothDataReceiver *)param_2;
  local_24 = param_3;
  this_00 = operator_new(0x10);
  BlueToothRfcommDataReceiver::BlueToothRfcommDataReceiver(this_00,param_3);
  local_2c = this_00;
  android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
  local_24 = (SPCallbackBase *)local_2c;
  if (local_2c != (BlueToothRfcommDataReceiver *)0x0) {
    android::RefBase::incStrong(local_2c + *(int *)(*(int *)local_2c + -0xc));
  }
  pBVar1 = operator_new(0x1c);
  BnBlueToothDataReceiver::BnBlueToothDataReceiver
            (pBVar1,(sp<spbt::BlueToothDataReceiverItf> *)&local_24);
  local_28 = pBVar1;
  android::RefBase::incStrong(pBVar1 + *(int *)(*(int *)pBVar1 + -0xc));
  android::sp<spbt::BlueToothDataReceiverItf>::~sp((sp<spbt::BlueToothDataReceiverItf> *)&local_24);
  piVar3 = *(int **)(this + 4);
  pcVar4 = *(code **)(*piVar3 + 0x29c);
  local_24 = (SPCallbackBase *)local_28;
  if (local_28 != (BnBlueToothDataReceiver *)0x0) {
    android::RefBase::incStrong(local_28 + *(int *)(*(int *)local_28 + -0xc));
  }
  uVar2 = (*pcVar4)(piVar3,param_1,param_2,(sp<spbt::BlueToothDataReceiverItf> *)&local_24);
  android::sp<spbt::IBlueToothDataReceiver>::~sp((sp<spbt::IBlueToothDataReceiver> *)&local_24);
  android::sp<spbt::BnBlueToothDataReceiver>::~sp((sp<spbt::BnBlueToothDataReceiver> *)&local_28);
  android::sp<spbt::BlueToothRfcommDataReceiver>::~sp
            ((sp<spbt::BlueToothRfcommDataReceiver> *)&local_2c);
  return uVar2;
}
