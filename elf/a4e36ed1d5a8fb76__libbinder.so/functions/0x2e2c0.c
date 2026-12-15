// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x2e2c0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<android::IServiceManager>::BpInterface(android::sp<android::IBinder> const&)
    */

BpInterface<android::IServiceManager> * __thiscall
android::BpInterface<android::IServiceManager>::BpInterface
          (BpInterface<android::IServiceManager> *this,sp *param_1)

{
  undefined4 uVar1;
  int iVar2;

  IServiceManager::IServiceManager((IServiceManager *)this);
  BpRefBase::BpRefBase((BpRefBase *)(this + 4),param_1 + 0x14);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x20);
  return this;
}
