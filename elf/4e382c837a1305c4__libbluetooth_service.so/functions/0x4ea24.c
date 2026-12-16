// 功能：实现 binderDied：处理相关业务逻辑；调用 spbt::BlueToothDataReceiverDeath::binderDied、__android_log_print、android::RefBase::weakref_type::attemptIncStrong、android::RefBase::incStrong、android::RefBase::decStrong，使用字符串 "BlueToothDataReceiverClient"，根据条件分支处理，读写参数对象字段。
// 名称：binderDied
// 地址：0x4ea24
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothDataReceiverDeath::binderDied(android::wp<android::IBinder> const&) */

void __thiscall
spbt::BlueToothDataReceiverDeath::binderDied(BlueToothDataReceiverDeath *this,wp *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *local_24;
  undefined4 uStack_20;
  int *local_1c;

  local_24 = (int *)0x0;
  uStack_20 = 0;
  __android_log_print(5,"BlueToothDataReceiverClient","datareceiver binder died");
  local_1c = (int *)0x0;
  if ((*(int *)param_1 != 0) &&
     (iVar2 = android::RefBase::weakref_type::attemptIncStrong(*(void **)(param_1 + 4)), iVar2 != 0)
     ) {
    local_1c = *(int **)param_1;
  }
  piVar1 = local_1c;
  if (local_1c != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*local_1c + -0xc) + (int)local_1c));
  }
  if (local_24 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*local_24 + -0xc) + (int)local_24));
  }
  local_24 = piVar1;
  android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_1c);
  if (local_24 == (int *)0x0) {
    __android_log_print(5,"BlueToothDataReceiverClient",
                        "binder wp has delete,can not recycling resource\n");
  }
  else {
    IBlueToothDataReceiver::asInterface((IBlueToothDataReceiver *)&local_1c,(sp *)&local_24);
    FUN_0004e0b8((sp *)&uStack_20,local_1c);
    android::sp<spbt::IBlueToothDataReceiver>::~sp((sp<spbt::IBlueToothDataReceiver> *)&local_1c);
    __android_log_print(4,"BlueToothDataReceiverClient","[%s,%d] free channel info\n","binderDied",
                        0x129);
    uVar3 = *(undefined4 *)(this + 4);
    android::sp<spbt::IBlueToothDataReceiver>::sp
              ((sp<spbt::IBlueToothDataReceiver> *)&local_1c,(sp *)&uStack_20);
    BluetoothDataReceiverClient::freeChannel(uVar3,(sp<android::IBinder> *)&local_1c);
    android::sp<spbt::IBlueToothDataReceiver>::~sp((sp<spbt::IBlueToothDataReceiver> *)&local_1c);
  }
  android::sp<spbt::IBlueToothDataReceiver>::~sp((sp<spbt::IBlueToothDataReceiver> *)&uStack_20);
  android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_24);
  return;
}
