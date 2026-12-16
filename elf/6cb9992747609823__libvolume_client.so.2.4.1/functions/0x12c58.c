// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、android::defaultServiceManager、android::String16::String16、android::RefBase::incStrong、android::RefBase::decStrong，使用字符串 "VolumeManager"，并访问全局量 DAT_000240f4，根据条件分支处理。
// 名称：FUN_00012c58
// 地址：0x12c58
// 组件：libvolume_client.so.2.4.1
// 反编译器：Ghidra 12.2

undefined4 * FUN_00012c58(void)

{
  int *piVar1;
  VolumeManagerDeathNotifier *pVVar2;
  code *pcVar3;
  int iVar4;
  int *local_38;
  VolumeManagerDeathNotifier *local_34;
  String16 aSStack_30 [4];
  VolumeManagerDeathNotifier *local_2c [2];

  pthread_mutex_lock((pthread_mutex_t *)&DAT_000240f4);
  if (DAT_00024114 == (VolumeManagerDeathNotifier *)0x0) {
    android::defaultServiceManager();
    iVar4 = 0x65;
    local_34 = (VolumeManagerDeathNotifier *)0x0;
    do {
      piVar1 = local_38;
      pcVar3 = *(code **)(*local_38 + 0x10);
      android::String16::String16(aSStack_30,"VolumeManager");
      (*pcVar3)((sp<android::IBinder> *)local_2c,piVar1,aSStack_30);
      pVVar2 = local_2c[0];
      if (local_2c[0] != (VolumeManagerDeathNotifier *)0x0) {
        android::RefBase::incStrong(local_2c[0] + *(int *)(*(int *)local_2c[0] + -0xc));
      }
      if (local_34 != (VolumeManagerDeathNotifier *)0x0) {
        android::RefBase::decStrong(local_34 + *(int *)(*(int *)local_34 + -0xc));
      }
      local_34 = pVVar2;
      android::sp<android::IBinder>::~sp((sp<android::IBinder> *)local_2c);
      android::String16::~String16(aSStack_30);
      if (local_34 != (VolumeManagerDeathNotifier *)0x0) goto LAB_00012cd6;
      __android_log_print(5,"VolumeManager","service not published, waiting...");
      usleep(50000);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    if (local_34 != (VolumeManagerDeathNotifier *)0x0) {
LAB_00012cd6:
      if (DAT_00024110 == (VolumeManagerDeathNotifier *)0x0) {
        pVVar2 = operator_new(0xc);
        volume::VolumeManagerDeathNotifier::VolumeManagerDeathNotifier(pVVar2);
        android::RefBase::incStrong(pVVar2 + *(int *)(*(int *)pVVar2 + -0xc));
        if (DAT_00024110 != (VolumeManagerDeathNotifier *)0x0) {
          android::RefBase::decStrong(DAT_00024110 + *(int *)(*(int *)DAT_00024110 + -0xc));
        }
        DAT_00024110 = pVVar2;
      }
      pVVar2 = local_34;
      pcVar3 = *(code **)(*(int *)local_34 + 0x18);
      local_2c[0] = DAT_00024110;
      if (DAT_00024110 != (VolumeManagerDeathNotifier *)0x0) {
        android::RefBase::incStrong(DAT_00024110 + *(int *)(*(int *)DAT_00024110 + -0xc));
      }
      (*pcVar3)(pVVar2,(sp<android::IBinder> *)local_2c,0);
      android::sp<android::IBinder::DeathRecipient>::~sp
                ((sp<android::IBinder::DeathRecipient> *)local_2c);
      volume::IVolumeManager::asInterface((sp *)local_2c);
      pVVar2 = local_2c[0];
      if (local_2c[0] != (VolumeManagerDeathNotifier *)0x0) {
        android::RefBase::incStrong(local_2c[0] + *(int *)(*(int *)local_2c[0] + -0xc));
      }
      if (DAT_00024114 != (VolumeManagerDeathNotifier *)0x0) {
        android::RefBase::decStrong(DAT_00024114 + *(int *)(*(int *)DAT_00024114 + -0xc));
      }
      DAT_00024114 = pVVar2;
      android::sp<volume::IVolumeManager>::~sp((sp<volume::IVolumeManager> *)local_2c);
    }
    __android_log_print(3,"VolumeManager","service [%s] published, start binder thread");
    android::ProcessState::self();
    android::ProcessState::setProcessName((char *)local_2c[0]);
    android::sp<android::ProcessState>::~sp((sp<android::ProcessState> *)local_2c);
    android::ProcessState::self();
    android::ProcessState::startThreadPool();
    android::sp<android::ProcessState>::~sp((sp<android::ProcessState> *)local_2c);
    android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_34);
    android::sp<android::IServiceManager>::~sp((sp<android::IServiceManager> *)&local_38);
    if (DAT_00024114 == (VolumeManagerDeathNotifier *)0x0) {
      __android_log_print(6,"VolumeManager",
                          "no accessory service , pls ensure the service[%s] is ready!");
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000240f4);
  return &DAT_00024114;
}
