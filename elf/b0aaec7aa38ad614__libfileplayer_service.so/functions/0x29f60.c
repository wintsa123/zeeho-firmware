// 功能：实现 GetCurTimeInfo：查询、读取或获取所需数据；调用 BpFilePlayer::GetCurTimeInfo、android::Parcel::Parcel、__android_log_print、spfileplayer::IFilePlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "FilePlayerServer"，根据条件分支处理，返回处理结果。
// 名称：GetCurTimeInfo
// 地址：0x29f60
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayer::GetCurTimeInfo(unsigned int, spfileplayer::PE_TimeStamp*) */

undefined4 __thiscall
BpFilePlayer::GetCurTimeInfo(BpFilePlayer *this,uint param_1,PE_TimeStamp *param_2)

{
  int iVar1;
  undefined4 uVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_2 == (PE_TimeStamp *)0x0) {
    __android_log_print(6,"FilePlayerServer","[%s:%d] Invalid input pstTimeInfo to be NULL\n",
                        "GetCurTimeInfo",0x3ea);
    uVar2 = 0xffffffe8;
  }
  else {
    spfileplayer::IFilePlayer::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    android::Parcel::writeInt32((int)aPStack_78);
    iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))
                      (*(int **)(this + 8),0x2e,aPStack_78,aPStack_48,0);
    if (iVar1 == 0) {
      android::Parcel::read(aPStack_48,(uint)param_2);
      uVar2 = android::Parcel::readInt32();
    }
    else {
      __android_log_print(6,"FilePlayerServer","[%s][%d] client->server binder transact fail\n",
                          "GetCurTimeInfo",0x3f3);
      uVar2 = 0xffffffba;
    }
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
