// 功能：实现 CDDA_Rip_GetRipSpeed：查询、读取或获取所需数据；调用 BpDiscPlayer::CDDA_Rip_GetRipSpeed、android::Parcel::Parcel、spdiscplayer::IDiscPlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::readInt32，使用字符串 "DiscPlayerServer"，根据条件分支处理，返回处理结果。
// 名称：CDDA_Rip_GetRipSpeed
// 地址：0x2cdb8
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayer::CDDA_Rip_GetRipSpeed(spdiscplayer::CD_RIP_SPEED_e*) */

undefined4 __thiscall BpDiscPlayer::CDDA_Rip_GetRipSpeed(BpDiscPlayer *this,CD_RIP_SPEED_e *param_1)

{
  int iVar1;
  undefined4 uVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  spdiscplayer::IDiscPlayer::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))
                    (*(int **)(this + 8),0x7f,aPStack_78,aPStack_48,0);
  if (iVar1 == 0) {
    uVar2 = android::Parcel::readInt32();
    *(undefined4 *)param_1 = uVar2;
    uVar2 = android::Parcel::readInt32();
  }
  else {
    __android_log_print(6,"DiscPlayerServer","[%s][%d] client->server binder transact fail\n",
                        "CDDA_Rip_GetRipSpeed",0x8c8);
    uVar2 = 0xffffffc4;
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
