// 功能：析构 BnNotifierShell 对象。
// 名称：~BnNotifierShell
// 地址：0x22714
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002269e) */
/* WARNING: Removing unreachable block (ram,0x0002268e) */
/* WARNING: Removing unreachable block (ram,0x00022694) */
/* WARNING: Removing unreachable block (ram,0x000226a4) */
/* accessory::BnNotifierShell::~BnNotifierShell() */

BnNotifierShell * __thiscall accessory::BnNotifierShell::~BnNotifierShell(BnNotifierShell *this)

{
  int *piVar1;

  *(undefined4 *)this = 0x38a14;
  *(undefined4 *)(this + 0x1c) = 0x38ab4;
  *(undefined4 *)(this + 4) = 0x38a3c;
  *(undefined4 *)(this + 8) = 0x38a54;
  piVar1 = *(int **)(this + 0x18);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  android::sp<accessory::ServiceNotifyListener>::~sp
            ((sp<accessory::ServiceNotifyListener> *)(this + 0x14));
  android::BnInterface<accessory::INotifierShell>::~BnInterface
            ((BnInterface<accessory::INotifierShell> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x1c));
  return this;
}
