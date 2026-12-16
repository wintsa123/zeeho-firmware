// 功能：析构 Blob 对象。
// 名称：~Blob
// 地址：0x2aa6c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::Blob::~Blob() */

Blob * __thiscall android::Parcel::Blob::~Blob(Blob *this)

{
  release(this);
  return this;
}
