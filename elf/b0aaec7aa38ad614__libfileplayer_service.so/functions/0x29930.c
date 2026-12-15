// 功能：实现 FILE_GetFileAudioAttribute：查询、读取或获取所需数据；调用 BpFilePlayer::FILE_GetFileAudioAttribute、android::Parcel::Parcel、spfileplayer::IFilePlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "FilePlayerServer"，根据条件分支…
// 名称：FILE_GetFileAudioAttribute
// 地址：0x29930
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayer::FILE_GetFileAudioAttribute(unsigned int, unsigned int,
   spfileplayer::_PE_FILE_AudioAttribute_t*) */

undefined4 __thiscall
BpFilePlayer::FILE_GetFileAudioAttribute
          (BpFilePlayer *this,uint param_1,uint param_2,_PE_FILE_AudioAttribute_t *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [48];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  local_8c = 0;
  uStack_88 = 0;
  uStack_84 = 0;
  spfileplayer::IFilePlayer::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))
                    (*(int **)(this + 8),0x4c,aPStack_80,aPStack_50,0);
  if (iVar1 == 0) {
    android::Parcel::read(aPStack_50,(uint)&local_8c);
    if (param_3 == (_PE_FILE_AudioAttribute_t *)0x0) {
      __android_log_print(6,"FilePlayerServer",
                          "[%s:%d] Warning!! Invalid input parameter to be NULL!\n",
                          "FILE_GetFileAudioAttribute",0x6cc);
      uVar2 = 0xffffffe8;
    }
    else {
      *(undefined4 *)param_3 = local_8c;
      *(undefined4 *)(param_3 + 4) = uStack_88;
      *(undefined4 *)(param_3 + 8) = uStack_84;
      uVar2 = android::Parcel::readInt32();
    }
  }
  else {
    __android_log_print(6,"FilePlayerServer","[%s][%d] client->server binder transact fail\n",
                        "FILE_GetFileAudioAttribute",0x6c4);
    uVar2 = 0xffffffba;
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar2;
}
