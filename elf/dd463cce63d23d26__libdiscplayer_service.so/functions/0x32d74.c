// 功能：实现 DVDVR_GetCurPlayBackDiscType：查询、读取或获取所需数据；调用 BpDiscPlayer::DVDVR_GetCurPlayBackDiscType、android::Parcel::Parcel、__android_log_print、spdiscplayer::IDiscPlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "DiscPlayerServer"，根据条件分支处理，返…
// 名称：DVDVR_GetCurPlayBackDiscType
// 地址：0x32d74
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayer::DVDVR_GetCurPlayBackDiscType(spdiscplayer::DVDVR_DiscType*) */

undefined4 __thiscall
BpDiscPlayer::DVDVR_GetCurPlayBackDiscType(BpDiscPlayer *this,DVDVR_DiscType *param_1)

{
  int iVar1;
  undefined4 uVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_1 == (DVDVR_DiscType *)0x0) {
    __android_log_print(6,"DiscPlayerServer","[%s:%d] Invalid input to be NULL\n",
                        "DVDVR_GetCurPlayBackDiscType",0xddd);
    uVar2 = 0xfffffff6;
  }
  else {
    spdiscplayer::IDiscPlayer::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))
                      (*(int **)(this + 8),200,aPStack_78,aPStack_48,0);
    if (iVar1 == 0) {
      android::Parcel::read(aPStack_48,(uint)param_1);
      uVar2 = android::Parcel::readInt32();
    }
    else {
      __android_log_print(6,"DiscPlayerServer","[%s][%d] client->server binder transact fail\n",
                          "DVDVR_GetCurPlayBackDiscType",0xde3);
      uVar2 = 0xffffffc4;
    }
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
