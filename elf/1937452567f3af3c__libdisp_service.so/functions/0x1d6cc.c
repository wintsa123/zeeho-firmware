// 功能：实现 GetVideoSrcToDisp：查询、读取或获取所需数据；调用 BpDispControl::GetVideoSrcToDisp、android::Parcel::Parcel、__android_log_print、dispctrl::IDispControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "IDispControl"，根据条件分支处理，返回处理结果。
// 名称：GetVideoSrcToDisp
// 地址：0x1d6cc
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* BpDispControl::GetVideoSrcToDisp(unsigned int*, unsigned int) */

undefined4 BpDispControl::GetVideoSrcToDisp(uint *param_1,uint param_2)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_2 == 0) {
    __android_log_print(6,"IDispControl","[%s:%d] Invalid input parameter to be NULL!\n",
                        "GetVideoSrcToDisp",0x2f6);
    uVar1 = 0xffffffff;
  }
  else {
    dispctrl::IDispControl::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    android::Parcel::writeInt32((int)aPStack_78);
    (**(code **)(*(int *)param_1[2] + 0x14))((int *)param_1[2],0x41,aPStack_78,aPStack_48,0);
    android::Parcel::read(aPStack_48,param_2);
    uVar1 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
