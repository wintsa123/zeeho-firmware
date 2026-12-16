// 功能：实现 DVDVR_ResetRootDirectory：清理、释放相关资源或注销对象；调用 BpDiscPlayer::DVDVR_ResetRootDirectory、android::Parcel::Parcel、strlen、spdiscplayer::IDiscPlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "[%s:%d] Invalid input RootPath to be NULL "，并访问…
// 名称：DVDVR_ResetRootDirectory
// 地址：0x32194
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayer::DVDVR_ResetRootDirectory(char*) */

undefined4 __thiscall BpDiscPlayer::DVDVR_ResetRootDirectory(BpDiscPlayer *this,char *param_1)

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
    uVar4 = 0xe01;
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
                        (*(int **)(this + 8),0xca,aPStack_78,aPStack_48,0);
      if (iVar2 == 0) {
        uVar4 = android::Parcel::readInt32();
      }
      else {
        __android_log_print(6,"DiscPlayerServer","[%s][%d] client->server binder transact fail\n",
                            "DVDVR_ResetRootDirectory",0xe10);
        uVar4 = 0xffffffc4;
      }
      goto LAB_000321cc;
    }
    uVar4 = 0xe07;
    pcVar3 = "[%s:%d] Invalid input strlen to be 0\n";
  }
  __android_log_print(6,"DiscPlayerServer",pcVar3,"DVDVR_ResetRootDirectory",uVar4);
  uVar4 = 0xfffffff6;
LAB_000321cc:
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar4;
}
