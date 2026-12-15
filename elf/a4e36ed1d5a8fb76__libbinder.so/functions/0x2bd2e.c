// 功能：Parcel：读取 Int32。
// 名称：readInt32
// 地址：0x2bd2e
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::readInt32() const */

void android::Parcel::readInt32(void)

{
  readAligned<int>();
  return;
}
