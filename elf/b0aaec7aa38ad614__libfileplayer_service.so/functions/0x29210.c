// 功能：实现 FILE_OpenRomImage：初始化、分配或创建对象并建立所需关联；调用 BpFilePlayer::FILE_OpenRomImage、android::Parcel::Parcel、__android_log_print、spfileplayer::IFilePlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "FilePlayerServer"，根据条件分支处理，读写参数对象字段。
// 名称：FILE_OpenRomImage
// 地址：0x29210
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayer::FILE_OpenRomImage(unsigned int, unsigned char const*, unsigned long long) */

undefined4 BpFilePlayer::FILE_OpenRomImage(uint param_1,uchar *param_2,ulonglong param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_stack_00000000;
  int in_stack_00000004;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [48];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  if (((uint)param_3 == 0) || (in_stack_00000000 == 0 && in_stack_00000004 == 0)) {
    __android_log_print(6,"FilePlayerServer",
                        "[%s:%d] Invalid input parameter to be NULL/empty string!\n",
                        "FILE_OpenRomImage",0x4ac);
    uVar2 = 0xffffffe8;
  }
  else {
    spfileplayer::IFilePlayer::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::write(aPStack_80,(uint)param_3);
    iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                      (*(int **)(param_1 + 8),0x3b,aPStack_80,aPStack_50,0);
    if (iVar1 == 0) {
      uVar2 = android::Parcel::readInt32();
    }
    else {
      __android_log_print(6,"FilePlayerServer","[%s][%d] client->server binder transact fail\n",
                          "FILE_OpenRomImage",0x4b9);
      uVar2 = 0xffffffba;
    }
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar2;
}
