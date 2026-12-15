// 功能：实现 DVDVR_GetCurPlayBackVideoAttribute：查询、读取或获取所需数据；调用 BpDiscPlayer::DVDVR_GetCurPlayBackVideoAttribute、android::Parcel::Parcel、__android_log_print、spdiscplayer::IDiscPlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "DiscPlayerServer…
// 名称：DVDVR_GetCurPlayBackVideoAttribute
// 地址：0x32f0c
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayer::DVDVR_GetCurPlayBackVideoAttribute(unsigned int*, unsigned int*,
   spdiscplayer::DVDVR_VideoFrameRate*) */

undefined4 __thiscall
BpDiscPlayer::DVDVR_GetCurPlayBackVideoAttribute
          (BpDiscPlayer *this,uint *param_1,uint *param_2,DVDVR_VideoFrameRate *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  if (((param_1 == (uint *)0x0) || (param_2 == (uint *)0x0)) ||
     (param_3 == (DVDVR_VideoFrameRate *)0x0)) {
    __android_log_print(6,"DiscPlayerServer","[%s:%d] Invalid input to be NULL\n",
                        "DVDVR_GetCurPlayBackVideoAttribute",0xda5);
    uVar3 = 0xfffffff6;
  }
  else {
    spdiscplayer::IDiscPlayer::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
    iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))
                      (*(int **)(this + 8),0xc5,aPStack_80,aPStack_50,0);
    if (iVar1 == 0) {
      uVar2 = android::Parcel::readInt32();
      *param_1 = uVar2;
      uVar2 = android::Parcel::readInt32();
      *param_2 = uVar2;
      android::Parcel::read(aPStack_50,(uint)param_3);
      uVar3 = android::Parcel::readInt32();
    }
    else {
      __android_log_print(6,"DiscPlayerServer","[%s][%d] client->server binder transact fail\n",
                          "DVDVR_GetCurPlayBackVideoAttribute",0xdab);
      uVar3 = 0xffffffc4;
    }
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar3;
}
