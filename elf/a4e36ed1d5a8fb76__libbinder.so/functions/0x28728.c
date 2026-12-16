// 功能：通过过程链接表转发对 android::Parcel::checkInterface 的调用。
// 名称：checkInterface
// 地址：0x28728
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::Parcel::checkInterface(Parcel *this,IBinder *param_1)

{
  checkInterface(this,param_1);
  return;
}
