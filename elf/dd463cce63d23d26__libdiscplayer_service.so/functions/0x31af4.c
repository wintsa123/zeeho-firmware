// 功能：实现 DVD_Get_ChapterTotalTimeInCurrentTitle：查询、读取或获取所需数据；调用 BpDiscPlayer::DVD_Get_ChapterTotalTimeInCurrentTitle、android::Parcel::Parcel、__android_log_print、spdiscplayer::IDiscPlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "DiscPlay…
// 名称：DVD_Get_ChapterTotalTimeInCurrentTitle
// 地址：0x31af4
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayer::DVD_Get_ChapterTotalTimeInCurrentTitle(unsigned int, unsigned int*) */

undefined4 __thiscall
BpDiscPlayer::DVD_Get_ChapterTotalTimeInCurrentTitle(BpDiscPlayer *this,uint param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_2 == (uint *)0x0) {
    __android_log_print(6,"DiscPlayerServer","[%s:%d] Invalid input pChapterTotalTime to be NULL\n",
                        "DVD_Get_ChapterTotalTimeInCurrentTitle",0x285);
    uVar3 = 0xfffffff8;
  }
  else {
    spdiscplayer::IDiscPlayer::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    android::Parcel::writeInt32((int)aPStack_78);
    iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))
                      (*(int **)(this + 8),0x23,aPStack_78,aPStack_48,0);
    if (iVar1 == 0) {
      uVar2 = android::Parcel::readInt32();
      *param_2 = uVar2;
      uVar3 = android::Parcel::readInt32();
    }
    else {
      __android_log_print(6,"DiscPlayerServer","[%s][%d] client->server binder transact fail\n",
                          "DVD_Get_ChapterTotalTimeInCurrentTitle",0x28d);
      uVar3 = 0xffffffc4;
    }
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar3;
}
