// 功能：读取并返回 this 偏移 0x10 处的字段。
// 名称：dataPosition
// 地址：0x2a572
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::dataPosition() const */

undefined4 __thiscall android::Parcel::dataPosition(Parcel *this)

{
  return *(undefined4 *)(this + 0x10);
}
