// 功能：实现 nvm_Get_Sect_Size：检查条件或比较数据并返回判断结果；调用 BpPlatformControl::nvm_Get_Sect_Size、android::Parcel::Parcel、spplfctrl::IPlatformControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，根据条件分支处理，返回处理结果。
// 名称：nvm_Get_Sect_Size
// 地址：0x1e9f2
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* BpPlatformControl::nvm_Get_Sect_Size(unsigned int, unsigned int*) */

undefined4 __thiscall
BpPlatformControl::nvm_Get_Sect_Size(BpPlatformControl *this,uint param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  spplfctrl::IPlatformControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),10,aPStack_78,aPStack_48,0)
  ;
  if (iVar1 == 0) {
    android::Parcel::read(aPStack_48,(uint)param_2);
    uVar2 = android::Parcel::readInt32();
  }
  else {
    uVar2 = 0xffffffff;
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
