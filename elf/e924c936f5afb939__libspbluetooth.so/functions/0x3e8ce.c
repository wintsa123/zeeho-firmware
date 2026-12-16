// 功能：实现 bleGattMgr_SetAdvertiseStart：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueToothImpl::bleGattMgr_SetAdvertiseStart、android::Parcel::Parcel、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，读写参数对象字段，返回处理结果。
// 名称：bleGattMgr_SetAdvertiseStart
// 地址：0x3e8ce
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::bleGattMgr_SetAdvertiseStart(unsigned int, unsigned int, unsigned char*,
   unsigned char, unsigned char*, unsigned char) */

undefined4
spbt::BpBlueToothImpl::bleGattMgr_SetAdvertiseStart
          (uint param_1,uint param_2,uchar *param_3,uchar param_4,uchar *param_5,uchar param_6)

{
  undefined4 uVar1;
  undefined3 in_stack_00000005;
  Parcel aPStack_88 [48];
  Parcel aPStack_58 [52];

  android::Parcel::Parcel(aPStack_88);
  android::Parcel::Parcel(aPStack_58);
  IBlueTooth::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_88);
  android::Parcel::writeInt32((int)aPStack_88);
  android::Parcel::writeInt32((int)aPStack_88);
  android::Parcel::writeInt32((int)aPStack_88);
  android::Parcel::write(aPStack_88,(uint)param_4);
  android::Parcel::writeInt32((int)aPStack_88);
  android::Parcel::write(aPStack_88,_param_6);
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),0x4b,aPStack_88,aPStack_58,0)
  ;
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_58);
  android::Parcel::~Parcel(aPStack_88);
  return uVar1;
}
