// 功能：激活新接收的 H2 流：通道线程内先检查并发流上限 conn+0x150，未满则把流插入活动流哈希表并调用 aws_h2_stream_on_activated；按返回的 1/2 把流挂在可写/可读待处理链表，记录首个活动流时间戳；超限或激活失败则记录日志并走完成/错误收尾
// 名称：FUN_00437aa0
// 地址：0x437aa0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00437aa0(int param_1,int param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 local_38;
  int local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  uint local_1c;

  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(connection->base.channel_slot->channel)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0x754);
  }
  if (param_3 == 0) {
    local_1c = *(uint *)(param_1 + 0x150);
    uVar2 = aws_hash_table_get_entry_count(param_1 + 0x1a0);
    if (uVar2 < local_1c) {
      iVar6 = aws_hash_table_put(param_1 + 0x1a0,*(undefined4 *)(param_2 + 0xc),param_2,0);
      if (iVar6 == 0) {
        local_2c = 0;
        iVar6 = aws_h2_stream_on_activated(param_2,&local_2c);
        if (iVar6 == 0) {
          iVar6 = aws_hash_table_get_entry_count(param_1 + 0x1a0);
          if (iVar6 == 1) {
            local_38 = 0;
            aws_channel_current_clock_time(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4),&local_38);
            *(undefined4 *)(param_1 + 0x230) = (undefined4)local_38;
            *(undefined4 *)(param_1 + 0x234) = local_38._4_4_;
          }
          if (local_2c == 1) {
            FUN_004334f0(param_1 + 0x1c4,param_2 + 0xb0);
            return;
          }
          if (local_2c == 2) {
            FUN_004334f0(param_1 + 0x1a4,param_2 + 0xb0);
            return;
          }
          return;
        }
      }
      else {
        local_20 = (int *)aws_logger_get();
        if ((local_20 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_20 + 4))(local_20,0x805), 1 < uVar2)) {
          pcVar7 = *(code **)*local_20;
          uVar4 = *(undefined4 *)(param_2 + 0xc);
          uVar5 = *(undefined4 *)(param_2 + 8);
          uVar3 = aws_h2_stream_state_to_str(*(undefined4 *)(param_2 + 0xf8));
          (*pcVar7)(local_20,2,0x805,"id=%u connection=%p state=%s: %s",uVar4,uVar5,uVar3,
                    "Failed inserting stream into map");
        }
      }
    }
    else {
      local_24 = (int *)aws_logger_get();
      if ((local_24 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x805), 1 < uVar2)) {
        pcVar7 = *(code **)*local_24;
        uVar4 = *(undefined4 *)(param_2 + 0xc);
        uVar5 = *(undefined4 *)(param_2 + 8);
        uVar3 = aws_h2_stream_state_to_str(*(undefined4 *)(param_2 + 0xf8));
        (*pcVar7)(local_24,2,0x805,"id=%u connection=%p state=%s: %s",uVar4,uVar5,uVar3,
                  "Failed activating stream, max concurrent streams are reached");
      }
      FUN_00432e88(0x825);
    }
  }
  else {
    FUN_00432e88(param_3);
    local_28 = (int *)aws_logger_get();
    if ((local_28 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_28 + 4))(local_28,0x805), 1 < uVar2)) {
      pcVar7 = *(code **)*local_28;
      uVar8 = *(undefined4 *)(param_2 + 0xc);
      uVar9 = *(undefined4 *)(param_2 + 8);
      uVar3 = aws_h2_stream_state_to_str(*(undefined4 *)(param_2 + 0xf8));
      uVar4 = aws_last_error();
      uVar5 = aws_last_error();
      uVar5 = aws_error_name(uVar5);
      (*pcVar7)(local_28,2,0x805,
                "id=%u connection=%p state=%s: Failed activating stream, error %d (%s)",uVar8,uVar9,
                uVar3,uVar4,uVar5);
    }
  }
  uVar3 = aws_last_error();
  FUN_00437648(param_1,param_2,uVar3);
  return;
}
