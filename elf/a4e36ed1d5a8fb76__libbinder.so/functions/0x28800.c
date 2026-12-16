// 功能：通过过程链接表转发对 android::Parcel::readAligned 的调用。
// 名称：readAligned<int>
// 地址：0x28800
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

int __thiscall android::Parcel::readAligned<int>(Parcel *this,int *param_1)

{
  int iVar1;

  iVar1 = readAligned<int>(this,param_1);
  return iVar1;
}
