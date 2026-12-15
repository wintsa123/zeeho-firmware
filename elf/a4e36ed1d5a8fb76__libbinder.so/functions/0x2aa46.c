// 功能：实现 clear：清理、释放相关资源或注销对象；调用 android::Parcel::Blob::clear，读写参数对象字段，返回处理结果。
// 名称：clear
// 地址：0x2aa46
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::Blob::clear() */

void __thiscall android::Parcel::Blob::clear(Blob *this)

{
  *this = (Blob)0x0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}
