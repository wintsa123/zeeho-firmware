// 功能：发起 H2 连接关闭：根据本地/远程/错误标志分别置位 +0x140/+0x141（要求通道线程），加锁写入关闭错误码 0x80a 并清标志，错误路径记录日志并调用 aws_channel_shutdown
// 名称：FUN_004342e2
// 地址：0x4342e2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004342e2(int param_1,char param_2,char param_3,char param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;

  if (((param_2 != '\x01') && (param_3 != '\x01')) && (param_4 != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("stop_reading || stop_writing || schedule_shutdown",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0xfb);
  }
  if (param_2 != '\0') {
    cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_channel_thread_is_callers_thread(connection->base.channel_slot->channel)"
                       ,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                       ,0xfe);
    }
    *(undefined1 *)(param_1 + 0x140) = 1;
  }
  if (param_3 != '\0') {
    cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_channel_thread_is_callers_thread(connection->base.channel_slot->channel)"
                       ,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                       ,0x103);
    }
    *(undefined1 *)(param_1 + 0x141) = 1;
  }
  FUN_00434154(param_1);
  *(undefined4 *)(param_1 + 0x2b0) = 0x80a;
  *(undefined1 *)(param_1 + 0x2ac) = 0;
  FUN_00434194(param_1);
  if (param_4 != '\0') {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 3 < uVar3)) {
      pcVar5 = *(code **)*piVar2;
      uVar4 = aws_error_name(param_5);
      (*pcVar5)(piVar2,4,0x801,"id=%p: Shutting down connection with error code %d (%s).",param_1,
                param_5,uVar4);
    }
    aws_channel_shutdown(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4),param_5);
  }
  return;
}
