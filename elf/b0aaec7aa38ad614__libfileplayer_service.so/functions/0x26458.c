// 功能：实现 FILE_GetTotalSupicNum：查询、读取或获取所需数据；调用 BpFilePlayer::FILE_GetTotalSupicNum、android::Parcel::Parcel、spfileplayer::IFilePlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "FilePlayerServer"，根据条件分支处理，读写参数对象字段。
// 名称：FILE_GetTotalSupicNum
// 地址：0x26458
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayer::FILE_GetTotalSupicNum(unsigned int, int*) */

undefined4 __thiscall
BpFilePlayer::FILE_GetTotalSupicNum(BpFilePlayer *this,uint param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  spfileplayer::IFilePlayer::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))
                    (*(int **)(this + 8),0x49,aPStack_78,aPStack_48,0);
  if (iVar1 == 0) {
    iVar1 = android::Parcel::readInt32();
    if (param_2 == (int *)0x0) {
      __android_log_print(6,"FilePlayerServer",
                          "[%s:%d] Warning!! Invalid input parameter to be NULL!\n",
                          "FILE_GetTotalSupicNum",0x677);
      uVar2 = 0xffffffe8;
    }
    else {
      *param_2 = iVar1;
      uVar2 = android::Parcel::readInt32();
    }
  }
  else {
    __android_log_print(6,"FilePlayerServer","[%s][%d] client->server binder transact fail\n",
                        "FILE_GetTotalSupicNum",0x66f);
    uVar2 = 0xffffffba;
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
