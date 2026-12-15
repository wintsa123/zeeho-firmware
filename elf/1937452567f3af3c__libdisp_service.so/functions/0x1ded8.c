// 功能：实现 GetSrcWin：查询、读取或获取所需数据；调用 BpDispControl::GetSrcWin、android::Parcel::Parcel、__android_log_print、dispctrl::IDispControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "IDispControl"，根据条件分支处理，返回处理结果。
// 名称：GetSrcWin
// 地址：0x1ded8
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* BpDispControl::GetSrcWin(unsigned char, dispctrl::User_DISP_Win_t*) */

undefined4 __thiscall
BpDispControl::GetSrcWin(BpDispControl *this,uchar param_1,User_DISP_Win_t *param_2)

{
  undefined4 uVar1;
  uchar local_79;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  local_79 = param_1;
  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_2 == (User_DISP_Win_t *)0x0) {
    __android_log_print(6,"IDispControl","[%s:%d] Invalid input parameter to be NULL!\n","GetSrcWin"
                        ,0x240);
    uVar1 = 0xffffffff;
  }
  else {
    dispctrl::IDispControl::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    android::Parcel::write(aPStack_78,(uint)&local_79);
    (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x35,aPStack_78,aPStack_48,0);
    android::Parcel::read(aPStack_48,(uint)param_2);
    uVar1 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
