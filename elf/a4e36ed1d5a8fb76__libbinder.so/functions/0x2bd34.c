// 功能：Parcel：读取 String8。
// 名称：readString8
// 地址：0x2bd34
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::readString8() const */

void android::Parcel::readString8(void)

{
  String8 *in_r0;
  uint uVar1;
  char *pcVar2;
  Parcel *in_r1;

  uVar1 = readInt32();
  if ((uVar1 - 1 < 0x7ffffffe) &&
     (pcVar2 = (char *)readInplace(in_r1,uVar1 + 1), pcVar2 != (char *)0x0)) {
    android::String8::String8(in_r0,pcVar2,uVar1);
  }
  else {
    android::String8::String8(in_r0);
  }
  return;
}
