// 功能：实现 getUsbSerialNumber[abi:cxx11]：查询、读取或获取所需数据；调用 usb::BpUsbManager::getUsbSerialNumber_abi_cxx11_、android::Parcel::Parcel、IUsbManager::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "IUsbManager"，根据条件分支处理，读写参数对…
// 名称：getUsbSerialNumber[abi:cxx11]
// 地址：0x2a18c
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BpUsbManager::getUsbSerialNumber[abi:cxx11](unsigned int) */

BpUsbManager * __thiscall
usb::BpUsbManager::getUsbSerialNumber_abi_cxx11_(BpUsbManager *this,uint param_1)

{
  int iVar1;
  char *pcVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  *(BpUsbManager **)this = this + 8;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (BpUsbManager)0x0;
  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IUsbManager::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  iVar1 = android::Parcel::writeInt32((int)aPStack_78);
  if (iVar1 != 0) {
    __android_log_print(6,"IUsbManager","%s %d:check return value failed","getUsbSerialNumber",0x11b
                       );
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),0x17,aPStack_78,aPStack_48,0)
  ;
  android::Parcel::readExceptionCode();
  pcVar2 = (char *)android::Parcel::readCString();
  if (pcVar2 != (char *)0x0) {
    std::__cxx11::string::operator=((string *)this,pcVar2);
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return this;
}
