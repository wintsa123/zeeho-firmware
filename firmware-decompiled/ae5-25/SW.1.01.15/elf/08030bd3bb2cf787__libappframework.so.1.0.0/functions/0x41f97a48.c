// 功能：静态初始化：将全局单例 gImplicitRuleTrigger 置空并注册 QSharedPointer 退出析构。
// 名称：_INIT_6
// 地址：0x41f97a48
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void _INIT_6(void)

{
  spappframework::gImplicitRuleTrigger._0_4_ = 0;
  spappframework::gImplicitRuleTrigger._4_4_ = 0;
  __aeabi_atexit(&spappframework::gImplicitRuleTrigger,
                 QSharedPointer<spappframework::ImplicitRuleTrigger>::~QSharedPointer,&DAT_41fbe210)
  ;
  return;
}
