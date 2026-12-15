// 功能：选择并启动下一个出站 H1 流：编码器不在消息中时结算当前流，若当前为最终流则标记连接不再发送并关闭；否则从待发送链表找状态为空闲的流设为当前出站流并清理已完成流
// 名称：FUN_0042b1bc
// 地址：0x42b1bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0042b1bc(int param_1)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int local_1c;
  int local_14;

  local_14 = *(int *)(param_1 + 0xe0);
  bVar1 = false;
  if ((local_14 != 0) &&
     (cVar2 = aws_h1_encoder_is_message_in_progress(param_1 + 0xf0), cVar2 != '\x01')) {
    FUN_0042afb8(local_14);
    if (*(char *)(local_14 + 299) != '\0') {
      piVar3 = (int *)aws_logger_get();
      if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x801), 5 < uVar4)) {
        (**(code **)*piVar3)
                  (piVar3,6,0x801,
                   "id=%p: Done sending final stream, no further streams will be sent.",param_1);
      }
      FUN_00429cec(param_1,0,1,0,0);
    }
    if (*(char *)(local_14 + 0x129) != '\0') {
      iVar5 = FUN_0042944c(param_1 + 0xd0);
      if (local_14 + 0xb0 != iVar5) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("&current->node == aws_linked_list_begin(&connection->thread_data.stream_list)"
                         ,
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                         ,0x36e);
      }
      FUN_0042a974(local_14,0);
    }
    local_14 = 0;
    bVar1 = true;
  }
  if ((local_14 == 0) && ((*(byte *)(param_1 + 0x168) & 3) >> 1 != 1)) {
    for (local_1c = FUN_0042944c(param_1 + 0xd0); iVar5 = FUN_004294e0(param_1 + 0xd0),
        local_1c != iVar5; local_1c = FUN_00429608(local_1c)) {
      if (*(char *)(local_1c + 0x78) == '\0') {
        if ((*(int *)(param_1 + 0x3c) == 0) || ((*(byte *)(local_1c + 0xd8) & 1) == 1)) {
          bVar1 = true;
          local_14 = local_1c + -0xb0;
        }
        break;
      }
    }
  }
  if (bVar1) {
    piVar3 = (int *)aws_logger_get();
    if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x801), 5 < uVar4)) {
      if (local_14 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = local_14;
      }
      (**(code **)*piVar3)(piVar3,6,0x801,"id=%p: Current outgoing stream is now %p.",param_1,iVar5)
      ;
    }
    FUN_0042ad6a(param_1,local_14);
    if (local_14 != 0) {
      if (*(int *)(local_14 + 0x3c) != -1 || *(int *)(local_14 + 0x38) != -1) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("current->base.metrics.send_start_timestamp_ns == -1",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                         ,0x3a0);
      }
      aws_high_res_clock_get_ticks(local_14 + 0x38);
      iVar5 = aws_h1_encoder_start_message(param_1 + 0xf0,local_14 + 0xf8,local_14);
      if (*(int *)(param_1 + 0xf4) != 0) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("connection->thread_data.encoder.state == AWS_H1_ENCODER_STATE_INIT",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                         ,0x3a6);
      }
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert(&DAT_005a44d8,
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                         ,0x3a7);
      }
    }
    if (*(int *)(param_1 + 0x38) != 0) {
      FUN_0042ae56(param_1);
    }
  }
  return local_14;
}
