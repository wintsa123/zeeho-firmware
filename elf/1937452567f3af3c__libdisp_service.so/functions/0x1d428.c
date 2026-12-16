// 功能：实现 GetContrast：查询、读取或获取所需数据；调用 BpDispControl::GetContrast、android::Parcel::Parcel、__android_log_print、dispctrl::IDispControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "IDispControl"，根据条件分支处理，返回处理结果。
// 名称：GetContrast
// 地址：0x1d428
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* BpDispControl::GetContrast(unsigned char*, unsigned int) */

undefined4 __thiscall BpDispControl::GetContrast(BpDispControl *this,uchar *param_1,uint param_2)

{
  undefined4 uVar1;
  uint local_7c;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  local_7c = param_2;
  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_1 == (uchar *)0x0) {
    __android_log_print(6,"IDispControl","[%s:%d] Invalid input parameter to be NULL!\n",
                        "GetContrast",0xe0);
    uVar1 = 0xffffffff;
  }
  else {
    dispctrl::IDispControl::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    android::Parcel::write(aPStack_78,(uint)&local_7c);
    (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x48,aPStack_78,aPStack_48,0);
    android::Parcel::read(aPStack_48,(uint)param_1);
    uVar1 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
