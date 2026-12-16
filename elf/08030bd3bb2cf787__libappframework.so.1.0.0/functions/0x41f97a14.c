// 功能：静态初始化：将全局单例 ImplicitRuleManagerImpl::gImplicitRuleManagerImpl 置空并注册 QSharedPointer 退出析构。
// 名称：_INIT_5
// 地址：0x41f97a14
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void _INIT_5(void)

{
  spappframework::ImplicitRuleManagerImpl::gImplicitRuleManagerImpl._0_4_ = 0;
  spappframework::ImplicitRuleManagerImpl::gImplicitRuleManagerImpl._4_4_ = 0;
  __aeabi_atexit(&spappframework::ImplicitRuleManagerImpl::gImplicitRuleManagerImpl,
                 QSharedPointer<spappframework::ImplicitRuleManagerImpl>::~QSharedPointer,
                 &DAT_41fbe210);
  return;
}
