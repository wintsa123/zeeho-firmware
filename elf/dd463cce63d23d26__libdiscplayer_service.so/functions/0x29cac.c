// 功能：实现 DVDCCBufCtrlCallbackFunc：处理相关业务逻辑；调用 BpDiscPlayerCallback::DVDCCBufCtrlCallbackFunc、android::Parcel::Parcel、spdiscplayer::IDiscPlayerCallback::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "DiscPlayerServer…
// 名称：DVDCCBufCtrlCallbackFunc
// 地址：0x29cac
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayerCallback::DVDCCBufCtrlCallbackFunc(int) */

undefined4 BpDiscPlayerCallback::DVDCCBufCtrlCallbackFunc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  spdiscplayer::IDiscPlayerCallback::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                    (*(int **)(param_1 + 8),7,aPStack_78,aPStack_48,0);
  if (iVar1 == 0) {
    uVar2 = android::Parcel::readInt32();
  }
  else {
    __android_log_print(6,"DiscPlayerServer","[%s][%d] server->client binder transact fail\n",
                        "DVDCCBufCtrlCallbackFunc",0x80);
    uVar2 = 0xffffffc4;
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
