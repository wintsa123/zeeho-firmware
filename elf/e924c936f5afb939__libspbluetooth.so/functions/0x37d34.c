// 功能：SPBlueToothImpl：读取 BlueToothService。
// 名称：getBlueToothService
// 地址：0x37d34
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::getBlueToothService() */

undefined4 __thiscall spbt::SPBlueToothImpl::getBlueToothService(SPBlueToothImpl *this)

{
  BpBlueToothImpl *pBVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  int *local_38;
  int *local_34;
  String16 aSStack_30 [4];
  BpBlueToothImpl *local_2c [2];

  if (*(int *)(this + 8) == 0) {
    iVar4 = 0xb;
    android::defaultServiceManager();
    local_34 = (int *)0x0;
    do {
      piVar3 = local_38;
      pcVar2 = *(code **)(*local_38 + 0x10);
      android::String16::String16(aSStack_30,"spbluetooth");
      (*pcVar2)((sp<android::IBinder> *)local_2c,piVar3,aSStack_30);
      pBVar1 = local_2c[0];
      if (local_2c[0] != (BpBlueToothImpl *)0x0) {
        android::RefBase::incStrong
                  ((void *)(*(int *)(*(int *)local_2c[0] + -0xc) + (int)local_2c[0]));
      }
      if (local_34 != (int *)0x0) {
        android::RefBase::decStrong((void *)(*(int *)(*local_34 + -0xc) + (int)local_34));
      }
      local_34 = (int *)pBVar1;
      android::sp<android::IBinder>::~sp((sp<android::IBinder> *)local_2c);
      android::String16::~String16(aSStack_30);
      if (local_34 != (int *)0x0) break;
      __android_log_print(5,"SPBlueTooth","[%s:%d] %s service is not published, waiting...\n",
                          "getBlueToothService",0x180,"spbluetooth");
      usleep(500000);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    piVar3 = *(int **)(this + 8);
    if (piVar3 != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*piVar3 + -0xc) + (int)piVar3));
      *(undefined4 *)(this + 8) = 0;
    }
    pBVar1 = operator_new(0x1c);
    BpBlueToothImpl::BpBlueToothImpl(pBVar1,(sp *)&local_34);
    local_2c[0] = pBVar1;
    android::RefBase::incStrong(pBVar1 + *(int *)(*(int *)pBVar1 + -0xc));
    pBVar1 = local_2c[0];
    if (local_2c[0] != (BpBlueToothImpl *)0x0) {
      android::RefBase::incStrong(local_2c[0] + *(int *)(*(int *)local_2c[0] + -0xc));
    }
    piVar3 = *(int **)(this + 8);
    if (piVar3 != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*piVar3 + -0xc) + (int)piVar3));
    }
    *(BpBlueToothImpl **)(this + 8) = pBVar1;
    if (pBVar1 == (BpBlueToothImpl *)0x0) {
      __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth proxy object is still NULL!\n",
                          "getBlueToothService",400);
      android::sp<spbt::BpBlueToothImpl>::~sp((sp<spbt::BpBlueToothImpl> *)local_2c);
      android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_34);
      android::sp<android::IServiceManager>::~sp((sp<android::IServiceManager> *)&local_38);
      return 1;
    }
    android::sp<spbt::BpBlueToothImpl>::~sp((sp<spbt::BpBlueToothImpl> *)local_2c);
    android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_34);
    android::sp<android::IServiceManager>::~sp((sp<android::IServiceManager> *)&local_38);
  }
  return 0;
}
