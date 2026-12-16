// 功能：读取并返回 this 偏移 0x18 处的字段。
// 名称：ipcObjectsCount
// 地址：0x2a852
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::ipcObjectsCount() const */

undefined4 __thiscall android::Parcel::ipcObjectsCount(Parcel *this)

{
  return *(undefined4 *)(this + 0x18);
}
