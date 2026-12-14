// 功能：隐式规则管理器单例获取：全局 gImplicitRuleManagerImpl 为空时构造 ImplicitRuleManagerImpl 并用 QSharedPointer 包装存入全局，返回共享指针拷贝。
// 名称：self
// 地址：0x41fa3888
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ImplicitRuleManagerImpl::self() */

void spappframework::ImplicitRuleManagerImpl::self(void)

{
  ImplicitRuleManagerImpl *in_r0;
  ImplicitRuleManagerImpl *pIVar1;
  undefined4 *puVar2;
  undefined4 *in_r1;
  ImplicitRuleManagerImpl *local_20;
  undefined4 *local_1c;

  local_20 = in_r0;
  local_1c = in_r1;
  if ((ImplicitRuleManagerImpl *)gImplicitRuleManagerImpl == (ImplicitRuleManagerImpl *)0x0) {
    pIVar1 = operator_new(0x7c);
    ImplicitRuleManagerImpl(pIVar1);
    local_20 = pIVar1;
    puVar2 = operator_new(0x10);
    puVar2[3] = pIVar1;
    puVar2[2] = QtSharedPointer::
                ExternalRefCountWithCustomDeleter<spappframework::ImplicitRuleManagerImpl,QtSharedPointer::NormalDeleter>
                ::deleter;
    *puVar2 = 1;
    puVar2[1] = 1;
    local_1c = gImplicitRuleManagerImpl._4_4_;
    pIVar1 = (ImplicitRuleManagerImpl *)gImplicitRuleManagerImpl;
    gImplicitRuleManagerImpl._0_4_ = local_20;
    local_20 = pIVar1;
    gImplicitRuleManagerImpl._4_4_ = puVar2;
    QSharedPointer<spappframework::ImplicitRuleManagerImpl>::~QSharedPointer
              ((QSharedPointer<spappframework::ImplicitRuleManagerImpl> *)&local_20);
  }
  *(ImplicitRuleManagerImpl **)in_r0 = (ImplicitRuleManagerImpl *)gImplicitRuleManagerImpl;
  puVar2 = gImplicitRuleManagerImpl._4_4_;
  *(undefined4 **)(in_r0 + 4) = gImplicitRuleManagerImpl._4_4_;
  if (puVar2 != (undefined4 *)0x0) {
    FUN_41fa2e38(in_r0 + 4);
  }
  return;
}
