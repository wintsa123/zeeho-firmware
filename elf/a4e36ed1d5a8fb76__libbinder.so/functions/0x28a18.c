// 功能：通过过程链接表转发对 android::Parcel::setDataCapacity 的调用。
// 名称：setDataCapacity
// 地址：0x28a18
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::Parcel::setDataCapacity(Parcel *this,uint param_1)

{
  setDataCapacity(this,param_1);
  return;
}
