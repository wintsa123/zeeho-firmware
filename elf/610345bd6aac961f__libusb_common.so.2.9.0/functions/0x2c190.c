// 功能：BnUsbManager：处理 Transact 事件。
// 名称：onTransact
// 地址：0x2c190
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManager::onTransact(unsigned int, android::Parcel const&, android::Parcel*, unsigned
   int) */

undefined4 usb::BnUsbManager::onTransact(uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  sp<android::IBinder> local_40 [28];

  android::Parcel::writeInt32(param_4);
  switch(param_2) {
  case (Parcel *)0x1:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    android::Parcel::readStrongBinder();
    (**(code **)(*(int *)param_1 + 0x18))(param_1,local_40);
    android::Parcel::writeInt32(param_4);
    goto LAB_0002c2dc;
  case (Parcel *)0x2:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    android::Parcel::readStrongBinder();
    (**(code **)(*(int *)param_1 + 0x1c))(param_1,local_40);
    android::Parcel::writeInt32(param_4);
    goto LAB_0002c2dc;
  case (Parcel *)0x3:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    pcVar4 = *(code **)(*(int *)param_1 + 0x10);
    goto LAB_0002c21e;
  case (Parcel *)0x4:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    pcVar4 = *(code **)(*(int *)param_1 + 0x14);
    goto LAB_0002c21e;
  case (Parcel *)0x5:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    android::Parcel::readStrongBinder();
    (**(code **)(*(int *)param_1 + 0x20))(param_1,local_40);
    android::Parcel::writeInt32(param_4);
    goto LAB_0002c2dc;
  case (Parcel *)0x6:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    android::Parcel::readStrongBinder();
    (**(code **)(*(int *)param_1 + 0x1c))(param_1,local_40);
    android::Parcel::writeInt32(param_4);
LAB_0002c2dc:
    android::sp<android::IBinder>::~sp(local_40);
    return 0;
  case (Parcel *)0x7:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    iVar2 = android::Parcel::readInt32();
    pcVar4 = *(code **)(*(int *)param_1 + 0x28);
    goto LAB_0002c2fc;
  case (Parcel *)0x8:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    uVar3 = android::Parcel::readInt32();
    iVar2 = android::Parcel::readInt32();
    pcVar4 = *(code **)(*(int *)param_1 + 0x2c);
    goto LAB_0002c328;
  case (Parcel *)0x9:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    uVar3 = android::Parcel::readInt32();
    pcVar4 = *(code **)(*(int *)param_1 + 0x30);
    break;
  case (Parcel *)0xa:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    uVar3 = android::Parcel::readCString();
    pcVar4 = *(code **)(*(int *)param_1 + 0x34);
    break;
  case (Parcel *)0xb:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    uVar3 = android::Parcel::readCString();
    pcVar4 = *(code **)(*(int *)param_1 + 0x38);
    break;
  case (Parcel *)0xc:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    iVar2 = android::Parcel::readInt32();
    pcVar4 = *(code **)(*(int *)param_1 + 0x3c);
    goto LAB_0002c2fc;
  case (Parcel *)0xd:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    iVar2 = android::Parcel::readInt32();
    pcVar4 = *(code **)(*(int *)param_1 + 0x40);
    goto LAB_0002c2fc;
  case (Parcel *)0xe:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    uVar3 = android::Parcel::readInt32();
    pcVar4 = *(code **)(*(int *)param_1 + 0x44);
    break;
  case (Parcel *)0xf:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    uVar3 = android::Parcel::readInt32();
    pcVar4 = *(code **)(*(int *)param_1 + 0x48);
    break;
  case (Parcel *)0x10:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    uVar3 = android::Parcel::readCString();
    pcVar4 = *(code **)(*(int *)param_1 + 0x4c);
    break;
  case (Parcel *)0x11:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    uVar3 = android::Parcel::readCString();
    pcVar4 = *(code **)(*(int *)param_1 + 0x50);
    break;
  case (Parcel *)0x12:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    iVar2 = android::Parcel::readInt32();
    pcVar4 = *(code **)(*(int *)param_1 + 0x54);
    goto LAB_0002c2fc;
  case (Parcel *)0x13:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    uVar3 = android::Parcel::readInt32();
    pcVar4 = *(code **)(*(int *)param_1 + 0x58);
    break;
  case (Parcel *)0x14:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    uVar3 = android::Parcel::readInt32();
    pcVar4 = *(code **)(*(int *)param_1 + 0x5c);
    break;
  case (Parcel *)0x15:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    uVar3 = android::Parcel::readCString();
    pcVar4 = *(code **)(*(int *)param_1 + 0x60);
    break;
  case (Parcel *)0x16:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    iVar2 = android::Parcel::readInt32();
    uVar3 = android::Parcel::readInt32();
    android::Parcel::read(param_3,(uint)(local_40 + -(iVar2 + 8U & 0xfffffff8)));
    (**(code **)(*(int *)param_1 + 100))(param_1,uVar3,local_40 + -(iVar2 + 8U & 0xfffffff8),iVar2);
    android::Parcel::writeInt32(param_4);
    return 0;
  case (Parcel *)0x17:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    uVar3 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x68))(local_40,param_1,uVar3);
    iVar2 = android::Parcel::writeCString((char *)param_4);
    if (iVar2 != 0) {
      __android_log_print(6,"IUsbManager","%s %d:check return value failed","onTransact",0x443);
    }
    std::__cxx11::string::_M_dispose();
    return 0;
  case (Parcel *)0x18:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    uVar3 = android::Parcel::readInt32();
    pcVar4 = *(code **)(*(int *)param_1 + 0x70);
    break;
  case (Parcel *)0x19:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    uVar3 = android::Parcel::readInt32();
    iVar2 = android::Parcel::readInt32();
    pcVar4 = *(code **)(*(int *)param_1 + 0x6c);
