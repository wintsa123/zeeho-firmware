// 功能：Parcel：写入 Pointer。
// 名称：writePointer
// 地址：0x2bbee
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::writePointer(unsigned int) */

void android::Parcel::writePointer(uint param_1)

{
  uint in_r1;

  writeAligned<unsigned_int>((Parcel *)param_1,in_r1);
  return;
}
