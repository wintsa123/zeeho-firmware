// 功能：销毁包装型代理策略对象：释放上下文中的挑战字符串、释放内层策略引用并释放分配器内存
// 名称：FUN_0044c13a
// 地址：0x44c13a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0044c13a(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0xc);
  aws_string_destroy(puVar1[3]);
  aws_http_proxy_strategy_release(puVar1[1]);
  aws_mem_release(*puVar1,puVar1);
  return;
}
