// 功能：实现 btPhoneMgr_BTPhone_getIncomingCall：查询、读取或获取所需数据；调用 spbt::BpBlueToothImpl::btPhoneMgr_BTPhone_getIncomingCall、android::Parcel::Parcel、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::write，使用字符串 "IBlueTooth"，并访问全局量 …
// 名称：btPhoneMgr_BTPhone_getIncomingCall
// 地址：0x3f618
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btPhoneMgr_BTPhone_getIncomingCall(spbt::_BTAddr*, spbt::BTCall_*) */

undefined4 __thiscall
spbt::BpBlueToothImpl::btPhoneMgr_BTPhone_getIncomingCall
          (BpBlueToothImpl *this,_BTAddr *param_1,BTCall_ *param_2)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_1 == (_BTAddr *)0x0) {
    uVar1 = 0x85c;
  }
  else {
    if (param_2 != (BTCall_ *)0x0) {
      IBlueTooth::getInterfaceDescriptor();
      android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
      android::Parcel::write(aPStack_78,(uint)param_1);
      (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x7d,aPStack_78,aPStack_48,0);
      android::Parcel::read(aPStack_48,(uint)param_2);
      uVar1 = android::Parcel::readInt32();
      goto LAB_0003f654;
    }
    uVar1 = 0x862;
  }
  __android_log_print(6,"IBlueTooth","[%s:%d] Invalid input parameter to be NULL!\n",
                      "btPhoneMgr_BTPhone_getIncomingCall",uVar1);
  uVar1 = 2;
LAB_0003f654:
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
