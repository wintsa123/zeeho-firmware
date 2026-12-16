// 功能：实现 FPProgQueueCbk：处理相关业务逻辑；调用 BpFilePlayerCallback::FPProgQueueCbk、android::Parcel::Parcel、spfileplayer::IFilePlayerCallback::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "[%s:%d] Invalid input message to be …
// 名称：FPProgQueueCbk
// 地址：0x23bb0
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayerCallback::FPProgQueueCbk(int, void*) */

void __thiscall
BpFilePlayerCallback::FPProgQueueCbk(BpFilePlayerCallback *this,int param_1,void *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_2 == (void *)0x0) {
    uVar3 = 0x47;
    pcVar2 = "[%s:%d] Invalid input message to be NULL\n";
  }
  else {
    spfileplayer::IFilePlayerCallback::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    android::Parcel::writeInt32((int)aPStack_78);
    android::Parcel::writeInt32((int)aPStack_78);
    android::Parcel::writeInt32((int)aPStack_78);
    iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))
                      (*(int **)(this + 8),4,aPStack_78,aPStack_48,0);
    if (iVar1 == 0) goto LAB_00023c34;
    uVar3 = 0x53;
    pcVar2 = "[%s][%d] server->client binder transact fail\n";
  }
  __android_log_print(6,"FilePlayerServer",pcVar2,"FPProgQueueCbk",uVar3);
LAB_00023c34:
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return;
}
