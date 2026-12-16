// 功能：连接层流关闭入口：断言通道线程、流处于 CLOSED 状态（+0xf8==6）且流 ID 非 0，调用 FUN_00437648 完成并移除流，再调用 FUN_00437930 把流 ID/状态写入最近关闭流缓存，缓存失败返回 -1
// 名称：aws_h2_connection_on_stream_closed
// 地址：0x437870
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_h2_connection_on_stream_closed(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(connection->base.channel_slot->channel)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0x71b);
  }
  if (*(int *)(param_2 + 0xf8) != 6) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("stream->thread_data.state == AWS_H2_STREAM_STATE_CLOSED",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0x71c);
  }
  if (*(int *)(param_2 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("stream->base.id != 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0x71d);
  }
  uVar3 = *(undefined4 *)(param_2 + 0xc);
  FUN_00437648(param_1,param_2,param_4);
  iVar2 = FUN_00437930(param_1,uVar3,param_3);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
