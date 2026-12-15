// 功能：读取并返回 this 偏移 0xc 处的字段。
// 名称：dataCapacity
// 地址：0x2a58a
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::dataCapacity() const */

undefined4 __thiscall android::Parcel::dataCapacity(Parcel *this)

{
  return *(undefined4 *)(this + 0xc);
}
