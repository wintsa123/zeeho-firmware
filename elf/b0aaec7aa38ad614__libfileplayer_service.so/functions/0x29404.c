// 功能：实现 FILE_SetSubtitleData：设置、写入或发送数据；调用 BpFilePlayer::FILE_SetSubtitleData、android::Parcel::Parcel、__android_log_print、spfileplayer::IFilePlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "FilePlayerServer"，根据条件分支处理，包含循环遍历。
// 名称：FILE_SetSubtitleData
// 地址：0x29404
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayer::FILE_SetSubtitleData(unsigned int, spfileplayer::_SUBT_FILELIST*) */

undefined4 __thiscall
BpFilePlayer::FILE_SetSubtitleData(BpFilePlayer *this,uint param_1,_SUBT_FILELIST *param_2)

{
  char *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  _SUBT_FILELIST *p_Var4;
  int iVar5;
  Parcel aPStack_88 [48];
  Parcel aPStack_58 [52];

  android::Parcel::Parcel(aPStack_88);
  android::Parcel::Parcel(aPStack_58);
  if (param_2 == (_SUBT_FILELIST *)0x0) {
    __android_log_print(6,"FilePlayerServer",
                        "[%s:%d] Invalid input parameter to be NULL/empty string!\n",
                        "FILE_SetSubtitleData",0x7af);
    uVar3 = 0xffffffe8;
  }
  else {
    spfileplayer::IFilePlayer::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_88);
    android::Parcel::writeInt32((int)aPStack_88);
    android::Parcel::write(aPStack_88,(uint)param_2);
    p_Var4 = param_2;
    for (iVar5 = 0; iVar5 < (int)(uint)(byte)*param_2; iVar5 = iVar5 + 1) {
      FILE_SetSubtitleData(unsigned_int,spfileplayer::_SUBT_FILELIST*)::tmpStr._0_4_ =
           *(char **)(p_Var4 + 0x20);
      FILE_SetSubtitleData(unsigned_int,spfileplayer::_SUBT_FILELIST*)::tmpStr._4_4_ =
           *(char **)(p_Var4 + 0x24);
      uVar2 = 0;
      if (((char *)FILE_SetSubtitleData(unsigned_int,spfileplayer::_SUBT_FILELIST*)::tmpStr !=
           (char *)0x0) &&
         (uVar2 = 0,
         *(char *)FILE_SetSubtitleData(unsigned_int,spfileplayer::_SUBT_FILELIST*)::tmpStr != '\0'))
      {
        uVar2 = 1;
      }
      if ((FILE_SetSubtitleData(unsigned_int,spfileplayer::_SUBT_FILELIST*)::tmpStr._4_4_ !=
           (char *)0x0) &&
         (*FILE_SetSubtitleData(unsigned_int,spfileplayer::_SUBT_FILELIST*)::tmpStr._4_4_ != '\0'))
      {
        uVar2 = uVar2 | 2;
      }
      android::Parcel::writeInt32((int)aPStack_88);
      if ((int)(uVar2 << 0x1f) < 0) {
        strlen((char *)FILE_SetSubtitleData(unsigned_int,spfileplayer::_SUBT_FILELIST*)::tmpStr);
        android::Parcel::writeInt32((int)aPStack_88);
        pcVar1 = (char *)FILE_SetSubtitleData(unsigned_int,spfileplayer::_SUBT_FILELIST*)::tmpStr;
        strlen((char *)FILE_SetSubtitleData(unsigned_int,spfileplayer::_SUBT_FILELIST*)::tmpStr);
        android::Parcel::write(aPStack_88,(uint)pcVar1);
      }
      if ((int)(uVar2 << 0x1e) < 0) {
        strlen(FILE_SetSubtitleData(unsigned_int,spfileplayer::_SUBT_FILELIST*)::tmpStr._4_4_);
        android::Parcel::writeInt32((int)aPStack_88);
        pcVar1 = FILE_SetSubtitleData(unsigned_int,spfileplayer::_SUBT_FILELIST*)::tmpStr._4_4_;
        strlen(FILE_SetSubtitleData(unsigned_int,spfileplayer::_SUBT_FILELIST*)::tmpStr._4_4_);
        android::Parcel::write(aPStack_88,(uint)pcVar1);
      }
      p_Var4 = p_Var4 + 0x20;
    }
    iVar5 = (**(code **)(**(int **)(this + 8) + 0x14))
                      (*(int **)(this + 8),0x56,aPStack_88,aPStack_58,0);
    if (iVar5 == 0) {
      uVar3 = android::Parcel::readInt32();
    }
    else {
      __android_log_print(6,"FilePlayerServer","[%s][%d] client->server binder transact fail\n",
                          "FILE_SetSubtitleData",0x7e0);
      uVar3 = 0xffffffba;
    }
  }
  android::Parcel::~Parcel(aPStack_58);
  android::Parcel::~Parcel(aPStack_88);
  return uVar3;
}
