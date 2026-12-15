// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 android::Parcel::Parcel、android::String8::isEmpty、FUN_000244a8、android::Parcel::writeInt32、android::Parcel::writeString8，使用字符串 "VolumeDetector"，并访问全局量 LAB_00025188，根据条件分支处理。
// 名称：FUN_0002514c
// 地址：0x2514c
// 组件：device_server
// 反编译器：Ghidra 12.2

size_t FUN_0002514c(undefined4 param_1,void *param_2,uint param_3,String8 *param_4,String8 *param_5)

{
  int iVar1;
  int iVar2;
  void *__src;
  size_t __n;
  void *local_60;
  void *local_5c;
  Parcel aPStack_58 [52];

  android::Parcel::Parcel(aPStack_58);
  iVar1 = android::String8::isEmpty(param_4);
  if ((iVar1 == 0) && (iVar1 = android::String8::isEmpty(param_5), iVar1 == 0)) {
    iVar1 = FUN_000244a8(param_1,param_4,param_5);
    if (iVar1 == 0) {
      android::Parcel::writeInt32((int)aPStack_58);
      android::Parcel::writeString8((String8 *)aPStack_58);
      android::Parcel::writeString8((String8 *)aPStack_58);
      __android_log_print(6,"VolumeDetector","blkProbe fail!!");
    }
    else {
      iVar2 = blkid_probe_lookup_value(iVar1,"PTTYPE",0);
      if (iVar2 == 0) {
        FUN_00024d80((sp<volume::VolumeMbr> *)&local_60,param_1,param_4,param_5,iVar1);
        android::Parcel::writeInt32((int)aPStack_58);
        volume::VolumeMbr::writeToContent(local_60);
        iVar2 = blkid_probe_lookup_value(iVar1,"TYPE",0);
        if (iVar2 == 0) {
          __android_log_print(5,"VolumeDetector","Notice! Some partitions after the MBR");
          FUN_00024fac((sp<volume::Volume> *)&local_5c,param_1,param_4,param_5,iVar1);
          FUN_00024140(param_1,(int)local_5c + 4,(sp<volume::Volume> *)&local_5c);
          android::Parcel::writeInt32((int)aPStack_58);
          volume::Volume::writeToContent(local_5c);
          android::sp<volume::Volume>::~sp((sp<volume::Volume> *)&local_5c);
        }
        android::sp<volume::VolumeMbr>::~sp((sp<volume::VolumeMbr> *)&local_60);
      }
      else {
        FUN_00024fac((sp<volume::Volume> *)&local_5c,param_1,param_4,param_5,iVar1);
        FUN_00024140(param_1,(int)local_5c + 4,(sp<volume::Volume> *)&local_5c);
        android::Parcel::writeInt32((int)aPStack_58);
        volume::Volume::writeToContent(local_5c);
        android::sp<volume::Volume>::~sp((sp<volume::Volume> *)&local_5c);
      }
      blkid_free_probe(iVar1);
    }
    __n = android::Parcel::dataSize();
    if ((__n <= param_3) && (__n != 0)) {
      iVar1 = android::Parcel::data();
      if (iVar1 != 0) {
        __src = (void *)android::Parcel::data();
        memcpy(param_2,__src,__n);
      }
      goto LAB_00025188;
    }
    __android_log_print(6,"VolumeDetector",
                        "Error, child_handler info length[%zd], infoBuffer length[%zd]!",__n,param_3
                       );
  }
  else {
    __android_log_print(6,"VolumeDetector","Error;child_handler mPath and/or mName is empty! why?");
  }
  __n = 0xffffffff;
LAB_00025188:
  android::Parcel::~Parcel(aPStack_58);
  return __n;
}
