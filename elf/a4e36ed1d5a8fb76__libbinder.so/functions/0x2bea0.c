// 功能：Parcel：检查 Interface。
// 名称：checkInterface
// 地址：0x2bea0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::checkInterface(android::IBinder*) const */

bool __thiscall android::Parcel::checkInterface(Parcel *this,IBinder *param_1)

{
  int iVar1;
  IPCThreadState *this_00;
  int iVar2;
  String16 *pSVar3;
  uint uVar4;
  uint uVar5;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 auStack_1c [3];

  pSVar3 = (String16 *)(**(code **)(*(int *)param_1 + 4))(param_1);
  iVar1 = readInt32();
  this_00 = (IPCThreadState *)IPCThreadState::self();
  iVar2 = IPCThreadState::getLastTransactionBinderFlags(this_00);
  if (iVar2 << 0x1f < 0) {
    iVar1 = 0;
  }
  IPCThreadState::setStrictModePolicy(this_00,iVar1);
  readString16();
  iVar1 = *(int *)pSVar3;
  if (iStack_24 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(uint *)(iStack_24 + -0xc);
  }
  if (iVar1 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(uint *)(iVar1 + -0xc);
  }
  iVar1 = strzcmp16(iStack_24,(uVar4 >> 1) - 1,iVar1,(uVar5 >> 1) - 1);
  if (iVar1 != 0) {
    android::String8::String8((String8 *)&uStack_20,pSVar3);
    android::String8::String8((String8 *)auStack_1c,(String16 *)&iStack_24);
    __android_log_print(5,"Parcel","**** enforceInterface() expected \'%s\' but read \'%s\'\n",
                        uStack_20,auStack_1c[0]);
    android::String8::~String8((String8 *)auStack_1c);
    android::String8::~String8((String8 *)&uStack_20);
  }
  android::String16::~String16((String16 *)&iStack_24);
  return iVar1 == 0;
}
