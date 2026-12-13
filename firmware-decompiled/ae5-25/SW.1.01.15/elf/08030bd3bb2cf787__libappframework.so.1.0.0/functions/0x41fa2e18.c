// 功能：功能未能确认。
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
