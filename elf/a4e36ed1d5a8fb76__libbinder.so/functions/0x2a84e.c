// 功能：读取并返回 this 偏移 0x14 处的字段。
// 名称：ipcObjects
// 地址：0x2a84e
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::ipcObjects() const */

undefined4 __thiscall android::Parcel::ipcObjects(Parcel *this)

{
  return *(undefined4 *)(this + 0x14);
}
