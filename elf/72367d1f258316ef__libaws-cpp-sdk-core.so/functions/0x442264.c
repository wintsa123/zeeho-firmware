// 功能：编码流 DATA 帧：要求流处于 OPEN 或 HALF_CLOSED_LOCAL 且窗口大于 256 字节，取队首输入流调用帧编码器按流窗口和连接窗口发送；发送 END_STREAM 时弹出写项并转入 CLOSED 或 HALF_CLOSED_LOCAL，编码失败或窗口错误时发送 RST/关闭连接
// 名称：aws_h2_stream_encode_data_frame
// 地址：0x442264
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_h2_stream_encode_data_frame
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_44;
  undefined4 local_40;
  char local_3b;
  char local_3a;
  char local_39;
  undefined4 local_38;
  undefined4 uStack_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  char local_21;
  int local_20;
  int local_1c;

  iVar2 = FUN_004409f8(param_1);
  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(iVar2 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(s_get_h2_connection(stream)->base.channel_slot->channel)"
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,0x314);
  }
  if ((*(int *)(param_1 + 0xf8) != 3) && (*(int *)(param_1 + 0xf8) != 5)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("stream->thread_data.state == AWS_H2_STREAM_STATE_OPEN || stream->thread_data.state == AWS_H2_STREAM_STATE_HALF_CLOSED_REMOTE"
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,0x315);
  }
  local_1c = FUN_004409f8(param_1);
  if (*(uint *)(local_1c + 0x1e8) < 0x101) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("connection->thread_data.window_size_peer > (256)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,0x319);
  }
  if (*(int *)(param_1 + 0xfc) < 0x101) {
    *param_4 = 4;
  }
  else {
    *param_4 = 0;
    local_20 = FUN_00441f0c(param_1);
    if (local_20 == 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("input_stream",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                       ,0x323);
    }
    local_39 = '\0';
    local_3a = '\0';
    local_21 = FUN_00441f28(param_1);
    iVar2 = aws_h2_encode_data_frame
                      (param_2,*(undefined4 *)(param_1 + 0xc),local_20,local_21,0,param_1 + 0xfc,
                       local_1c + 0x1e8,param_3,&local_39,&local_3a);
    if (iVar2 == 0) {
      local_3b = '\0';
      if (local_39 != '\0') {
        FUN_00441e06(param_1,&local_3b);
      }
      if ((local_39 == '\0') || (local_21 == '\0')) {
        *param_4 = 1;
        if (local_3a != '\0') {
          if (local_39 != '\0') {
                    /* WARNING: Subroutine does not return */
            aws_fatal_assert("!input_stream_complete",
                             "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                             ,0x35e);
          }
          *param_4 = 2;
        }
        if (*(int *)(param_1 + 0xfc) < 0x101) {
          *param_4 = 4;
        }
        if (local_3b != '\0') {
          if (local_39 != '\x01') {
                    /* WARNING: Subroutine does not return */
            aws_fatal_assert("input_stream_complete",
                             "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                             ,0x369);
          }
          *param_4 = 3;
        }
      }
      else {
        if (*(int *)(param_1 + 0x44) != -1 || *(int *)(param_1 + 0x40) != -1) {
                    /* WARNING: Subroutine does not return */
          aws_fatal_assert("stream->base.metrics.send_end_timestamp_ns == -1",
                           "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                           ,0x348);
        }
        aws_high_res_clock_get_ticks(param_1 + 0x40);
        *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x40) - *(uint *)(param_1 + 0x38);
        *(uint *)(param_1 + 0x4c) =
             (*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x3c)) -
             (uint)(*(uint *)(param_1 + 0x40) < *(uint *)(param_1 + 0x38));
        if (*(int *)(param_1 + 0xf8) == 5) {
          *(undefined4 *)(param_1 + 0xf8) = 6;
          local_2c = (int *)aws_logger_get();
          if ((local_2c != (int *)0x0) &&
             (uVar3 = (**(code **)(*local_2c + 4))(local_2c,0x805), 5 < uVar3)) {
            pcVar6 = *(code **)*local_2c;
            uVar5 = *(undefined4 *)(param_1 + 0xc);
            uVar7 = *(undefined4 *)(param_1 + 8);
            uVar4 = aws_h2_stream_state_to_str(*(undefined4 *)(param_1 + 0xf8));
            (*pcVar6)(local_2c,6,0x805,"id=%u connection=%p state=%s: %s",uVar5,uVar7,uVar4,
                      "Sent END_STREAM. State -> CLOSED");
          }
          iVar2 = aws_h2_connection_on_stream_closed(local_1c,param_1,1,0);
          if (iVar2 != 0) {
            return 0xffffffff;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0xf8) = 4;
          local_28 = (int *)aws_logger_get();
          if ((local_28 != (int *)0x0) &&
             (uVar3 = (**(code **)(*local_28 + 4))(local_28,0x805), 5 < uVar3)) {
            pcVar6 = *(code **)*local_28;
            uVar5 = *(undefined4 *)(param_1 + 0xc);
            uVar7 = *(undefined4 *)(param_1 + 8);
            uVar4 = aws_h2_stream_state_to_str(*(undefined4 *)(param_1 + 0xf8));
            (*pcVar6)(local_28,6,0x805,"id=%u connection=%p state=%s: %s",uVar5,uVar7,uVar4,
                      "Sent END_STREAM. State -> HALF_CLOSED_LOCAL");
          }
        }
      }
    }
    else {
      local_30 = (int *)aws_logger_get();
      if ((local_30 != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_30 + 4))(local_30,0x805), 1 < uVar3)) {
        pcVar6 = *(code **)*local_30;
        uVar7 = *(undefined4 *)(param_1 + 0xc);
        uVar8 = *(undefined4 *)(param_1 + 8);
        uVar4 = aws_h2_stream_state_to_str(*(undefined4 *)(param_1 + 0xf8));
        uVar5 = aws_last_error();
        uVar5 = aws_error_name(uVar5);
        (*pcVar6)(local_30,2,0x805,"id=%u connection=%p state=%s: Error encoding stream DATA, %s",
                  uVar7,uVar8,uVar4,uVar5);
      }
      aws_h2err_from_last_error(&local_38);
      FUN_00441bb4(&local_44,param_1,local_38,uStack_34);
      iVar2 = aws_h2err_failed(local_44,local_40);
      if (iVar2 != 0) {
        aws_h2_connection_shutdown_due_to_write_err(local_1c,local_40);
      }
    }
  }
  return 0;
}
