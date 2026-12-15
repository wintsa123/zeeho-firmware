// 功能：销毁 IMDS 请求上下文：释放连接、响应与 token 缓冲区、路径字符串、HTTP 消息和重试令牌，并释放客户端与对象内存。
// 名称：FUN_00408858
// 地址：0x408858
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00408858(undefined4 *param_1)

{
  int iVar1;

  if (param_1 != (undefined4 *)0x0) {
    iVar1 = param_1[1];
    if (param_1[4] != 0) {
      (**(code **)(*(int *)(iVar1 + 0xc) + 0xc))(*(undefined4 *)(iVar1 + 4),param_1[4]);
    }
    aws_byte_buf_clean_up(param_1 + 6);
    aws_byte_buf_clean_up(param_1 + 10);
    aws_string_destroy(param_1[0xe]);
    if (param_1[5] != 0) {
      aws_http_message_destroy(param_1[5]);
    }
    aws_retry_token_release(param_1[0xf]);
    aws_imds_client_release(iVar1);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
