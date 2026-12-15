// 功能：在调用线程内关闭 H1 连接：错误码为 0 时改用 3，带全部关闭标志调用内部关闭函数
// 名称：FUN_00429e5c
// 地址：0x429e5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00429e5c(int param_1,int param_2)

{
  char cVar1;
  int local_10;

  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(connection->base.channel_slot->channel)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0xb0);
  }
  local_10 = param_2;
  if (param_2 == 0) {
    local_10 = 3;
  }
  FUN_00429cec(param_1,1,1,1,local_10);
  return;
}
