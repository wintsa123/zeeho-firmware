// 功能：执行 H2 出站帧发送任务：断言通道线程与活动标志，结合待发帧队列和连接流控条件决定是否从通道槽获取最大写消息；为消息设置写完成回调和连接上下文，调用帧编码/数据编码填充消息并通过 aws_channel_slot_send_message 发出，随后维护调度标志
// 名称：FUN_004350d4
// 地址：0x4350d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004350d4(int param_1,char param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  bool bVar8;
  int iVar9;
  code *pcVar10;

  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(connection->base.channel_slot->channel)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0x28a);
  }
  if (*(char *)(param_1 + 0x142) != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("connection->thread_data.is_outgoing_frames_task_active",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0x28b);
  }
  iVar9 = *(int *)(param_1 + 0x14);
  if (*(char *)(param_1 + 0x141) == '\0') {
    iVar2 = FUN_00433054(param_1 + 0x1d4);
    iVar3 = FUN_00433054(param_1 + 0x1a4);
    if ((*(uint *)(param_1 + 0x1e8) < 0x101) || (*(char *)(param_1 + 0x205) == '\x01')) {
      cVar1 = '\0';
    }
    else {
      cVar1 = '\x01';
    }
    if ((iVar2 == 0) || ((iVar3 == 0 && (cVar1 != '\0')))) {
      bVar8 = true;
    }
    else {
      bVar8 = false;
    }
    if (bVar8) {
      if (((param_2 != '\0') && (piVar4 = (int *)aws_logger_get(), piVar4 != (int *)0x0)) &&
         (uVar5 = (**(code **)(*piVar4 + 4))(piVar4,0x801), 5 < uVar5)) {
        (**(code **)*piVar4)(piVar4,6,0x801,"id=%p: %s",param_1,"Starting outgoing frames task");
      }
      puVar6 = (undefined4 *)aws_channel_slot_acquire_max_message_for_write(iVar9);
      if (puVar6 == (undefined4 *)0x0) {
        piVar4 = (int *)aws_logger_get();
        if ((piVar4 != (int *)0x0) && (uVar5 = (**(code **)(*piVar4 + 4))(piVar4,0x801), 1 < uVar5))
        {
          (**(code **)*piVar4)
                    (piVar4,2,0x801,"id=%p: %s",param_1,
                     "Failed to acquire message from pool, closing connection.");
        }
      }
      else {
        puVar6[9] = 0x434fed;
        puVar6[10] = param_1;
        piVar4 = (int *)aws_logger_get();
        if ((piVar4 != (int *)0x0) && (uVar5 = (**(code **)(*piVar4 + 4))(piVar4,0x801), 5 < uVar5))
        {
          (**(code **)*piVar4)
                    (piVar4,6,0x801,
                     "id=%p: Outgoing frames task acquired message with %zu bytes available",param_1
                     ,puVar6[3] - puVar6[1]);
        }
        iVar2 = FUN_00435528(param_1,puVar6 + 1);
        if ((iVar2 == 0) &&
           (((iVar2 = FUN_00433054(param_1 + 0x1d4), iVar2 == 0 || (cVar1 == '\0')) ||
            (iVar2 = FUN_004356f8(param_1,puVar6 + 1), iVar2 == 0)))) {
          if (puVar6[1] == 0) {
            piVar4 = (int *)aws_logger_get();
            if ((piVar4 != (int *)0x0) &&
               (uVar5 = (**(code **)(*piVar4 + 4))(piVar4,0x801), 2 < uVar5)) {
              (**(code **)*piVar4)
                        (piVar4,3,0x801,"id=%p: %s",param_1,
                         "Outgoing frames task sent no data, will try again next tick.");
            }
            aws_mem_release(*puVar6,puVar6);
            aws_channel_schedule_task_now(*(undefined4 *)(iVar9 + 4),param_1 + 0x90);
            return;
          }
          piVar4 = (int *)aws_logger_get();
          if ((piVar4 != (int *)0x0) &&
             (uVar5 = (**(code **)(*piVar4 + 4))(piVar4,0x801), 5 < uVar5)) {
            (**(code **)*piVar4)
                      (piVar4,6,0x801,"id=%p: Outgoing frames task sending message of size %zu",
                       param_1,puVar6[1]);
          }
          iVar9 = aws_channel_slot_send_message(iVar9,puVar6,1);
          if (iVar9 == 0) {
            return;
          }
          piVar4 = (int *)aws_logger_get();
          if ((piVar4 != (int *)0x0) &&
             (uVar5 = (**(code **)(*piVar4 + 4))(piVar4,0x801), 1 < uVar5)) {
            pcVar10 = *(code **)*piVar4;
            uVar7 = aws_last_error();
            uVar7 = aws_error_name(uVar7);
            (*pcVar10)(piVar4,2,0x801,
                       "id=%p: Failed to send channel message: %s. Closing connection.",param_1,
                       uVar7);
          }
        }
      }
      uVar7 = aws_last_error();
      if (puVar6 != (undefined4 *)0x0) {
        aws_mem_release(*puVar6,puVar6);
      }
      aws_h2_connection_shutdown_due_to_write_err(param_1,uVar7);
    }
    else {
      if (((param_2 != '\x01') && (piVar4 = (int *)aws_logger_get(), piVar4 != (int *)0x0)) &&
         (uVar5 = (**(code **)(*piVar4 + 4))(piVar4,0x801), 5 < uVar5)) {
        (**(code **)*piVar4)
                  (piVar4,6,0x801,
                   "id=%p: Outgoing frames task stopped. has_control_frames:%d has_data_frames:%d may_write_data_frames:%d"
                   ,param_1,iVar2 == 0,iVar3 == 0,cVar1);
      }
      *(undefined1 *)(param_1 + 0x142) = 0;
      if (*(char *)(param_1 + 0x205) != '\0') {
        FUN_004393b0(param_1);
      }
    }
  }
  return;
}
