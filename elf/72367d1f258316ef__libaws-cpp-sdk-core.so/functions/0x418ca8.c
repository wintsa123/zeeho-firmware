// 功能：释放 STS 请求上下文内部资源：关闭连接（vtable 回调）、销毁 signable 与输入流、清理两个字节缓冲与 HTTP 消息、销毁三个字符串（其中密钥安全销毁）。
// 名称：FUN_00418ca8
// 地址：0x418ca8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00418ca8(int param_1)

{
  undefined4 *puVar1;

  if (*(int *)(param_1 + 0x1c) != 0) {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x10);
    (**(code **)(puVar1[7] + 0xc))(*puVar1,*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    aws_signable_destroy(*(undefined4 *)(param_1 + 0x34));
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    aws_input_stream_destroy(*(undefined4 *)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  aws_byte_buf_clean_up(param_1 + 0x20);
  if (*(int *)(param_1 + 0xe8) != 0) {
    aws_http_message_destroy(*(undefined4 *)(param_1 + 0xe8));
    *(undefined4 *)(param_1 + 0xe8) = 0;
  }
  aws_byte_buf_clean_up(param_1 + 0xec);
  aws_string_destroy(*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = 0;
  aws_string_destroy_secure(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = 0;
  aws_string_destroy(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}
