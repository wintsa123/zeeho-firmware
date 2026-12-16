// 功能：获取隐式规则管理器接口共享指针：调用 ImplicitRuleManagerImpl::self() 取单例并返回其共享指针拷贝。
// 名称：self
// 地址：0x41fa38fc
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ImplicitRuleManager::self() */

void spappframework::ImplicitRuleManager::self(void)

{
  int *in_r0;
  int in_r1;
  int local_18;
  int local_14;

  local_18 = (int)in_r0;
  local_14 = in_r1;
  ImplicitRuleManagerImpl::self();
  *in_r0 = local_18;
  in_r0[1] = local_14;
  if (local_14 != 0) {
    FUN_41fa2e38(in_r0 + 1);
  }
  QSharedPointer<spappframework::ImplicitRuleManagerImpl>::~QSharedPointer
            ((QSharedPointer<spappframework::ImplicitRuleManagerImpl> *)&local_18);
  return;
}
