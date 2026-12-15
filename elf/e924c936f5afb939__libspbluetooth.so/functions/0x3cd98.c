// 功能：实现 btPhoneMgr_BTPhonebook_cancelReloadPhonebook：处理相关业务逻辑；调用 spbt::BpBlueToothImpl::btPhoneMgr_BTPhonebook_cancelReloadPhonebook、android::Parcel::Parcel、__android_log_print、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "IBlueT…
// 名称：btPhoneMgr_BTPhonebook_cancelReloadPhonebook
// 地址：0x3cd98
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btPhoneMgr_BTPhonebook_cancelReloadPhonebook(spbt::_BTAddr*) */

undefined4 __thiscall
spbt::BpBlueToothImpl::btPhoneMgr_BTPhonebook_cancelReloadPhonebook
          (BpBlueToothImpl *this,_BTAddr *param_1)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_1 == (_BTAddr *)0x0) {
    __android_log_print(6,"IBlueTooth","[%s:%d] Invalid input parameter to be NULL!\n",
                        "btPhoneMgr_BTPhonebook_cancelReloadPhonebook",0x8c2);
    uVar1 = 2;
  }
  else {
    IBlueTooth::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    android::Parcel::write(aPStack_78,(uint)param_1);
    (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x81,aPStack_78,aPStack_48,0);
    uVar1 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
