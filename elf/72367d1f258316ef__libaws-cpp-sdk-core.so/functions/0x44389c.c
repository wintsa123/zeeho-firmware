// 功能：处理解码 RST_STREAM：校验帧可接收，记录对端错误码，把流状态置为 CLOSED 并通知连接流已关闭；按收到重置而非正常关闭的场景选择错误码 0x81d
// 名称：aws_h2_stream_on_decoder_rst_stream
// 地址：0x44389c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_h2_stream_on_decoder_rst_stream(undefined4 *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_2c;
  undefined4 uStack_28;
  int *local_24;
  int *local_20;
  undefined4 local_1c;

  iVar2 = FUN_004409f8(param_2);
  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(iVar2 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(s_get_h2_connection(stream)->base.channel_slot->channel)"
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,0x4ea);
  }
  FUN_00440a90(&local_2c,param_2,3);
  iVar2 = aws_h2err_failed(local_2c,uStack_28);
  if (iVar2 == 0) {
    if (((*(int *)(param_2 + 0xa8) == 0) || (param_3 != 0)) || (*(int *)(param_2 + 0xf8) != 5)) {
      local_1c = 0x81d;
      local_20 = (int *)aws_logger_get();
      if ((local_20 != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_20 + 4))(local_20,0x805), 1 < uVar3)) {
        pcVar6 = *(code **)*local_20;
        uVar7 = *(undefined4 *)(param_2 + 0xc);
        uVar8 = *(undefined4 *)(param_2 + 8);
        uVar4 = aws_h2_stream_state_to_str(*(undefined4 *)(param_2 + 0xf8));
        uVar5 = aws_http2_error_code_to_str(param_3);
        (*pcVar6)(local_20,2,0x805,
                  "id=%u connection=%p state=%s: Peer terminated stream with HTTP/2 RST_STREAM frame, error-code=0x%x(%s)"
                  ,uVar7,uVar8,uVar4,param_3,uVar5);
      }
    }
    else {
      local_1c = 0;
    }
    *(undefined4 *)(param_2 + 0xf8) = 6;
    *(int *)(param_2 + 0x188) = param_3;
    *(undefined4 *)(param_2 + 0x18c) = 0;
    local_24 = (int *)aws_logger_get();
    if ((local_24 != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_24 + 4))(local_24,0x805), 5 < uVar3)) {
      pcVar6 = *(code **)*local_24;
      uVar7 = *(undefined4 *)(param_2 + 0xc);
      uVar8 = *(undefined4 *)(param_2 + 8);
      uVar4 = aws_h2_stream_state_to_str(*(undefined4 *)(param_2 + 0xf8));
      uVar5 = aws_http2_error_code_to_str(param_3);
      (*pcVar6)(local_24,6,0x805,
                "id=%u connection=%p state=%s: Received RST_STREAM code=0x%x(%s). State -> CLOSED",
                uVar7,uVar8,uVar4,param_3,uVar5);
    }
    uVar4 = FUN_004409f8(param_2);
    iVar2 = aws_h2_connection_on_stream_closed(uVar4,param_2,2,local_1c);
    if (iVar2 == 0) {
      *param_1 = 0;
      param_1[1] = 0;
    }
    else {
      aws_h2err_from_last_error(param_1);
    }
  }
  else {
    *param_1 = local_2c;
    param_1[1] = uStack_28;
  }
  return param_1;
}
