// 功能：实现 btRfcommMgr_getLocalProtocolVersion：查询、读取或获取所需数据；调用 spbt::BpBlueToothImpl::btRfcommMgr_getLocalProtocolVersion、android::Parcel::Parcel、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "[%s:%d] Inva…
// 名称：btRfcommMgr_getLocalProtocolVersion
// 地址：0x3f930
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btRfcommMgr_getLocalProtocolVersion(unsigned char*, int) */

undefined4 __thiscall
spbt::BpBlueToothImpl::btRfcommMgr_getLocalProtocolVersion
          (BpBlueToothImpl *this,uchar *param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_1 == (uchar *)0x0) {
    uVar2 = 0xd6c;
    pcVar1 = "[%s:%d] Invalid input parameter to be NULL!\n";
  }
  else {
    if (param_2 != 0) {
      IBlueTooth::getInterfaceDescriptor();
      android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
      android::Parcel::writeInt32((int)aPStack_78);
      (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0xb0,aPStack_78,aPStack_48,0);
      android::Parcel::read(aPStack_48,(uint)param_1);
      uVar2 = android::Parcel::readInt32();
      goto LAB_0003f968;
    }
    uVar2 = 0xd72;
    pcVar1 = "[%s:%d] Invalid input size to be 0!\n";
  }
  __android_log_print(6,"IBlueTooth",pcVar1,"btRfcommMgr_getLocalProtocolVersion",uVar2);
  uVar2 = 2;
LAB_0003f968:
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
