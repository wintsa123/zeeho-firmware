// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、android::defaultServiceManager、android::String16::String16、android::RefBase::incStrong、android::RefBase::decStrong，使用字符串 "DeviceManager"，并访问全局量 DAT_000240f4，根据条件分支处理。
// 名称：FUN_00012ca8
// 地址：0x12ca8
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

undefined4 * FUN_00012ca8(void)

{
  int *piVar1;
  DeviceManagerDeathNotifier *pDVar2;
  code *pcVar3;
  int iVar4;
  int *local_38;
  DeviceManagerDeathNotifier *local_34;
  String16 aSStack_30 [4];
  DeviceManagerDeathNotifier *local_2c [2];

  pthread_mutex_lock((pthread_mutex_t *)&DAT_000240f4);
  if (DAT_00024114 == (DeviceManagerDeathNotifier *)0x0) {
    android::defaultServiceManager();
    iVar4 = 0x65;
    local_34 = (DeviceManagerDeathNotifier *)0x0;
    do {
      piVar1 = local_38;
      pcVar3 = *(code **)(*local_38 + 0x10);
      android::String16::String16(aSStack_30,"DeviceManager");
      (*pcVar3)((sp<android::IBinder> *)local_2c,piVar1,aSStack_30);
      pDVar2 = local_2c[0];
      if (local_2c[0] != (DeviceManagerDeathNotifier *)0x0) {
        android::RefBase::incStrong(local_2c[0] + *(int *)(*(int *)local_2c[0] + -0xc));
      }
      if (local_34 != (DeviceManagerDeathNotifier *)0x0) {
        android::RefBase::decStrong(local_34 + *(int *)(*(int *)local_34 + -0xc));
      }
      local_34 = pDVar2;
      android::sp<android::IBinder>::~sp((sp<android::IBinder> *)local_2c);
      android::String16::~String16(aSStack_30);
      if (local_34 != (DeviceManagerDeathNotifier *)0x0) goto LAB_00012d26;
      __android_log_print(5,"DeviceManager","service not published, waiting...");
      usleep(50000);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    if (local_34 != (DeviceManagerDeathNotifier *)0x0) {
LAB_00012d26:
      if (DAT_00024110 == (DeviceManagerDeathNotifier *)0x0) {
        pDVar2 = operator_new(0xc);
        device::DeviceManagerDeathNotifier::DeviceManagerDeathNotifier(pDVar2);
        android::RefBase::incStrong(pDVar2 + *(int *)(*(int *)pDVar2 + -0xc));
        if (DAT_00024110 != (DeviceManagerDeathNotifier *)0x0) {
          android::RefBase::decStrong(DAT_00024110 + *(int *)(*(int *)DAT_00024110 + -0xc));
        }
        DAT_00024110 = pDVar2;
      }
      pDVar2 = local_34;
      pcVar3 = *(code **)(*(int *)local_34 + 0x18);
      local_2c[0] = DAT_00024110;
      if (DAT_00024110 != (DeviceManagerDeathNotifier *)0x0) {
        android::RefBase::incStrong(DAT_00024110 + *(int *)(*(int *)DAT_00024110 + -0xc));
      }
      (*pcVar3)(pDVar2,(sp<android::IBinder> *)local_2c,0);
      android::sp<android::IBinder::DeathRecipient>::~sp
                ((sp<android::IBinder::DeathRecipient> *)local_2c);
      device::IDeviceManager::asInterface((sp *)local_2c);
      pDVar2 = local_2c[0];
      if (local_2c[0] != (DeviceManagerDeathNotifier *)0x0) {
        android::RefBase::incStrong(local_2c[0] + *(int *)(*(int *)local_2c[0] + -0xc));
      }
      if (DAT_00024114 != (DeviceManagerDeathNotifier *)0x0) {
        android::RefBase::decStrong(DAT_00024114 + *(int *)(*(int *)DAT_00024114 + -0xc));
      }
      DAT_00024114 = pDVar2;
      android::sp<device::IDeviceManager>::~sp((sp<device::IDeviceManager> *)local_2c);
    }
    __android_log_print(3,"DeviceManager","service [%s] published, start binder thread");
    android::ProcessState::self();
    android::ProcessState::setProcessName((char *)local_2c[0]);
    android::sp<android::ProcessState>::~sp((sp<android::ProcessState> *)local_2c);
    android::ProcessState::self();
    android::ProcessState::startThreadPool();
    android::sp<android::ProcessState>::~sp((sp<android::ProcessState> *)local_2c);
    android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_34);
    android::sp<android::IServiceManager>::~sp((sp<android::IServiceManager> *)&local_38);
    if (DAT_00024114 == (DeviceManagerDeathNotifier *)0x0) {
      __android_log_print(6,"DeviceManager",
                          "no accessory service , pls ensure the service[%s] is ready!");
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000240f4);
  return &DAT_00024114;
}
