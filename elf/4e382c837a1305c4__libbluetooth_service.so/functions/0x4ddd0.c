// 功能：实现 connectBlueToothService：初始化、分配或创建对象并建立所需关联；调用 spbt::BlueToothDataReceiverServer::connectBlueToothService、android::defaultServiceManager、android::String16::String16、android::RefBase::incStrong、android::RefBase::decStrong，使用字符串 "spbluetooth"，并访问全局量 DAT_000…
// 名称：connectBlueToothService
// 地址：0x4ddd0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothDataReceiverServer::connectBlueToothService() */

void __thiscall
spbt::BlueToothDataReceiverServer::connectBlueToothService(BlueToothDataReceiverServer *this)

{
  code *pcVar1;
  int *piVar2;
  int *local_38;
  int *local_34;
  String16 aSStack_30 [4];
  int *local_2c [2];

  android::defaultServiceManager();
  local_34 = (int *)0x0;
  if (*(int *)(this + 4) == 0) {
    while( true ) {
      piVar2 = local_38;
      pcVar1 = *(code **)(*local_38 + 0x10);
      android::String16::String16(aSStack_30,"spbluetooth");
      (*pcVar1)((sp<android::IBinder> *)local_2c,piVar2,aSStack_30);
      piVar2 = local_2c[0];
      if (local_2c[0] != (int *)0x0) {
        android::RefBase::incStrong((void *)(*(int *)(*local_2c[0] + -0xc) + (int)local_2c[0]));
      }
      if (local_34 != (int *)0x0) {
        android::RefBase::decStrong((void *)(*(int *)(*local_34 + -0xc) + (int)local_34));
      }
      local_34 = piVar2;
      android::sp<android::IBinder>::~sp((sp<android::IBinder> *)local_2c);
      android::String16::~String16(aSStack_30);
      if (local_34 != (int *)0x0) break;
      __android_log_print(5,"BluetoothDataReceiverServer",&DAT_000528c2);
      usleep(500000);
    }
    IBlueTooth::asInterface((IBlueTooth *)local_2c,(sp *)&local_34);
    if (local_2c[0] != (int *)0x0) {
      android::RefBase::incStrong((void *)(*(int *)(*local_2c[0] + -0xc) + (int)local_2c[0]));
    }
    piVar2 = *(int **)(this + 4);
    if (piVar2 != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
    }
    *(int **)(this + 4) = local_2c[0];
    android::sp<spbt::IBlueTooth>::~sp((sp<spbt::IBlueTooth> *)local_2c);
  }
  else {
    __android_log_print(5,"BluetoothDataReceiverServer","[%s,%d]bluetooth server has get\n",
                        "connectBlueToothService",0x67);
  }
  android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_34);
  android::sp<android::IServiceManager>::~sp((sp<android::IServiceManager> *)&local_38);
  return;
}
