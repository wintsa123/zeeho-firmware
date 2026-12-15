// 功能：发送 H1 响应：按流是否为 HEAD/无体状态调用 aws_h1_encoder_message_init_from_response 校验并构造响应，加锁检查流状态和是否已创建响应，保存编码消息并置响应标志后调度跨线程写任务；重复响应/状态非法时对应错误 0x820 等消息
// 名称：aws_h1_stream_send_response
// 地址：0x432be0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_h1_stream_send_response(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  undefined1 local_1d;
  int local_1c;
  char local_15;
  int local_14;

  local_1c = FUN_00431f58(param_1);
  local_14 = 0;
  local_1d = *(int *)(param_1 + 0x30) == 2;
  iVar1 = aws_h1_encoder_message_init_from_response
                    (&local_68,*(undefined4 *)(param_1 + 4),param_2,local_1d,param_1 + 0x140);
  if (iVar1 == 0) {
    local_15 = '\0';
    FUN_00431f70(param_1);
    if (*(int *)(param_1 + 0x1a4) == 2) {
      local_14 = 0x820;
    }
    else if ((*(byte *)(param_1 + 0x1b0) & 2) == 0) {
      *(byte *)(param_1 + 0x1b0) = *(byte *)(param_1 + 0x1b0) | 2;
      *(undefined4 *)(param_1 + 0xf8) = local_68;
      *(undefined4 *)(param_1 + 0xfc) = uStack_64;
      *(undefined4 *)(param_1 + 0x100) = uStack_60;
      *(undefined4 *)(param_1 + 0x104) = uStack_5c;
      *(undefined4 *)(param_1 + 0x108) = local_58;
      *(undefined4 *)(param_1 + 0x10c) = uStack_54;
      *(undefined4 *)(param_1 + 0x110) = uStack_50;
      *(undefined4 *)(param_1 + 0x114) = uStack_4c;
      *(undefined4 *)(param_1 + 0x118) = local_48;
      *(undefined4 *)(param_1 + 0x11c) = uStack_44;
      *(undefined4 *)(param_1 + 0x120) = local_40;
      *(undefined4 *)(param_1 + 0x124) = uStack_3c;
      if ((char)local_40 != '\0') {
        *(undefined1 *)(param_1 + 299) = 1;
        *(undefined4 *)(local_1c + 0x1a0) = 0x80a;
      }
      *(byte *)(param_1 + 0x1b0) =
           *(byte *)(param_1 + 0x1b0) & 0xfb | (*(byte *)(param_1 + 0x121) & 1) << 2;
      local_15 = (*(byte *)(param_1 + 0x1b0) & 1) == 0;
      *(byte *)(param_1 + 0x1b0) = *(byte *)(param_1 + 0x1b0) | 1;
    }
    else {
      local_24 = (int *)aws_logger_get();
      if ((local_24 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x805), 1 < uVar2)) {
        (**(code **)*local_24)
                  (local_24,2,0x805,"id=%p: Response already created on the stream",param_1);
      }
      local_14 = 0x26;
    }
    FUN_00431f8e(param_1);
    if (local_14 == 0) {
      local_28 = (int *)aws_logger_get();
      if ((local_28 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_28 + 4))(local_28,0x805), 4 < uVar2)) {
        (**(code **)*local_28)
                  (local_28,5,0x805,"id=%p: Created response on connection=%p: ",param_1,local_1c);
      }
      if (local_15 == '\0') {
        local_2c = (int *)aws_logger_get();
        if ((local_2c != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_2c + 4))(local_2c,0x805), 5 < uVar2)) {
          (**(code **)*local_2c)
                    (local_2c,6,0x805,"id=%p: Stream cross-thread work task was already scheduled.",
                     param_1);
        }
      }
      else {
        FUN_004318d2(param_1 + 0x2c,1);
        local_30 = (int *)aws_logger_get();
        if ((local_30 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_30 + 4))(local_30,0x805), 5 < uVar2)) {
          (**(code **)*local_30)
                    (local_30,6,0x805,"id=%p: Scheduling stream cross-thread work task.",param_1);
        }
        aws_channel_schedule_task_now
                  (*(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + 4),param_1 + 0xb8);
      }
      return 0;
    }
  }
  else {
    local_14 = aws_last_error();
  }
  local_34 = (int *)aws_logger_get();
  if ((local_34 != (int *)0x0) && (uVar2 = (**(code **)(*local_34 + 4))(local_34,0x805), 1 < uVar2))
  {
    pcVar4 = *(code **)*local_34;
    uVar3 = aws_error_name(local_14);
    (*pcVar4)(local_34,2,0x805,"id=%p: Sending response on the stream failed, error %d (%s)",param_1
              ,local_14,uVar3);
  }
  aws_h1_encoder_message_clean_up(&local_68);
  uVar3 = FUN_004318b8(local_14);
  return uVar3;
}
