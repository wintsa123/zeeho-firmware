// 功能：销毁 ECS 请求上下文：关闭连接管理器句柄、清理响应缓冲与 HTTP 消息、释放 provider 引用并释放自身内存。
// 名称：FUN_00415f78
// 地址：0x415f78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00415f78(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[4] != 0) {
      (**(code **)((*(undefined4 **)(param_1[1] + 0x10))[1] + 0xc))
                (**(undefined4 **)(param_1[1] + 0x10),param_1[4]);
    }
    aws_byte_buf_clean_up(param_1 + 6);
    if (param_1[5] != 0) {
      aws_http_message_destroy(param_1[5]);
    }
    aws_credentials_provider_release(param_1[1]);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
