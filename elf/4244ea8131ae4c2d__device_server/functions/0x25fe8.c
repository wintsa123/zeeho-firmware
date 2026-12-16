// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00025f50、android::Mutex::lock、android::String8::String8、FUN_00024eea、android::SortedVectorImpl::add，使用字符串 "VolumeDetector"，并访问全局量 LAB_000260d2，根据条件分支处理。
// 名称：FUN_00025fe8
// 地址：0x25fe8
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_00025fe8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  Mutex *local_64;
  undefined4 local_60;
  int local_5c;
  undefined4 local_58;
  int local_54;
  undefined1 auStack_50 [4];
  int local_4c;
  int local_48;
  undefined1 auStack_3c [4];
  int local_38;
  int local_34;

  FUN_00025f50(auStack_50);
  FUN_00025f50(auStack_3c);
  local_64 = (Mutex *)(param_2 + 4);
  android::Mutex::lock(local_64);
  iVar6 = *(int *)(param_2 + 0x50);
  for (iVar5 = 0; iVar5 != iVar6; iVar5 = iVar5 + 1) {
    android::String8::String8
              ((String8 *)&local_54,(String8 *)(*(int *)(param_2 + 0x4c) + iVar5 * 8));
    iVar1 = FUN_00024eea(param_2 + 0x34,(String8 *)&local_54);
    if (iVar1 < 0) {
      android::SortedVectorImpl::add(auStack_50);
      __android_log_print(3,"VolumeDetector","mRemoveList update volume[%s]\n",local_54);
    }
    __android_log_print(3,"VolumeDetector","mLastVolumeMbrList [%d][%s]\n",iVar5,local_54);
    android::String8::~String8((String8 *)&local_54);
  }
  iVar6 = 0;
  iVar5 = *(int *)(param_2 + 0x3c);
  do {
    if (iVar6 == iVar5) {
      for (iVar5 = 0; iVar5 != local_48; iVar5 = iVar5 + 1) {
        android::String8::String8((String8 *)&local_60,(String8 *)(local_4c + iVar5 * 4));
        __android_log_print(3,"VolumeDetector","mRemoveList [%d][%s]\n",iVar5,local_60);
        uVar2 = FUN_00025f74(param_2 + 0x48,(String8 *)&local_60);
        FUN_00024ca6((sp<volume::VolumeMbr> *)&local_5c,uVar2);
        FUN_00024f1c(param_2 + 0x48,(String8 *)&local_60);
        iVar6 = android::String8::isEmpty((String8 *)(local_5c + 0x10));
        if (iVar6 != 0) {
          iVar6 = FUN_0002535e(param_2 + 0x70,(String8 *)&local_60);
          if (-1 < iVar6) {
            FUN_00024d48((sp<volume::Volume> *)&local_58,*(int *)(param_2 + 0x74) + iVar6 * 8 + 4);
            FUN_00025390(param_2 + 0x70,(String8 *)&local_60);
            FUN_00025390(param_2 + 0x5c,(String8 *)&local_60);
            __android_log_print(4,"VolumeDetector","notify mbr volume dettach\n");
            piVar7 = *(int **)(param_2 + 0x88);
            if (piVar7 != (int *)0x0) {
              pcVar4 = *(code **)(*piVar7 + 4);
              FUN_00025fb0((sp<volume::VolumeItf> *)&local_54,(sp<volume::Volume> *)&local_58);
              (*pcVar4)(piVar7,(sp<volume::VolumeItf> *)&local_54);
              android::sp<volume::VolumeItf>::~sp((sp<volume::VolumeItf> *)&local_54);
            }
            FUN_00023428((sp<volume::Volume> *)&local_58);
            android::sp<volume::Volume>::~sp((sp<volume::Volume> *)&local_58);
          }
        }
        android::sp<volume::VolumeMbr>::~sp((sp<volume::VolumeMbr> *)&local_5c);
        android::String8::~String8((String8 *)&local_60);
      }
      for (iVar5 = 0; iVar5 != local_34; iVar5 = iVar5 + 1) {
        android::String8::String8((String8 *)&local_58,(String8 *)(local_38 + iVar5 * 4));
        __android_log_print(3,"VolumeDetector","mAddList [%d][%s]\n",iVar5,local_58);
        uVar2 = FUN_00025f74(param_2 + 0x34,(String8 *)&local_58);
        FUN_00024ca6((sp<volume::VolumeMbr> *)&local_54,uVar2);
        FUN_00024f4e(param_2 + 0x48,(String8 *)&local_58,(sp<volume::VolumeMbr> *)&local_54);
        android::sp<volume::VolumeMbr>::~sp((sp<volume::VolumeMbr> *)&local_54);
        android::String8::~String8((String8 *)&local_58);
      }
      android::Mutex::Autolock::~Autolock((Autolock *)&local_64);
      FUN_000236a0(auStack_3c);
      FUN_000236a0(auStack_50);
      return;
    }
    android::String8::String8
              ((String8 *)&local_58,(String8 *)(*(int *)(param_2 + 0x38) + iVar6 * 8));
    uVar2 = FUN_00025f74(param_2 + 0x34,(String8 *)&local_58);
    FUN_00024ca6((sp<volume::VolumeMbr> *)&local_54,uVar2);
    if (*(char *)(local_54 + 0x18) == '\0') {
      iVar1 = FUN_00024eea(param_2 + 0x48,(String8 *)&local_58);
      if (iVar1 < 0) {
        android::SortedVectorImpl::add(auStack_3c);
        pcVar3 = "mAddList update volume [%s]\n";
        goto LAB_000260d2;
      }
    }
    else {
      android::SortedVectorImpl::add(auStack_3c);
      *(undefined1 *)(local_54 + 0x18) = 0;
      pcVar3 = "mAddList update volume [%s], Cause flag:mMbrUpdate=true\n";
LAB_000260d2:
      __android_log_print(3,"VolumeDetector",pcVar3,local_58);
    }
    __android_log_print(3,"VolumeDetector","mDeviceList [%d][%s]\n",iVar6,local_58);
    iVar6 = iVar6 + 1;
    android::sp<volume::VolumeMbr>::~sp((sp<volume::VolumeMbr> *)&local_54);
    android::String8::~String8((String8 *)&local_58);
  } while( true );
}
