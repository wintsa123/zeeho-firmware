// 功能：实现 FPAddTranCtlFlgCbk：设置、写入或发送数据；调用 BpFilePlayerCallback::FPAddTranCtlFlgCbk、android::Parcel::Parcel、spfileplayer::IFilePlayerCallback::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "FilePlayerServer"，根据条件分支处理…
// 名称：FPAddTranCtlFlgCbk
// 地址：0x23dbc
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayerCallback::FPAddTranCtlFlgCbk(int, unsigned int) */

void BpFilePlayerCallback::FPAddTranCtlFlgCbk(int param_1,uint param_2)

{
  int iVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  spfileplayer::IFilePlayerCallback::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                    (*(int **)(param_1 + 8),1,aPStack_78,aPStack_48,0);
  if (iVar1 != 0) {
    __android_log_print(6,"FilePlayerServer","[%s][%d] server->client binder transact fail\n",
                        "FPAddTranCtlFlgCbk",0x18);
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return;
}
