// 功能：实现 Set_Osd_Crop：设置、写入或发送数据；调用 BpDispControl::Set_Osd_Crop、android::Parcel::Parcel、dispctrl::IDispControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::write，返回处理结果。
// 名称：Set_Osd_Crop
// 地址：0x1c60e
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* BpDispControl::Set_Osd_Crop(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int,
   unsigned int, unsigned int) */

undefined4 __thiscall
BpDispControl::Set_Osd_Crop
          (BpDispControl *this,uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,
          uint param_6,uint param_7)

{
  undefined4 uVar1;
  uint local_7c;
  uint local_78;
  uint uStack_74;
  Parcel aPStack_70 [48];
  Parcel aPStack_40 [48];

  local_7c = param_3;
  local_78 = param_2;
  uStack_74 = param_1;
  android::Parcel::Parcel(aPStack_70);
  android::Parcel::Parcel(aPStack_40);
  dispctrl::IDispControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_70);
  android::Parcel::write(aPStack_70,(uint)&uStack_74);
  android::Parcel::write(aPStack_70,(uint)&local_78);
  android::Parcel::write(aPStack_70,(uint)&local_7c);
  android::Parcel::write(aPStack_70,(uint)&param_4);
  android::Parcel::write(aPStack_70,(uint)&param_5);
  android::Parcel::write(aPStack_70,(uint)&param_6);
  android::Parcel::write(aPStack_70,(uint)&param_7);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x2b,aPStack_70,aPStack_40,0);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_40);
  android::Parcel::~Parcel(aPStack_70);
  return uVar1;
}
