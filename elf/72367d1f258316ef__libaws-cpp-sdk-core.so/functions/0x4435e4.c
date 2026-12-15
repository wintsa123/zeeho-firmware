// 功能：处理解码 END_STREAM：记录结束时间并计算流耗时，校验已接收数据量与 content-length 一致（有尾部头或非固定长度场景例外），不符则按协议错误重置流；否则转为 CLOSED 或 HALF_CLOSED_REMOTE 并通知连接流关闭
// 名称：aws_h2_stream_on_decoder_end_stream
// 地址：0x4435e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_h2_stream_on_decoder_end_stream(undefined4 *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  undefined4 local_2c;
  undefined4 uStack_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  iVar2 = FUN_004409f8(param_2);
  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(iVar2 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(s_get_h2_connection(stream)->base.channel_slot->channel)"
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,0x4a8);
  }
  if (*(int *)(param_2 + 0x54) == -1 && *(int *)(param_2 + 0x50) == -1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("stream->base.metrics.receive_start_timestamp_ns != -1",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,0x4ae);
  }
  if (*(int *)(param_2 + 0x5c) != -1 || *(int *)(param_2 + 0x58) != -1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("stream->base.metrics.receive_end_timestamp_ns == -1",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,0x4af);
  }
  aws_high_res_clock_get_ticks(param_2 + 0x58);
  iVar2 = *(int *)(param_2 + 0x5c);
  iVar5 = *(int *)(param_2 + 0x54);
  bVar9 = *(uint *)(param_2 + 0x58) < *(uint *)(param_2 + 0x50);
  if ((int)((iVar2 - iVar5) - (uint)bVar9) < 0 !=
      (SBORROW4(iVar2,iVar5) != SBORROW4(iVar2 - iVar5,(uint)bVar9))) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("stream->base.metrics.receive_end_timestamp_ns >= stream->base.metrics.receive_start_timestamp_ns"
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,0x4b1);
  }
  *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x58) - *(uint *)(param_2 + 0x50);
  *(uint *)(param_2 + 100) =
       (*(int *)(param_2 + 0x5c) - *(int *)(param_2 + 0x54)) -
       (uint)(*(uint *)(param_2 + 0x58) < *(uint *)(param_2 + 0x50));
  if ((((*(char *)(param_2 + 0x11d) == '\0') || (*(int *)(param_2 + 0x30) == 2)) ||
      (**(int **)(param_2 + 0xa8) == 0x130)) ||
     (*(int *)(param_2 + 300) == *(int *)(param_2 + 0x124) &&
      *(int *)(param_2 + 0x128) == *(int *)(param_2 + 0x120))) {
    if (*(int *)(param_2 + 0xf8) == 4) {
      *(undefined4 *)(param_2 + 0xf8) = 6;
      local_24 = (int *)aws_logger_get();
      if ((local_24 != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_24 + 4))(local_24,0x805), 5 < uVar3)) {
        pcVar6 = *(code **)*local_24;
        uVar7 = *(undefined4 *)(param_2 + 0xc);
        uVar8 = *(undefined4 *)(param_2 + 8);
        uVar4 = aws_h2_stream_state_to_str(*(undefined4 *)(param_2 + 0xf8));
        (*pcVar6)(local_24,6,0x805,"id=%u connection=%p state=%s: %s",uVar7,uVar8,uVar4,
                  "Received END_STREAM. State -> CLOSED");
      }
      uVar4 = FUN_004409f8(param_2);
      iVar2 = aws_h2_connection_on_stream_closed(uVar4,param_2,1,0);
      if (iVar2 != 0) {
        aws_h2err_from_last_error(param_1);
        return param_1;
      }
    }
    else {
      *(undefined4 *)(param_2 + 0xf8) = 5;
      local_20 = (int *)aws_logger_get();
      if ((local_20 != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_20 + 4))(local_20,0x805), 5 < uVar3)) {
        pcVar6 = *(code **)*local_20;
        uVar7 = *(undefined4 *)(param_2 + 0xc);
        uVar8 = *(undefined4 *)(param_2 + 8);
        uVar4 = aws_h2_stream_state_to_str(*(undefined4 *)(param_2 + 0xf8));
        (*pcVar6)(local_20,6,0x805,"id=%u connection=%p state=%s: %s",uVar7,uVar8,uVar4,
                  "Received END_STREAM. State -> HALF_CLOSED_REMOTE");
      }
    }
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    local_1c = (int *)aws_logger_get();
    if ((local_1c != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_1c + 4))(local_1c,0x805), 1 < uVar3)) {
      pcVar6 = *(code **)*local_1c;
      uVar7 = *(undefined4 *)(param_2 + 0xc);
      uVar8 = *(undefined4 *)(param_2 + 8);
      uVar4 = aws_h2_stream_state_to_str(*(undefined4 *)(param_2 + 0xf8));
      (*pcVar6)(local_1c,2,0x805,
                "id=%u connection=%p state=%s: Total received data payload=%llu does not match the received content-length header, which=%lli. Closing malformed stream"
                ,uVar7,uVar8,uVar4);
    }
    aws_h2err_from_h2_code(&local_2c,1);
    FUN_00441bb4(param_1,param_2,local_2c,uStack_28);
  }
  return param_1;
}
