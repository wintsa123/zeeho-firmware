// 功能：处理解码 WINDOW_UPDATE：拒绝零增量（PROTOCOL_ERROR），调用流窗口调整函数累加对端窗口，溢出时返回流控错误并重置流
// 名称：aws_h2_stream_on_decoder_window_update
// 地址：0x443414
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 *
aws_h2_stream_on_decoder_window_update
          (undefined4 *param_1,int param_2,int param_3,undefined1 *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined1 *local_50;
  int local_4c;
  int local_48;
  undefined4 *local_44;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  int *local_24;
  int *local_20;
  int local_1c;

  local_50 = param_4;
  local_4c = param_3;
  local_48 = param_2;
  local_44 = param_1;
  iVar2 = FUN_004409f8(param_2);
  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(iVar2 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(s_get_h2_connection(stream)->base.channel_slot->channel)"
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,0x48c);
  }
  *local_50 = 0;
  FUN_00440a90(&local_34,local_48,8);
  iVar2 = aws_h2err_failed(local_34,uStack_30);
  if (iVar2 == 0) {
    if (local_4c == 0) {
      local_24 = (int *)aws_logger_get();
      if ((local_24 != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_24 + 4))(local_24,0x805), 1 < uVar3)) {
        pcVar5 = *(code **)*local_24;
        uVar6 = *(undefined4 *)(local_48 + 0xc);
        uVar7 = *(undefined4 *)(local_48 + 8);
        uVar4 = aws_h2_stream_state_to_str(*(undefined4 *)(local_48 + 0xf8));
        (*pcVar5)(local_24,2,0x805,"id=%u connection=%p state=%s: %s",uVar6,uVar7,uVar4,
                  "Window update frame with 0 increment size");
      }
      aws_h2err_from_h2_code(&local_2c,1);
      FUN_00441bb4(local_44,local_48,local_2c,uStack_28);
    }
    else {
      local_1c = *(int *)(local_48 + 0xfc);
      aws_h2_stream_window_size_change(&local_58,local_48,local_4c,0);
      local_34 = local_58;
      uStack_30 = uStack_54;
      iVar2 = aws_h2err_failed(local_58,uStack_54);
      if (iVar2 == 0) {
        if ((0x100 < *(int *)(local_48 + 0xfc)) && (local_1c < 0x101)) {
          *local_50 = 1;
        }
        *local_44 = 0;
        local_44[1] = 0;
      }
      else {
        local_20 = (int *)aws_logger_get();
        if ((local_20 != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_20 + 4))(local_20,0x805), 1 < uVar3)) {
          pcVar5 = *(code **)*local_20;
          uVar6 = *(undefined4 *)(local_48 + 0xc);
          uVar7 = *(undefined4 *)(local_48 + 8);
          uVar4 = aws_h2_stream_state_to_str(*(undefined4 *)(local_48 + 0xf8));
          (*pcVar5)(local_20,2,0x805,"id=%u connection=%p state=%s: %s",uVar6,uVar7,uVar4,
                    "Window update frame causes the stream flow-control window to exceed the maximum size"
                   );
        }
        FUN_00441bb4(local_44,local_48,local_34,uStack_30);
      }
    }
  }
  else {
    FUN_00441bb4(local_44,local_48,local_34,uStack_30);
  }
  return local_44;
}
