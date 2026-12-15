// 功能：实现 DVD_GetCmdPermission：查询、读取或获取所需数据；调用 BpDiscPlayer::DVD_GetCmdPermission、android::Parcel::Parcel、__android_log_print、spdiscplayer::IDiscPlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "DiscPlayerServer"，根据条件分支处理，读写参数对象字段。
// 名称：DVD_GetCmdPermission
// 地址：0x31ca4
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayer::DVD_GetCmdPermission(unsigned int, unsigned char*) */

undefined4 __thiscall
BpDiscPlayer::DVD_GetCmdPermission(BpDiscPlayer *this,uint param_1,uchar *param_2)

{
  uchar uVar1;
  int iVar2;
  undefined4 uVar3;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_2 == (uchar *)0x0) {
    __android_log_print(6,"DiscPlayerServer","[%s:%d] Invalid input bIsPermitted to be NULL\n",
                        "DVD_GetCmdPermission",0x1fe);
    uVar3 = 0xfffffff8;
  }
  else {
    spdiscplayer::IDiscPlayer::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    android::Parcel::writeInt32((int)aPStack_78);
    iVar2 = (**(code **)(**(int **)(this + 8) + 0x14))
                      (*(int **)(this + 8),0x1c,aPStack_78,aPStack_48,0);
    if (iVar2 == 0) {
      uVar1 = android::Parcel::readInt32();
      *param_2 = uVar1;
      uVar3 = android::Parcel::readInt32();
    }
    else {
      __android_log_print(6,"DiscPlayerServer","[%s][%d] client->server binder transact fail\n",
                          "DVD_GetCmdPermission",0x206);
      uVar3 = 0xffffffc4;
    }
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar3;
}
