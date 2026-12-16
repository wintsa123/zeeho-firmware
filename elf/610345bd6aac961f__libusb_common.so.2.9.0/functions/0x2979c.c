// 功能：实现 usbDeviceIsActived：检查条件或比较数据并返回判断结果；调用 usb::BpUsbManager::usbDeviceIsActived、android::Parcel::Parcel、IUsbManager::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、__android_log_print，使用字符串 "IUsbManager"，根据条件分支处理，读写参数对象字段。
// 名称：usbDeviceIsActived
// 地址：0x2979c
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BpUsbManager::usbDeviceIsActived(unsigned int) */

bool usb::BpUsbManager::usbDeviceIsActived(uint param_1)

{
  int iVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IUsbManager::getInterfaceDescriptor();
  iVar1 = android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  if (iVar1 != 0) {
    __android_log_print(6,"IUsbManager","%s %d:check return value failed","usbDeviceIsActived",0x15b
                       );
  }
  iVar1 = android::Parcel::writeInt32((int)aPStack_78);
  if (iVar1 != 0) {
    __android_log_print(6,"IUsbManager","%s %d:check return value failed","usbDeviceIsActived",0x15c
                       );
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                    (*(int **)(param_1 + 8),0x1c,aPStack_78,aPStack_48,0);
  if (iVar1 != 0) {
    __android_log_print(6,"IUsbManager","%s %d:check return value failed","usbDeviceIsActived",0x15d
                       );
  }
  iVar1 = android::Parcel::readExceptionCode();
  if (iVar1 != 0) {
    __android_log_print(6,"IUsbManager","%s %d:check return value failed","usbDeviceIsActived",0x15e
                       );
  }
  iVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return iVar1 != 0;
}
