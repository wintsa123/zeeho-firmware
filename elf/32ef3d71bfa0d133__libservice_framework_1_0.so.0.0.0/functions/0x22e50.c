// 功能：析构 BpServiceShell 对象。
// 名称：~BpServiceShell
// 地址：0x22e50
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00022dbc) */
/* WARNING: Removing unreachable block (ram,0x00022db6) */
/* WARNING: Removing unreachable block (ram,0x00022dc6) */
/* accessory::BpServiceShell::~BpServiceShell() */

BpServiceShell * __thiscall accessory::BpServiceShell::~BpServiceShell(BpServiceShell *this)

{
  int *piVar1;

  *(undefined4 *)this = 0x3950c;
  *(undefined4 *)(this + 0x20) = 0x39558;
  *(undefined4 *)(this + 4) = 0x39528;
  destroyNotifier(this);
  piVar1 = *(int **)(this + 0x1c);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  piVar1 = *(int **)(this + 0x18);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  android::sp<accessory::ServiceProtocol>::~sp((sp<accessory::ServiceProtocol> *)(this + 0x14));
  android::BpInterface<accessory::IServiceShell>::~BpInterface
            ((BpInterface<accessory::IServiceShell> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x20));
  return this;
}
