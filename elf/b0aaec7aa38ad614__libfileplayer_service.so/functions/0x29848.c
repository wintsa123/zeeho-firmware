// 功能：实现 FILE_GetFileAVCodecID：查询、读取或获取所需数据；调用 BpFilePlayer::FILE_GetFileAVCodecID、android::Parcel::Parcel、spfileplayer::IFilePlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "FilePlayerServer"，根据条件分支处理，读写参数对象字段。
// 名称：FILE_GetFileAVCodecID
// 地址：0x29848
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayer::FILE_GetFileAVCodecID(unsigned int, spfileplayer::_PE_FILE_CodecID_t*) */

undefined4 __thiscall
BpFilePlayer::FILE_GetFileAVCodecID(BpFilePlayer *this,uint param_1,_PE_FILE_CodecID_t *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 local_80;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  local_80 = 0;
  spfileplayer::IFilePlayer::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))
                    (*(int **)(this + 8),0x4d,aPStack_78,aPStack_48,0);
  if (iVar1 == 0) {
    android::Parcel::read(aPStack_48,(uint)&local_80);
    if (param_2 == (_PE_FILE_CodecID_t *)0x0) {
      __android_log_print(6,"FilePlayerServer",
                          "[%s:%d] Warning!! Invalid input parameter to be NULL!\n",
                          "FILE_GetFileAVCodecID",0x6e9);
      uVar2 = 0xffffffe8;
    }
    else {
      *(undefined4 *)param_2 = (undefined4)local_80;
      *(undefined4 *)(param_2 + 4) = local_80._4_4_;
      uVar2 = android::Parcel::readInt32();
    }
  }
  else {
    __android_log_print(6,"FilePlayerServer","[%s][%d] client->server binder transact fail\n",
                        "FILE_GetFileAVCodecID",0x6e1);
    uVar2 = 0xffffffba;
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
