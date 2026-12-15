// 功能：Parcel：检查是否具有 FileDescriptors。
// 名称：hasFileDescriptors
// 地址：0x2aa20
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::hasFileDescriptors() const */

Parcel __thiscall android::Parcel::hasFileDescriptors(Parcel *this)

{
  if (this[0x24] == (Parcel)0x0) {
    scanForFds(this);
  }
  return this[0x25];
}
