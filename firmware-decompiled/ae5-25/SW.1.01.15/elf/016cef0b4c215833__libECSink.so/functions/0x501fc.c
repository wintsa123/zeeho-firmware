// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<ECIntegration*>
// 地址：0x501fc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ECIntegration*&& std::forward<ECIntegration*>(std::remove_reference<ECIntegration*>::type&) */

ECIntegration ** std::forward<ECIntegration*>(type *param_1)

{
  return (ECIntegration **)param_1;
}
