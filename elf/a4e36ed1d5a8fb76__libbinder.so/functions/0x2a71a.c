// 功能：Parcel：读取 Double。
// 名称：readDouble
// 地址：0x2a71a
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::readDouble() const */

undefined4 __thiscall android::Parcel::readDouble(Parcel *this)

{
  int iVar1;
  uint uVar2;

  iVar1 = *(int *)(this + 0x10);
  uVar2 = iVar1 + 8;
  if (*(uint *)(this + 8) < uVar2) {
    return 0;
  }
  *(uint *)(this + 0x10) = uVar2;
  return (int)*(undefined8 *)(*(int *)(this + 4) + iVar1);
}
