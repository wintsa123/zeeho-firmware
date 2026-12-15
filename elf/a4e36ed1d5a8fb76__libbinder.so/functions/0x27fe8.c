// 功能：通过过程链接表转发对 android::Parcel::writeString16 的调用。
// 名称：writeString16
// 地址：0x27fe8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::Parcel::writeString16(Parcel *this,String16 *param_1)

{
  writeString16(this,param_1);
  return;
}
