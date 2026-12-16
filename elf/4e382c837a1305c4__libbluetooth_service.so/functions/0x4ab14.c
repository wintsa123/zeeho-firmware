// 功能：析构 BTApplicationDeathRecipient 对象。
// 名称：~BTApplicationDeathRecipient
// 地址：0x4ab14
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004aaf2) */
/* WARNING: Removing unreachable block (ram,0x0004aadc) */
/* WARNING: Removing unreachable block (ram,0x0004aae6) */
/* WARNING: Removing unreachable block (ram,0x0004aacc) */
/* spbt::BTApplicationDeathRecipient::~BTApplicationDeathRecipient() */

BTApplicationDeathRecipient * __thiscall
spbt::BTApplicationDeathRecipient::~BTApplicationDeathRecipient(BTApplicationDeathRecipient *this)

{
  int *in_r1;
  int iVar1;
  int *piVar2;
  code *pcVar3;
  wp<android::IBinder::DeathRecipient> awStack_28 [8];

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  __android_log_print(3,"IBlueTooth","%s %d:","~BTApplicationDeathRecipient",0x142,0);
  piVar2 = *(int **)(this + 0xc);
  pcVar3 = *(code **)(*piVar2 + 0x1c);
  android::wp<android::IBinder::DeathRecipient>::wp<spbt::BTApplicationDeathRecipient>
            (awStack_28,this);
  (*pcVar3)(piVar2,awStack_28,0,0,0);
  android::wp<android::IBinder::DeathRecipient>::~wp(awStack_28);
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
