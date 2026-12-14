// 功能：触发隐式规则执行：构造 ImplicitRuleWorkItem 保存 ImplicitSource 与全局 ImplicitRuleManagerImpl 共享引用，封装为 QSharedPointer<WorkItem> 交给 this+4 的 WorkQueue 异步执行，返回 0。
// 名称：trigger
// 地址：0x41fa3028
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ImplicitRuleManagerImpl::trigger(QSharedPointer<spappframework::ImplicitSource>&)
    */

undefined4 __thiscall
spappframework::ImplicitRuleManagerImpl::trigger
          (ImplicitRuleManagerImpl *this,QSharedPointer *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;

  puVar3 = operator_new(0x14);
  *puVar3 = &PTR__ImplicitRuleWorkItem_41fbd178;
  puVar3[1] = *(undefined4 *)param_1;
  iVar5 = *(int *)(param_1 + 4);
  puVar3[2] = iVar5;
  if (iVar5 != 0) {
    FUN_41fa2e38(puVar3 + 2);
  }
  piVar2 = gImplicitRuleManagerImpl._4_4_;
  uVar1 = (undefined4)gImplicitRuleManagerImpl;
  puVar3[3] = gImplicitRuleManagerImpl._4_4_;
  puVar3[4] = uVar1;
  if (piVar2 != (int *)0x0) {
    QBasicAtomicOps<4>::ref<int>(piVar2);
  }
  puVar4 = operator_new(0x10);
  puVar4[3] = puVar3;
  puVar4[2] = QtSharedPointer::
              ExternalRefCountWithCustomDeleter<spappframework::WorkItem,QtSharedPointer::NormalDeleter>
              ::deleter;
  *puVar4 = 1;
  puVar4[1] = 1;
  WorkQueue::queueWork((QSharedPointer *)(this + 4));
  if (puVar4 != (undefined4 *)0x0) {
    FUN_41fa2f3c();
  }
  return 0;
}
