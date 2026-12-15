// 功能：Volume：创建 FromContent。
// 名称：createFromContent
// 地址：0x1f914
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::Volume::createFromContent(void const*) */

void volume::Volume::createFromContent(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  String8 aSStack_1c [8];

  android::Parcel::readString8();
  android::String8::setTo((String8 *)((int)param_1 + 4));
  android::String8::~String8(aSStack_1c);
  android::Parcel::readString8();
  android::String8::setTo((String8 *)((int)param_1 + 8));
  android::String8::~String8(aSStack_1c);
  android::Parcel::readString8();
  android::String8::setTo((String8 *)((int)param_1 + 0xc));
  android::String8::~String8(aSStack_1c);
  android::Parcel::readString8();
  android::String8::setTo((String8 *)((int)param_1 + 0x10));
  android::String8::~String8(aSStack_1c);
  android::Parcel::readString8();
  android::String8::setTo((String8 *)((int)param_1 + 0x14));
  android::String8::~String8(aSStack_1c);
  android::Parcel::readString8();
  android::String8::setTo((String8 *)((int)param_1 + 0x18));
  android::String8::~String8(aSStack_1c);
  android::Parcel::readString8();
  android::String8::setTo((String8 *)((int)param_1 + 0x1c));
  android::String8::~String8(aSStack_1c);
  android::Parcel::readString8();
  android::String8::setTo((String8 *)((int)param_1 + 0x20));
  android::String8::~String8(aSStack_1c);
  iVar1 = *(int *)((int)param_1 + 0x24);
  android::Parcel::readString8();
  android::String8::setTo((String8 *)(iVar1 + 4));
  android::String8::~String8(aSStack_1c);
  iVar1 = *(int *)((int)param_1 + 0x24);
  android::Parcel::readString8();
  android::String8::setTo((String8 *)(iVar1 + 8));
  android::String8::~String8(aSStack_1c);
  iVar1 = *(int *)((int)param_1 + 0x24);
  android::Parcel::readString8();
  android::String8::setTo((String8 *)(iVar1 + 0xc));
  android::String8::~String8(aSStack_1c);
  iVar1 = *(int *)((int)param_1 + 0x24);
  android::Parcel::readString8();
  android::String8::setTo((String8 *)(iVar1 + 0x10));
  android::String8::~String8(aSStack_1c);
  uVar2 = android::Parcel::readInt32();
  *(undefined4 *)(*(int *)((int)param_1 + 0x24) + 0x14) = uVar2;
  android::Parcel::readString8();
  android::String8::setTo((String8 *)((int)param_1 + 0x28));
  android::String8::~String8(aSStack_1c);
  android::Parcel::readString8();
  android::String8::setTo((String8 *)((int)param_1 + 0x2c));
  android::String8::~String8(aSStack_1c);
  android::Parcel::readString8();
  android::String8::setTo((String8 *)((int)param_1 + 0x30));
  android::String8::~String8(aSStack_1c);
  __android_log_print(3,"Volume","Volume::createFromContent info:\n");
  __android_log_print(3,"Volume","mName:[%s], mUuid:[%s], mLabel:[%s]\n",
                      *(undefined4 *)((int)param_1 + 4),*(undefined4 *)((int)param_1 + 8),
                      *(undefined4 *)((int)param_1 + 0xc));
  __android_log_print(3,"Volume","mFormat:[%s], mVersion:[%s]\n",
                      *(undefined4 *)((int)param_1 + 0x10),*(undefined4 *)((int)param_1 + 0x14));
  __android_log_print(3,"Volume","mAccessPath:[%s], mDevicePath:[%s], mMountPath:[%s]\n",
                      *(undefined4 *)((int)param_1 + 0x18),*(undefined4 *)((int)param_1 + 0x1c),
                      *(undefined4 *)((int)param_1 + 0x20));
  iVar1 = *(int *)((int)param_1 + 0x24);
  __android_log_print(3,"Volume","mMbr->mName:[%s], mMbr->mDevicePath:[%s], mMbr->mUuid:[%s]\n",
                      *(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),
                      *(undefined4 *)(iVar1 + 0xc));
  __android_log_print(3,"Volume","Mbr->mType:[%s], mMbr->mVolumeCnt:[%d]\n",
                      *(undefined4 *)(*(int *)((int)param_1 + 0x24) + 0x10),
                      *(undefined4 *)(*(int *)((int)param_1 + 0x24) + 0x14));
  __android_log_print(3,"Volume","mPartitionUuid:[%s], mPartitionLabel:[%s], mUuidFull:[%s]\n",
                      *(undefined4 *)((int)param_1 + 0x28),*(undefined4 *)((int)param_1 + 0x2c),
                      *(undefined4 *)((int)param_1 + 0x30));
  return;
}
