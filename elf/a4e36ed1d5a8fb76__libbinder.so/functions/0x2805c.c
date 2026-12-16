// 功能：通过过程链接表转发对 android::Parcel::writeFileDescriptor 的调用。
// 名称：writeFileDescriptor
// 地址：0x2805c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::Parcel::writeFileDescriptor(Parcel *this,int param_1,bool param_2)

{
  writeFileDescriptor(this,param_1,param_2);
  return;
}
