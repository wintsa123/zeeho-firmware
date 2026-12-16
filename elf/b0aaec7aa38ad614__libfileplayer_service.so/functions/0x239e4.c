// 功能：实现 UTFunctionNameCbk：处理相关业务逻辑；调用 BpFilePlayerCallback::UTFunctionNameCbk、android::Parcel::Parcel、__android_log_print、spfileplayer::IFilePlayerCallback::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "FilePlayerServer"，根据条件分支处理，读写参数对象字段。
// 名称：UTFunctionNameCbk
// 地址：0x239e4
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayerCallback::UTFunctionNameCbk(int, char*) */

undefined4 __thiscall
BpFilePlayerCallback::UTFunctionNameCbk(BpFilePlayerCallback *this,int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    __android_log_print(6,"FilePlayerServer","[%s:%d] Invalid input message to be NULL\n",
                        "UTFunctionNameCbk",0x74);
    uVar2 = 0xffffffff;
  }
  else {
    spfileplayer::IFilePlayerCallback::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    android::Parcel::writeInt32((int)aPStack_78);
    strlen(param_2);
    android::Parcel::writeInt32((int)aPStack_78);
    android::Parcel::write(aPStack_78,(uint)param_2);
    iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))
                      (*(int **)(this + 8),6,aPStack_78,aPStack_48,0);
    if (iVar1 == 0) {
      uVar2 = android::Parcel::readInt32();
    }
    else {
      __android_log_print(6,"FilePlayerServer","[%s][%d] server->client binder transact fail\n",
                          "UTFunctionNameCbk",0x7f);
      uVar2 = 0xffffffba;
    }
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
