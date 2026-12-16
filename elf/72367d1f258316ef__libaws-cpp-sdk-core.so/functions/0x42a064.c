// 功能：输出并返回 H1 写回压窗口统计：计算已用/剩余窗口差值，在日志级别足够时打印 connection/stream/buffer 窗口数据，非写回压态返回 -1
// 名称：FUN_0042a064
// 地址：0x42a064
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0042a064(int param_1)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;

  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(connection->base.channel_slot->channel)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x105);
  }
  if ((*(byte *)(param_1 + 0x168) & 4) != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!connection->thread_data.has_switched_protocols",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x106);
  }
  if (*(char *)(param_1 + 0x40) == '\x01') {
    if (*(uint *)(param_1 + 300) < *(uint *)(param_1 + 0x128)) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("connection->thread_data.read_buffer.pending_bytes <= connection->thread_data.read_buffer.capacity && \"This isn\'t fatal, but our math is off\""
                       ,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                       ,0x10d);
    }
    iVar4 = FUN_00428ba0(*(undefined4 *)(param_1 + 300),*(undefined4 *)(param_1 + 0x128));
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 5 < uVar3)) {
      (**(code **)*piVar2)
                (piVar2,6,0x801,"id=%p: Window stats: connection=%zu+%zu stream=%llu buffer=%zu/%zu"
                 ,param_1,*(undefined4 *)(param_1 + 0x130),iVar4 - *(int *)(param_1 + 0x130));
    }
  }
  else {
    iVar4 = -1;
  }
  return iVar4;
}
