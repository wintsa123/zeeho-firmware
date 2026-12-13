// 功能：构造 ImplicitRuleManagerImpl 对象。
// 名称：ImplicitRuleManagerImpl
// 地址：0x41fa3764
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ImplicitRuleManagerImpl::ImplicitRuleManagerImpl() */

ImplicitRuleManagerImpl * __thiscall
spappframework::ImplicitRuleManagerImpl::ImplicitRuleManagerImpl(ImplicitRuleManagerImpl *this)

{
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;

  *(undefined ***)this = &PTR_registerImplicitRule_41fbd18c;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 8) = 8;
  pvVar1 = operator_new(0x20);
  uVar3 = *(int *)(this + 8) - 1U >> 1;
  pvVar4 = (void *)((int)pvVar1 + uVar3 * 4);
  *(void **)(this + 4) = pvVar1;
  pvVar2 = operator_new(0x200);
  *(void **)((int)pvVar1 + uVar3 * 4) = pvVar2;
  *(void **)(this + 0x10) = pvVar2;
  *(void **)(this + 0x20) = pvVar2;
  *(int *)(this + 0x24) = (int)pvVar2 + 0x200;
  *(void **)(this + 0xc) = pvVar2;
  *(void **)(this + 0x1c) = pvVar2;
  *(void **)(this + 0x18) = pvVar4;
  *(int *)(this + 0x14) = (int)pvVar2 + 0x200;
  *(void **)(this + 0x28) = pvVar4;
  QSemaphore::QSemaphore((QSemaphore *)(this + 0x2c),0);
  Mutex::Mutex((Mutex *)(this + 0x30));
  this[0x54] = (ImplicitRuleManagerImpl)0x0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 1;
  *(undefined4 *)(this + 0x50) = 0xffffffff;
  Mutex::Mutex((Mutex *)(this + 0x58));
  *(undefined4 **)(this + 0x70) = &QMapDataBase::shared_null;
  *(undefined4 **)(this + 0x74) = &QMapDataBase::shared_null;
  *(undefined4 **)(this + 0x78) = &QMapDataBase::shared_null;
  WorkQueue::start((WorkQueue *)(this + 4));
  return this;
}
