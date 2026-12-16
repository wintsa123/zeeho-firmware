// 功能：实现 FILE_SetTSPLDRVInfo：设置、写入或发送数据；调用 BpFilePlayer::FILE_SetTSPLDRVInfo、android::Parcel::Parcel、spfileplayer::IFilePlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "FilePlayerServer"，根据条件分支处理，读写参数对象字段。
// 名称：FILE_SetTSPLDRVInfo
// 地址：0x286e0
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayer::FILE_SetTSPLDRVInfo(unsigned int, unsigned long long, unsigned long long, unsigned
   long long, unsigned long long, unsigned long long, unsigned long long) */

undefined4
BpFilePlayer::FILE_SetTSPLDRVInfo
          (uint param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4,ulonglong param_5,
          ulonglong param_6,ulonglong param_7)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 uVar2;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  spfileplayer::IFilePlayer::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt64(CONCAT44(extraout_r1,aPStack_80));
  android::Parcel::writeInt64(CONCAT44(extraout_r1_00,aPStack_80));
  android::Parcel::writeInt64(CONCAT44(extraout_r1_01,aPStack_80));
  android::Parcel::writeInt64(CONCAT44(extraout_r1_02,aPStack_80));
  android::Parcel::writeInt64(CONCAT44(extraout_r1_03,aPStack_80));
  android::Parcel::writeInt64(CONCAT44(extraout_r1_04,aPStack_80));
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                    (*(int **)(param_1 + 8),0x61,aPStack_80,aPStack_50,0);
  if (iVar1 == 0) {
    uVar2 = android::Parcel::readInt32();
  }
  else {
    __android_log_print(6,"FilePlayerServer","[%s][%d] client->server binder transact fail\n",
                        "FILE_SetTSPLDRVInfo",0x8d4);
    uVar2 = 0xffffffba;
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar2;
}
