// 功能：H1 出站流任务主体：取下一个流并判断编码器是否在等 chunk，若可写则从通道消息池申请最大写消息，调用 aws_h1_encoder_process 编码头部/正文并发送到下游，编码完重新调度直到无流可发
// 名称：FUN_0042b644
// 地址：0x42b644
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0042b644(int param_1,char param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  code *pcVar9;

  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(connection->base.channel_slot->channel)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x3f9);
  }
  if ((*(byte *)(param_1 + 0x168) & 0x1f) >> 4 != 1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("connection->thread_data.is_outgoing_stream_task_active",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x3fa);
  }
  if (((*(byte *)(param_1 + 0x168) & 2) == 0) && ((*(byte *)(param_1 + 0x168) & 4) == 0)) {
    iVar2 = FUN_0042b1bc(param_1);
    cVar1 = aws_h1_encoder_is_waiting_for_chunks(param_1 + 0xf0);
    if ((iVar2 == 0) || (cVar1 != '\0')) {
      if (((param_2 != '\x01') && (piVar3 = (int *)aws_logger_get(), piVar3 != (int *)0x0)) &&
         (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x801), 5 < uVar4)) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        (**(code **)*piVar3)
                  (piVar3,6,0x801,
                   "id=%p: Outgoing stream task stopped. outgoing_stream=%p waiting_for_chunks:%d",
                   param_1,iVar2,cVar1);
      }
      *(byte *)(param_1 + 0x168) = *(byte *)(param_1 + 0x168) & 0xef;
    }
    else {
      if (((param_2 != '\0') && (piVar3 = (int *)aws_logger_get(), piVar3 != (int *)0x0)) &&
         (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x801), 5 < uVar4)) {
        (**(code **)*piVar3)(piVar3,6,0x801,"id=%p: Outgoing stream task has begun.",param_1);
      }
      puVar5 = (undefined4 *)
               aws_channel_slot_acquire_max_message_for_write(*(undefined4 *)(param_1 + 0x14));
      if (puVar5 == (undefined4 *)0x0) {
        piVar3 = (int *)aws_logger_get();
        if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x801), 1 < uVar4))
        {
          pcVar9 = *(code **)*piVar3;
          uVar6 = aws_last_error();
          uVar7 = aws_last_error();
          uVar7 = aws_error_name(uVar7);
          (*pcVar9)(piVar3,2,0x801,
                    "id=%p: Failed to acquire message from pool, error %d (%s). Closing connection."
                    ,param_1,uVar6,uVar7);
        }
      }
      else {
        puVar5[9] = 0x42b429;
        puVar5[10] = param_1;
        iVar8 = aws_h1_encoder_process(param_1 + 0xf0,puVar5 + 1);
        if (iVar8 == 0) {
          if (puVar5[1] == 0) {
            piVar3 = (int *)aws_logger_get();
            if ((piVar3 != (int *)0x0) &&
               (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x801), 2 < uVar4)) {
              if (iVar2 == 0) {
                iVar2 = 0;
              }
              (**(code **)*piVar3)
                        (piVar3,3,0x801,
                         "id=%p: Current outgoing stream %p sent no data, will try again next tick."
                         ,param_1,iVar2);
            }
            aws_mem_release(*puVar5,puVar5);
            aws_channel_schedule_task_now
                      (*(undefined4 *)(*(int *)(param_1 + 0x14) + 4),param_1 + 0x50);
            return;
          }
          piVar3 = (int *)aws_logger_get();
          if ((piVar3 != (int *)0x0) &&
             (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x801), 5 < uVar4)) {
            (**(code **)*piVar3)
                      (piVar3,6,0x801,"id=%p: Outgoing stream task is sending message of size %zu.",
                       param_1,puVar5[1]);
          }
          iVar2 = aws_channel_slot_send_message(*(undefined4 *)(param_1 + 0x14),puVar5,1);
          if (iVar2 == 0) {
            return;
          }
          piVar3 = (int *)aws_logger_get();
          if ((piVar3 != (int *)0x0) &&
             (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x801), 1 < uVar4)) {
            pcVar9 = *(code **)*piVar3;
            uVar6 = aws_last_error();
            uVar7 = aws_last_error();
            uVar7 = aws_error_name(uVar7);
            (*pcVar9)(piVar3,2,0x801,
                      "id=%p: Failed to send message in write direction, error %d (%s). Closing connection."
                      ,param_1,uVar6,uVar7);
          }
        }
      }
      if (puVar5 != (undefined4 *)0x0) {
        aws_mem_release(*puVar5,puVar5);
      }
      uVar6 = aws_last_error();
      FUN_00429e5c(param_1,uVar6);
    }
  }
  return;
}
