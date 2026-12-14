// 功能：分配下一个来源索引：自增静态/全局来源索引计数器，供 ImplicitRuleManagerImpl 生成键时使用。
// 名称：allocSourceIndex
// 地址：0x41fa2e18
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ImplicitRuleManagerImpl::allocSourceIndex() */

void spappframework::ImplicitRuleManagerImpl::allocSourceIndex(void)

{
  *(int *)(allocSourceIndex + _FUN_41fa2e24 + 6) =
       *(int *)(allocSourceIndex + _FUN_41fa2e24 + 6) + 1;
  return;
}
