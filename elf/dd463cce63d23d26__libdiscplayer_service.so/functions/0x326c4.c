// 功能：实现 CDDA_ResetRootDirectory：清理、释放相关资源或注销对象；调用 BpDiscPlayer::CDDA_ResetRootDirectory、android::Parcel::Parcel、strlen、spdiscplayer::IDiscPlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "[%s:%d] Invalid input RootPath to be NULL "，并访问全局…
// 名称：CDDA_ResetRootDirectory
// 地址：0x326c4
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayer::CDDA_ResetRootDirectory(char*) */

undefined4 __thiscall BpDiscPlayer::CDDA_ResetRootDirectory(BpDiscPlayer *this,char *param_1)

{
  size_t sVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_1 == (char *)0x0) {
    uVar4 = 0x8ee;
    pcVar3 = "[%s:%d] Invalid input RootPath to be NULL\n";
  }
  else {
    sVar1 = strlen(param_1);
    if (sVar1 != 0) {
      spdiscplayer::IDiscPlayer::getInterfaceDescriptor();
      android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
      android::Parcel::writeInt32((int)aPStack_78);
      android::Parcel::write(aPStack_78,(uint)param_1);
      iVar2 = (**(code **)(**(int **)(this + 8) + 0x14))
                        (*(int **)(this + 8),0x82,aPStack_78,aPStack_48,0);
      if (iVar2 == 0) {
        uVar4 = android::Parcel::readInt32();
      }
      else {
        __android_log_print(6,"DiscPlayerServer","[%s][%d] client->server binder transact fail\n",
                            "CDDA_ResetRootDirectory",0x8fc);
        uVar4 = 0xffffffc4;
      }
      goto LAB_000326fc;
    }
    uVar4 = 0x8f4;
    pcVar3 = "[%s:%d] Invalid input strlen to be 0\n";
  }
  __android_log_print(6,"DiscPlayerServer",pcVar3,"CDDA_ResetRootDirectory",uVar4);
  uVar4 = 0xfffffffc;
LAB_000326fc:
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar4;
}
