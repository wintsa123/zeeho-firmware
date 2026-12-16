// 功能：构造 BTApplicationDeathRecipient 对象。
// 名称：BTApplicationDeathRecipient
// 地址：0x4a694
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BTApplicationDeathRecipient::BTApplicationDeathRecipient(int, spbt::BnBlueTooth*,
   android::IBinder*) */

BTApplicationDeathRecipient * __thiscall
spbt::BTApplicationDeathRecipient::BTApplicationDeathRecipient
          (BTApplicationDeathRecipient *this,int param_1,BnBlueTooth *param_2,IBinder *param_3)

{
  int iVar1;
  BnBlueTooth *pBVar2;

  iVar1 = param_1;
  pBVar2 = param_2;
  android::RefBase::RefBase((RefBase *)(this + 0x10));
  *(int *)(this + 4) = param_1;
  *(BnBlueTooth **)(this + 8) = param_2;
  *(undefined4 *)this = 0x6ab64;
  *(IBinder **)(this + 0xc) = param_3;
  *(undefined4 *)(this + 0x10) = 0x6ab8c;
  __android_log_print(3,"IBlueTooth","%s %d:","BTApplicationDeathRecipient",0x13f,iVar1,pBVar2);
  return this;
}
