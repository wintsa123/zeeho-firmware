// 功能：消息写完成后的继续发送包装：仅当无错误时断言线程与状态后调用 FUN_0042b644(连接,0) 继续驱动出站流编码发送
// 名称：FUN_0042b548
// 地址：0x42b548
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0042b548(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;

  if (param_3 == 0) {
    if ((*(byte *)(param_2 + 0x168) & 0x1f) >> 4 != 1) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("connection->thread_data.is_outgoing_stream_task_active",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                       ,0x3e5);
    }
    cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(param_2 + 0x14) + 4));
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_channel_thread_is_callers_thread(connection->base.channel_slot->channel)"
                       ,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                       ,0x3e6);
    }
    FUN_0042b644(param_2,0);
  }
  return;
}
