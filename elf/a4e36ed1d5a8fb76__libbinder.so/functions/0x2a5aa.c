// 功能：读取并返回 this 偏移 0x14 处的字段。
// 名称：objects
// 地址：0x2a5aa
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::objects() const */

undefined4 __thiscall android::Parcel::objects(Parcel *this)

{
  return *(undefined4 *)(this + 0x14);
}
