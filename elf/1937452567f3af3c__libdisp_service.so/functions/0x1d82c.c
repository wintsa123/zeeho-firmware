// 功能：实现 GetATGFormat：转换、编码或序列化数据；调用 BpDispControl::GetATGFormat、android::Parcel::Parcel、__android_log_print、dispctrl::IDispControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "IDispControl"，根据条件分支处理，返回处理结果。
// 名称：GetATGFormat
// 地址：0x1d82c
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* BpDispControl::GetATGFormat(unsigned int*) */

undefined4 __thiscall BpDispControl::GetATGFormat(BpDispControl *this,uint *param_1)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_1 == (uint *)0x0) {
    __android_log_print(6,"IDispControl","[%s:%d] Invalid input parameter to be NULL!\n",
                        "GetATGFormat",0x2d9);
    uVar1 = 0xffffffff;
  }
  else {
    dispctrl::IDispControl::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x3f,aPStack_78,aPStack_48,0);
    android::Parcel::read(aPStack_48,(uint)param_1);
    uVar1 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