LAB_0002c328:
    (*pcVar4)(param_1,uVar3,iVar2 != 0);
    goto LAB_0002c334;
  case (Parcel *)0x1a:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    pcVar4 = *(code **)(*(int *)param_1 + 0x74);
    goto LAB_0002c21e;
  case (Parcel *)0x1b:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    uVar3 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x78))(local_40,param_1,uVar3);
    serializeUsbDevice((Parcel *)param_4,(sp *)local_40);
    android::sp<usb::UsbDeviceItf>::~sp((sp<usb::UsbDeviceItf> *)local_40);
    return 0;
  case (Parcel *)0x1c:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    uVar3 = android::Parcel::readInt32();
    pcVar4 = *(code **)(*(int *)param_1 + 0x7c);
    break;
  case (Parcel *)0x1d:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    (**(code **)(*(int *)param_1 + 0x80))(local_40,param_1);
    android::Parcel::writeString8((String8 *)param_4);
    android::String8::~String8((String8 *)local_40);
    return 0;
  case (Parcel *)0x1e:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    iVar2 = android::Parcel::readInt32();
    pcVar4 = *(code **)(*(int *)param_1 + 0x84);
LAB_0002c2fc:
    (*pcVar4)(param_1,iVar2 != 0);
    goto LAB_0002c334;
  case (Parcel *)0x1f:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    uVar3 = android::Parcel::readInt32();
    pcVar4 = *(code **)(*(int *)param_1 + 0x88);
    break;
  case (Parcel *)0x20:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    uVar3 = android::Parcel::readInt32();
    uVar1 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x8c))(param_1,uVar3,uVar1);
    goto LAB_0002c334;
  case (Parcel *)0x21:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    uVar3 = android::Parcel::readInt32();
    pcVar4 = *(code **)(*(int *)param_1 + 0x90);
    break;
  case (Parcel *)0x22:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    uVar3 = android::Parcel::readInt32();
    pcVar4 = *(code **)(*(int *)param_1 + 0x94);
    break;
  case (Parcel *)0x23:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    uVar3 = android::Parcel::readInt32();
    pcVar4 = *(code **)(*(int *)param_1 + 0x98);
    break;
  case (Parcel *)0x24:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    uVar3 = android::Parcel::readInt32();
    pcVar4 = *(code **)(*(int *)param_1 + 0x9c);
    break;
  case (Parcel *)0x25:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    uVar3 = android::Parcel::readInt32();
    pcVar4 = *(code **)(*(int *)param_1 + 0xa0);
    break;
  case (Parcel *)0x26:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    pcVar4 = *(code **)(*(int *)param_1 + 0xa4);
LAB_0002c21e:
    (*pcVar4)(param_1);
    goto LAB_0002c334;
  default:
    uVar3 = android::BBinder::onTransact(param_1 + 4,param_2,param_3,param_4);
    return uVar3;
  }
  (*pcVar4)(param_1,uVar3);
LAB_0002c334:
  android::Parcel::writeInt32(param_4);
  return 0;
}
