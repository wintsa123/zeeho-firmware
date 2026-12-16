// 功能：清理 X.509 提供者私有连接配置：释放三个字节缓冲和 TLS 连接选项，并调用 TLS 上下文 vtable 的释放函数。
// 名称：FUN_0041d2f0
// 地址：0x41d2f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0041d2f0(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x10);
  if (puVar1 != (undefined4 *)0x0) {
    aws_byte_buf_clean_up(puVar1 + 2);
    aws_byte_buf_clean_up(puVar1 + 6);
    aws_byte_buf_clean_up(puVar1 + 10);
    aws_tls_connection_options_clean_up(puVar1 + 0xe);
    (**(code **)(puVar1[1] + 4))(*puVar1);
  }
  return;
}
