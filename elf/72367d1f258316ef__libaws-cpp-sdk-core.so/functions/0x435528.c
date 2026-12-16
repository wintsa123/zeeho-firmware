// 功能：编码普通 H2 控制帧到发送消息：循环从待发链表取首帧，调用 aws_h2_encode_frame 写入缓冲；整帧编完后摘链销毁并更新当前帧指针，空间不足则保留帧并停止，编码失败记录帧类型/流 ID/错误名并返回 -1
// 名称：FUN_00435528
// 地址：0x435528
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00435528(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  char local_31;
  int *local_30;
  int *local_2c;
  int *local_28;
  int local_24;
  int local_20;
  int local_1c;

  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(connection->base.channel_slot->channel)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0x2fa);
  }
  local_1c = param_1 + 0x1d4;
  while( true ) {
    cVar1 = FUN_00433054(local_1c);
    if (cVar1 == '\x01') {
      return 0;
    }
    local_20 = FUN_004335b4(local_1c);
    local_24 = local_20 + -8;
    *(int *)(param_1 + 0x1f8) = local_24;
    iVar2 = aws_h2_encode_frame(param_1 + 0xdc,local_24,param_2,&local_31);
    if (iVar2 != 0) {
      local_30 = (int *)aws_logger_get();
      if ((local_30 != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_30 + 4))(local_30,0x801), 1 < uVar3)) {
        pcVar6 = *(code **)*local_30;
        uVar4 = aws_h2_frame_type_to_str(*(undefined4 *)(local_24 + 0x10));
        uVar7 = *(undefined4 *)(local_24 + 0x14);
        uVar5 = aws_last_error();
        uVar5 = aws_error_name(uVar5);
        (*pcVar6)(local_30,2,0x801,"id=%p: Error encoding frame: type=%s stream=%u error=%s",param_1
                  ,uVar4,uVar7,uVar5);
      }
      return 0xffffffff;
    }
    if (local_31 != '\x01') break;
    FUN_0043343c(local_20);
    aws_h2_frame_destroy(local_24);
    *(undefined4 *)(param_1 + 0x1f8) = 0;
  }
  if (*param_2 == 0) {
    local_2c = (int *)aws_logger_get();
    if ((local_2c != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_2c + 4))(local_2c,0x801), 1 < uVar3)) {
      pcVar6 = *(code **)*local_2c;
      uVar4 = aws_h2_frame_type_to_str(*(undefined4 *)(local_24 + 0x10));
      (*pcVar6)(local_2c,2,0x801,
                "id=%p: Message is too small for encoder. frame-type=%s stream=%u available-space=%zu"
                ,param_1,uVar4,*(undefined4 *)(local_24 + 0x14),param_2[2]);
    }
    FUN_00432e88(0x26);
    return 0xffffffff;
  }
  local_28 = (int *)aws_logger_get();
  if (local_28 == (int *)0x0) {
    return 0;
  }
  uVar3 = (**(code **)(*local_28 + 4))(local_28,0x801);
  if (uVar3 < 6) {
    return 0;
  }
  (**(code **)*local_28)
            (local_28,6,0x801,"id=%p: %s",param_1,
             "Outgoing frames task filled message, and has more frames to send later");
  return 0;
}
