// 功能：启动出站流发送：断言在通道线程执行，若发送任务标志 +0x168 的 0x10 位未置位则置位并调用 FUN_0042b644(连接,1)
// 名称：aws_h1_connection_try_write_outgoing_stream
// 地址：0x42b5d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_h1_connection_try_write_outgoing_stream(int param_1)

{
  char cVar1;

  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(connection->base.channel_slot->channel)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x3ec);
  }
  if ((*(byte *)(param_1 + 0x168) & 0x10) == 0) {
    *(byte *)(param_1 + 0x168) = *(byte *)(param_1 + 0x168) | 0x10;
    FUN_0042b644(param_1,1);
  }
  return;
}
