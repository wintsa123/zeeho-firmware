// 功能：实现 FPSubtitleCbk：处理相关业务逻辑；调用 BpFilePlayerCallback::FPSubtitleCbk、android::Parcel::Parcel、spfileplayer::IFilePlayerCallback::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "[%s:%d] Invalid input str to be NULL |…
// 名称：FPSubtitleCbk
// 地址：0x23acc
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayerCallback::FPSubtitleCbk(int, char*, char, int) */

undefined4 __thiscall
BpFilePlayerCallback::FPSubtitleCbk
          (BpFilePlayerCallback *this,int param_1,char *param_2,char param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [48];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  if ((param_2 == (char *)0x0) || (param_4 < 1)) {
    uVar3 = 0x5e;
    pcVar2 = "[%s:%d] Invalid input str to be NULL || string length <= 0\n";
  }
  else {
    spfileplayer::IFilePlayerCallback::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::write(aPStack_80,(uint)param_2);
    android::Parcel::writeInt32((int)aPStack_80);
    iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))
                      (*(int **)(this + 8),5,aPStack_80,aPStack_50,0);
    if (iVar1 == 0) {
      uVar3 = android::Parcel::readInt32();
      goto LAB_00023b10;
    }
    uVar3 = 0x68;
    pcVar2 = "[%s][%d] server->client binder transact fail\n";
  }
  __android_log_print(6,"FilePlayerServer",pcVar2,"FPSubtitleCbk",uVar3);
  uVar3 = 0xffffffba;
LAB_00023b10:
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar3;
}
