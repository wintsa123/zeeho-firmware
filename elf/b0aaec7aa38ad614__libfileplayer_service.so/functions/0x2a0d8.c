// 功能：BpFilePlayer：添加 Notifier。
// 名称：addNotifier
// 地址：0x2a0d8
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayer::addNotifier(android::sp<android::IBinder> const&) */

undefined4 BpFilePlayer::addNotifier(sp *param_1)

{
  int iVar1;
  undefined4 uVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  spfileplayer::IFilePlayer::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeStrongBinder((sp *)aPStack_78);
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                    (*(int **)(param_1 + 8),0x8d,aPStack_78,aPStack_48,0);
  if (iVar1 == 0) {
    android::Parcel::readExceptionCode();
    uVar2 = android::Parcel::readInt32();
  }
  else {
    __android_log_print(6,"FilePlayerServer","[%s][%d] client->server binder transact fail\n",
                        "addNotifier",0x6d);
    uVar2 = 0xffffffba;
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
