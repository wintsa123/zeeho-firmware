// 功能：出站消息写完成回调：写入成功时用 aws_channel_schedule_task_now 重新调度连接发送任务；失败时记录错误并调用 FUN_00429e5c 关闭连接
// 名称：FUN_0042b428
// 地址：0x42b428
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0042b428(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;

  if ((*(byte *)(param_4 + 0x168) & 0x1f) >> 4 != 1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("connection->thread_data.is_outgoing_stream_task_active",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x3be);
  }
  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(param_4 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(connection->base.channel_slot->channel)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x3bf);
  }
  if (param_3 == 0) {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 5 < uVar3)) {
      (**(code **)*piVar2)
                (piVar2,6,0x801,
                 "id=%p: Message finished writing to network. Rescheduling outgoing stream task.",
                 param_4);
    }
    aws_channel_schedule_task_now(param_1,param_4 + 0x50);
  }
  else {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 5 < uVar3)) {
      pcVar5 = *(code **)*piVar2;
      uVar4 = aws_error_name(param_3);
      (*pcVar5)(piVar2,6,0x801,"id=%p: Message did not write to network, error %d (%s)",param_4,
                param_3,uVar4);
    }
    FUN_00429e5c(param_4,param_3);
  }
  return;
}
