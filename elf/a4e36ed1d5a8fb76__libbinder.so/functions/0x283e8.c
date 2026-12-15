// 功能：通过过程链接表转发对 android::Parcel::writeObject 的调用。
// 名称：writeObject
// 地址：0x283e8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::Parcel::writeObject(Parcel *this,flat_binder_object *param_1,bool param_2)

{
  writeObject(this,param_1,param_2);
  return;
}
