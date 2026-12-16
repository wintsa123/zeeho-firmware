// 功能：实现 dataAvail：处理相关业务逻辑；调用 android::Parcel::dataAvail、dataSize、dataPosition，返回处理结果。
// 名称：dataAvail
// 地址：0x2a576
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::dataAvail() const */

int __thiscall android::Parcel::dataAvail(Parcel *this)

{
  int iVar1;
  int iVar2;

  iVar1 = dataSize(this);
  iVar2 = dataPosition(this);
  return iVar1 - iVar2;
}
