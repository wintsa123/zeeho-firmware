// 功能：通过过程链接表转发对 android::Parcel::setDataSize 的调用。
// 名称：setDataSize
// 地址：0x286bc
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::Parcel::setDataSize(Parcel *this,uint param_1)

{
  setDataSize(this,param_1);
  return;
}
