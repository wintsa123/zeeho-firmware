// 功能：读取 QList 的尺寸。
// 名称：size
// 地址：0x166c90
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<BtFoundDeviceInfo>::size() const */

int __thiscall QList<BtFoundDeviceInfo>::size(QList<BtFoundDeviceInfo> *this)

{
  return *(int *)(*(int *)this + 0xc) - *(int *)(*(int *)this + 8);
}
