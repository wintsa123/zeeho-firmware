// 功能：主动发送 PING：校验负载为空或 8 字节，读取高精度时钟生成负载，创建 PING 帧并复制负载；锁内加入待发送队列、置待发标志并调度跨线程任务
// 名称：FUN_004387c0
// 地址：0x4387c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004387c0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  undefined4 local_40;
  undefined4 uStack_3c;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  char local_22;
  char local_21;
  int local_20;
  int local_1c;
  int *local_18;
  int local_14;

  local_14 = param_1;
  if ((param_2 == (int *)0x0) || (*param_2 == 8)) {
    iVar3 = aws_high_res_clock_get_ticks(&local_40);
    if (iVar3 == 0) {
      local_1c = FUN_00434e22(*(undefined4 *)(local_14 + 0x18),param_2,local_40,uStack_3c,param_4,
                              param_3);
      if (local_1c == 0) {
        uVar2 = 0xffffffff;
      }
      else {
        local_20 = aws_h2_frame_new_ping(*(undefined4 *)(local_14 + 0x18),0,local_1c);
        if (local_20 == 0) {
          local_30 = (int *)aws_logger_get();
          if ((local_30 != (int *)0x0) &&
             (uVar1 = (**(code **)(*local_30 + 4))(local_30,0x801), 1 < uVar1)) {
            pcVar4 = *(code **)*local_30;
            uVar2 = aws_last_error();
            uVar2 = aws_error_name(uVar2);
            (*pcVar4)(local_30,2,0x801,"id=%p: Failed to create PING frame, error %s",local_14,uVar2
                     );
          }
          aws_mem_release(*(undefined4 *)(local_14 + 0x18),local_1c);
          uVar2 = 0xffffffff;
        }
        else {
          local_21 = 0;
          FUN_00434154(local_14);
          local_22 = *(char *)(local_14 + 0x2ac);
          if (local_22 == '\x01') {
            local_21 = *(char *)(local_14 + 0x2a4);
            *(undefined1 *)(local_14 + 0x2a4) = 1;
            FUN_004334f0(local_14 + 0x264,local_20 + 8);
            FUN_004334f0(local_14 + 0x284,local_1c + 0x10);
            FUN_00434194(local_14);
            if (local_21 != '\x01') {
              local_28 = (int *)aws_logger_get();
              if ((local_28 != (int *)0x0) &&
                 (uVar1 = (**(code **)(*local_28 + 4))(local_28,0x801), 5 < uVar1)) {
                (**(code **)*local_28)
                          (local_28,6,0x801,"id=%p: %s",local_14,"Scheduling cross-thread work task"
                          );
              }
              aws_channel_schedule_task_now
                        (*(undefined4 *)(*(int *)(local_14 + 0x14) + 4),local_14 + 0x50);
            }
            uVar2 = 0;
          }
          else {
            FUN_00434194(local_14);
            local_2c = (int *)aws_logger_get();
            if ((local_2c != (int *)0x0) &&
               (uVar1 = (**(code **)(*local_2c + 4))(local_2c,0x801), 1 < uVar1)) {
              (**(code **)*local_2c)
                        (local_2c,2,0x801,"id=%p: %s",local_14,
                         "Failed to send ping, connection is closed or closing.");
            }
            aws_h2_frame_destroy(local_20);
            aws_mem_release(*(undefined4 *)(local_14 + 0x18),local_1c);
            uVar2 = FUN_00432e88(0x26);
          }
        }
      }
    }
    else {
      local_34 = (int *)aws_logger_get();
      if ((local_34 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_34 + 4))(local_34,0x801), 1 < uVar1)) {
        pcVar4 = *(code **)*local_34;
        uVar2 = aws_last_error();
        uVar2 = aws_error_name(uVar2);
        (*pcVar4)(local_34,2,0x801,"id=%p: Failed getting the time stamp to start PING, error %s",
                  local_14,uVar2);
      }
      uVar2 = 0xffffffff;
    }
  }
  else {
    local_18 = (int *)aws_logger_get();
    if ((local_18 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_18 + 4))(local_18,0x801), 1 < uVar1)) {
      (**(code **)*local_18)
                (local_18,2,0x801,"id=%p: %s",local_14,
                 "Only 8 bytes opaque data supported for PING in HTTP/2");
    }
    uVar2 = FUN_00432e88(0x22);
  }
  return uVar2;
}
