// 功能：VolumeMbr：创建 FromContent。
// 名称：createFromContent
// 地址：0x1f7b4
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::VolumeMbr::createFromContent(void const*) */

void volume::VolumeMbr::createFromContent(void *param_1)

{
  undefined4 uVar1;
  String8 aSStack_14 [4];

  android::Parcel::readString8();
  android::String8::setTo((String8 *)((int)param_1 + 4));
  android::String8::~String8(aSStack_14);
  android::Parcel::readString8();
  android::String8::setTo((String8 *)((int)param_1 + 8));
  android::String8::~String8(aSStack_14);
  android::Parcel::readString8();
  android::String8::setTo((String8 *)((int)param_1 + 0xc));
  android::String8::~String8(aSStack_14);
  android::Parcel::readString8();
  android::String8::setTo((String8 *)((int)param_1 + 0x10));
  android::String8::~String8(aSStack_14);
  uVar1 = android::Parcel::readInt32();
  *(undefined4 *)((int)param_1 + 0x14) = uVar1;
  __android_log_print(3,"Volume",
                      "VolumeMbr::createFromContent info,mName:[%s], mDevicePath:[%s], mUuid:[%s], mType:[%s], mVolumeCnt:[%d]"
                      ,*(undefined4 *)((int)param_1 + 4),*(undefined4 *)((int)param_1 + 8),
                      *(undefined4 *)((int)param_1 + 0xc),*(undefined4 *)((int)param_1 + 0x10),uVar1
                     );
  return;
}
