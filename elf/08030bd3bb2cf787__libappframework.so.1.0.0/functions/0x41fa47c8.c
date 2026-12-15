// 功能：隐式规则触发器单例获取：全局 gImplicitRuleTrigger 为空时构造 4 字节的 ImplicitRuleTriggerImpl 并用 QSharedPointer 包装存入全局，返回共享指针拷贝。
// 名称：self
// 地址：0x41fa47c8
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ImplicitRuleTrigger::self() */

ImplicitRuleTrigger * __thiscall
spappframework::ImplicitRuleTrigger::self(ImplicitRuleTrigger *this)

{
  ImplicitRuleTriggerImpl *pIVar1;
  int *piVar2;
  ImplicitRuleTriggerImpl *local_28;
  int *local_24;
  ImplicitRuleTriggerImpl *local_20;
  int *local_1c;

  if ((ImplicitRuleTriggerImpl *)gImplicitRuleTrigger == (ImplicitRuleTriggerImpl *)0x0) {
    pIVar1 = operator_new(4);
    ImplicitRuleTriggerImpl::ImplicitRuleTriggerImpl(pIVar1);
    local_28 = pIVar1;
    local_24 = operator_new(0x10);
    local_24[3] = (int)pIVar1;
    local_24[2] = (int)QtSharedPointer::
                       ExternalRefCountWithCustomDeleter<spappframework::ImplicitRuleTrigger,QtSharedPointer::NormalDeleter>
                       ::deleter;
    *local_24 = 1;
    local_24[1] = 1;
    local_20 = local_28;
    local_1c = local_24;
    QBasicAtomicOps<4>::ref<int>(local_24);
    QBasicAtomicOps<4>::ref<int>(local_1c + 1);
    piVar2 = gImplicitRuleTrigger._4_4_;
    gImplicitRuleTrigger._4_4_ = local_1c;
    pIVar1 = (ImplicitRuleTriggerImpl *)gImplicitRuleTrigger;
    gImplicitRuleTrigger._0_4_ = local_20;
    local_20 = pIVar1;
    local_1c = piVar2;
    QSharedPointer<spappframework::ImplicitRuleTrigger>::~QSharedPointer
              ((QSharedPointer<spappframework::ImplicitRuleTrigger> *)&local_20);
    QSharedPointer<spappframework::ImplicitRuleTrigger>::~QSharedPointer
              ((QSharedPointer<spappframework::ImplicitRuleTrigger> *)&local_28);
  }
  piVar2 = gImplicitRuleTrigger._4_4_;
  *(ImplicitRuleTriggerImpl **)this = (ImplicitRuleTriggerImpl *)gImplicitRuleTrigger;
  *(int **)(this + 4) = piVar2;
  if (piVar2 != (int *)0x0) {
    QBasicAtomicOps<4>::ref<int>(piVar2);
    QBasicAtomicOps<4>::ref<int>((int *)(*(int *)(this + 4) + 4));
  }
  return this;
}
