// 功能：实现 DVDVR_Get_ChapterTotalNum：查询、读取或获取所需数据；调用 BpDiscPlayer::DVDVR_Get_ChapterTotalNum、android::Parcel::Parcel、__android_log_print、spdiscplayer::IDiscPlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "DiscPlayerServer"，根据条件分支处理，读写参数对象字段。
// 名称：DVDVR_Get_ChapterTotalNum
// 地址：0x3085c
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayer::DVDVR_Get_ChapterTotalNum(unsigned int, unsigned int*, unsigned char) */

undefined4 BpDiscPlayer::DVDVR_Get_ChapterTotalNum(uint param_1,uint *param_2,uchar param_3)

{
  int iVar1;
  undefined4 uVar2;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  if ((undefined4 *)(uint)param_3 == (undefined4 *)0x0) {
    __android_log_print(6,"DiscPlayerServer","[%s:%d] Invalid input to be NULL\n",
                        "DVDVR_Get_ChapterTotalNum",0xc17);
    uVar2 = 0xfffffff6;
  }
  else {
    spdiscplayer::IDiscPlayer::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                      (*(int **)(param_1 + 8),0xaf,aPStack_80,aPStack_50,0);
    if (iVar1 == 0) {
      uVar2 = android::Parcel::readInt32();
      *(undefined4 *)(uint)param_3 = uVar2;
      uVar2 = android::Parcel::readInt32();
    }
    else {
      __android_log_print(6,"DiscPlayerServer","[%s][%d] client->server binder transact fail\n",
                          "DVDVR_Get_ChapterTotalNum",0xc1f);
      uVar2 = 0xffffffc4;
    }
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar2;
}
