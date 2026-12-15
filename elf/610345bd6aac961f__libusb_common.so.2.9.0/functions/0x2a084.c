// 功能：实现 requestHiCarNcmSwitch：处理相关业务逻辑；调用 usb::BpUsbManager::requestHiCarNcmSwitch、android::Parcel::Parcel、IUsbManager::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "IUsbManager"，根据条件分支处理，读写参数对象字段。
// 名称：requestHiCarNcmSwitch
// 地址：0x2a084
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BpUsbManager::requestHiCarNcmSwitch(unsigned int, char const*, unsigned int) */

undefined4 usb::BpUsbManager::requestHiCarNcmSwitch(uint param_1,char *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  IUsbManager::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
  iVar1 = android::Parcel::writeInt32((int)aPStack_80);
  if (iVar1 != 0) {
    __android_log_print(6,"IUsbManager","%s %d:check return value failed","requestHiCarNcmSwitch",
                        0x10e);
  }
  iVar1 = android::Parcel::writeInt32((int)aPStack_80);
  if (iVar1 != 0) {
    __android_log_print(6,"IUsbManager","%s %d:check return value failed","requestHiCarNcmSwitch",
                        0x10f);
  }
  iVar1 = android::Parcel::write(aPStack_80,param_3);
  if (iVar1 != 0) {
    __android_log_print(6,"IUsbManager","%s %d:check return value failed","requestHiCarNcmSwitch",
                        0x110);
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),0x16,aPStack_80,aPStack_50,0)
  ;
  android::Parcel::readExceptionCode();
  uVar2 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar2;
}
