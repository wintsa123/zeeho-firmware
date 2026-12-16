// 功能：释放代理套接字通道回调上下文：非空时释放保存的 client bootstrap 引用并归还上下文内存
// 名称：FUN_0044a6d8
// 地址：0x44a6d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0044a6d8(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    aws_client_bootstrap_release(param_1[1]);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
