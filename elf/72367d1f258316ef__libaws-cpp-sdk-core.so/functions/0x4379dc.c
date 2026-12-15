// 功能：发送 RST_STREAM 并关闭已保留的流：创建带 stream id 与错误码的 RST_STREAM 帧并入出站队列，成功后将流记入关闭缓存（状态 3）；帧创建失败记录错误并返回 -1
// 名称：aws_h2_connection_send_rst_and_close_reserved_stream
// 地址：0x4379dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_h2_connection_send_rst_and_close_reserved_stream
          (int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  code *pcVar6;

  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(connection->base.channel_slot->channel)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0x740);
  }
  iVar2 = aws_h2_frame_new_rst_stream(*(undefined4 *)(param_1 + 0x18),param_2,param_3);
  if (iVar2 == 0) {
    piVar3 = (int *)aws_logger_get();
    if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x801), 1 < uVar4)) {
      pcVar6 = *(code **)*piVar3;
      uVar5 = aws_last_error();
      uVar5 = aws_error_name(uVar5);
      (*pcVar6)(piVar3,2,0x801,"id=%p: Error creating RST_STREAM frame, %s",param_1,uVar5);
    }
    uVar5 = 0xffffffff;
  }
  else {
    aws_h2_connection_enqueue_outgoing_frame(param_1,iVar2);
    uVar5 = FUN_00437930(param_1,param_2,3);
  }
  return uVar5;
}
