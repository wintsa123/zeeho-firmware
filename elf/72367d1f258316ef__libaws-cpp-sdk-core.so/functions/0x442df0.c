// 功能：处理 PUSH_PROMISE：校验帧可接收后，因未完整支持 PUSH_PROMISE 而自动拒绝承诺流，记录日志并以错误码 7 发送 RST_STREAM 关闭保留流
// 名称：aws_h2_stream_on_decoder_push_promise
// 地址：0x442df0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 *
aws_h2_stream_on_decoder_push_promise(undefined4 *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_24;
  undefined4 uStack_20;
  int *local_1c;

  iVar2 = FUN_004409f8(param_2);
  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(iVar2 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(s_get_h2_connection(stream)->base.channel_slot->channel)"
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,0x402);
  }
  FUN_00440a90(&local_24,param_2,5);
  iVar2 = aws_h2err_failed(local_24,uStack_20);
  if (iVar2 == 0) {
    local_1c = (int *)aws_logger_get();
    if ((local_1c != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_1c + 4))(local_1c,0x805), 4 < uVar3)) {
      pcVar5 = *(code **)*local_1c;
      uVar6 = *(undefined4 *)(param_2 + 0xc);
      uVar7 = *(undefined4 *)(param_2 + 8);
      uVar4 = aws_h2_stream_state_to_str(*(undefined4 *)(param_2 + 0xf8));
      (*pcVar5)(local_1c,5,0x805,"id=%u connection=%p state=%s: %s",uVar6,uVar7,uVar4,
                "Automatically rejecting promised stream, PUSH_PROMISE is not fully supported");
    }
    uVar4 = FUN_004409f8(param_2);
    iVar2 = aws_h2_connection_send_rst_and_close_reserved_stream(uVar4,param_3,7);
    if (iVar2 == 0) {
      *param_1 = 0;
      param_1[1] = 0;
    }
    else {
      aws_h2err_from_last_error(param_1);
    }
  }
  else {
    FUN_00441bb4(param_1,param_2,local_24,uStack_20);
  }
  return param_1;
}
