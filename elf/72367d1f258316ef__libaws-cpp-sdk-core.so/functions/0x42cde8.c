// 功能：调用连接的入站请求处理器：确认在通道线程且处于读状态，置位回调进行标志后调用 *(conn+0x3c)(conn,user_data)，结束后清位并返回结果
// 名称：FUN_0042cde8
// 地址：0x42cde8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042cde8(int param_1)

{
  char cVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0x3c) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("connection->base.server_data",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x6f2);
  }
  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(connection->base.channel_slot->channel)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x6f3);
  }
  if ((*(byte *)(param_1 + 0x168) & 8) != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!connection->thread_data.can_create_request_handler_stream",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x6f4);
  }
  if (*(int *)(param_1 + 0xe4) != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!connection->thread_data.incoming_stream",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x6f5);
  }
  *(byte *)(param_1 + 0x168) = *(byte *)(param_1 + 0x168) | 8;
  uVar2 = (*(code *)**(undefined4 **)(param_1 + 0x3c))(param_1,*(undefined4 *)(param_1 + 0x24));
  *(byte *)(param_1 + 0x168) = *(byte *)(param_1 + 0x168) & 0xf7;
  return uVar2;
}
