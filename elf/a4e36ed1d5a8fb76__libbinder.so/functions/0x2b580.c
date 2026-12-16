// 功能：Parcel：写入 FileDescriptor。
// 名称：writeFileDescriptor
// 地址：0x2b580
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::writeFileDescriptor(int, bool) */

void __thiscall android::Parcel::writeFileDescriptor(Parcel *this,int param_1,bool param_2)

{
  undefined4 local_18;
  undefined4 uStack_14;
  int local_10;
  uint uStack_c;

  uStack_c = (uint)param_2;
  local_18 = 0x66642a85;
  uStack_14 = 0x17f;
  local_10 = param_1;
  writeObject(this,(flat_binder_object *)&local_18,true);
  return;
}
