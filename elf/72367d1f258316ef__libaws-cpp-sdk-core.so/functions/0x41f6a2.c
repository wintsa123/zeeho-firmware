// 功能：销毁 HTTP 请求 signable：释放 HTTP 消息引用、清理头数组列表并释放 signable 结构。
// 名称：FUN_0041f6a2
// 地址：0x41f6a2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0041f6a2(undefined4 *param_1)

{
  undefined4 *puVar1;

  if ((param_1 != (undefined4 *)0x0) &&
     (puVar1 = (undefined4 *)param_1[1], puVar1 != (undefined4 *)0x0)) {
    aws_http_message_release(*puVar1);
    FUN_0041f1e6(puVar1 + 1);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
