// 功能：Volume：写入 ToContent。
// 名称：writeToContent
// 地址：0x1f86c
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::Volume::writeToContent(void const*) */

void __thiscall volume::Volume::writeToContent(Volume *this,void *param_1)

{
  android::Parcel::writeString8(param_1);
  android::Parcel::writeString8(param_1);
  android::Parcel::writeString8(param_1);
  android::Parcel::writeString8(param_1);
  android::Parcel::writeString8(param_1);
  android::Parcel::writeString8(param_1);
  android::Parcel::writeString8(param_1);
  android::Parcel::writeString8(param_1);
  android::Parcel::writeString8(param_1);
  android::Parcel::writeString8(param_1);
  android::Parcel::writeString8(param_1);
  android::Parcel::writeString8(param_1);
  android::Parcel::writeInt32((int)param_1);
  android::Parcel::writeString8(param_1);
  android::Parcel::writeString8(param_1);
  android::Parcel::writeString8(param_1);
  return;
}
