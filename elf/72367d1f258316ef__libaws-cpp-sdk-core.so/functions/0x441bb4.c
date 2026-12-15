// 功能：以发送 RST_STREAM 关闭流：确认通道线程，状态置为 CLOSED，创建 RST_STREAM 帧入队，保存错误码并通知连接流已关闭，同时日志记录状态转换
// 名称：FUN_00441bb4
// 地址：0x441bb4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00441bb4(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;

  iVar2 = FUN_004409f8(param_2);
  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(iVar2 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(s_get_h2_connection(stream)->base.channel_slot->channel)"
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,0x27d);
  }
  if (*(int *)(param_2 + 0xf8) == 6) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("stream->thread_data.state != AWS_H2_STREAM_STATE_CLOSED",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,0x27e);
  }
  uVar3 = FUN_004409f8(param_2);
  *(undefined4 *)(param_2 + 0xf8) = 6;
  piVar4 = (int *)aws_logger_get();
  if ((piVar4 != (int *)0x0) && (uVar5 = (**(code **)(*piVar4 + 4))(piVar4,0x805), 4 < uVar5)) {
    pcVar8 = *(code **)*piVar4;
    uVar9 = *(undefined4 *)(param_2 + 0xc);
    uVar10 = *(undefined4 *)(param_2 + 8);
    uVar6 = aws_h2_stream_state_to_str(*(undefined4 *)(param_2 + 0xf8));
    uVar7 = aws_http2_error_code_to_str(param_3);
    (*pcVar8)(piVar4,5,0x805,
              "id=%u connection=%p state=%s: Sending RST_STREAM with error code %s (0x%x). State -> CLOSED"
              ,uVar9,uVar10,uVar6,uVar7,param_3);
  }
  iVar2 = aws_h2_frame_new_rst_stream
                    (*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 0xc),param_3);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("rst_stream_frame != NULL",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,0x28d);
  }
  aws_h2_connection_enqueue_outgoing_frame(uVar3,iVar2);
  *(undefined4 *)(param_2 + 0x180) = param_3;
  *(undefined4 *)(param_2 + 0x184) = 0;
  iVar2 = aws_h2_connection_on_stream_closed(uVar3,param_2,3,param_4);
  if (iVar2 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    aws_h2err_from_last_error(param_1);
  }
  return param_1;
}
