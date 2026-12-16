// 功能：通过过程链接表转发对 android::Parcel::Blob::release 的调用。
// 名称：release
// 地址：0x28230
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::Parcel::Blob::release(Blob *this)

{
  release(this);
  return;
}
