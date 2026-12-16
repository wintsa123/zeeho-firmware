// 功能：在连接线程发送优雅关闭 GOAWAY：根据是否允许新流选择最后流 ID（取流集合已处理 ID 或最大 31 位值），若已有更小的 GOAWAY 则忽略；否则创建 GOAWAY 帧并入队发送，失败时按写错误关闭连接
// 名称：FUN_00438cb8
// 地址：0x438cb8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00438cb8(int param_1,undefined4 param_2,char param_3,undefined4 *param_4)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 local_28;
  undefined4 local_24;
  int *local_20;
  int *local_1c;
  int local_18;
  uint local_14;

  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(connection->base.channel_slot->channel)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0x99e);
  }
  if (param_3 == '\0') {
    local_14 = FUN_00433be0(*(undefined4 *)(param_1 + 0x19c),*(undefined4 *)(param_1 + 500));
  }
  else {
    local_14 = 0x7fffffff;
  }
  if (*(uint *)(param_1 + 500) < local_14) {
    local_20 = (int *)aws_logger_get();
    if ((local_20 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_20 + 4))(local_20,0x801), 4 < uVar2)) {
      (**(code **)*local_20)
                (local_20,5,0x801,"id=%p: %s",param_1,
                 "GOAWAY frame with lower last stream id has been sent, ignoring sending graceful shutdown warning."
                );
    }
  }
  else {
    memset(&local_28,0,8);
    if (param_4 != (undefined4 *)0x0) {
      local_28 = *param_4;
      local_24 = param_4[1];
    }
    local_18 = aws_h2_frame_new_goaway
                         (*(undefined4 *)(param_1 + 0x18),local_14,param_2,local_28,local_24);
    if (local_18 == 0) {
      local_1c = (int *)aws_logger_get();
      if ((local_1c != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x801), 1 < uVar2)) {
        pcVar4 = *(code **)*local_1c;
        uVar3 = aws_last_error();
        uVar3 = aws_error_name(uVar3);
        (*pcVar4)(local_1c,2,0x801,"id=%p: Error creating GOAWAY frame, %s",param_1,uVar3);
      }
      uVar3 = aws_last_error();
      aws_h2_connection_shutdown_due_to_write_err(param_1,uVar3);
    }
    else {
      *(uint *)(param_1 + 500) = local_14;
      FUN_00434154(param_1);
      *(uint *)(param_1 + 0x2b4) = local_14;
      *(undefined4 *)(param_1 + 0x2b8) = param_2;
      FUN_00434194(param_1);
      aws_h2_connection_enqueue_outgoing_frame(param_1,local_18);
    }
  }
  return;
}
