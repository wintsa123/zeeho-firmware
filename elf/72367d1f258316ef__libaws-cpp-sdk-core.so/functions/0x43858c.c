// 功能：修改连接 SETTINGS：校验设置数组与数量匹配，复制设置并创建 SETTINGS 帧；在锁内检查连接开启状态，把帧和设置副本加入待处理队列并调度任务，连接关闭时记录错误并释放
// 名称：FUN_0043858c
// 地址：0x43858c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0043858c(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;

  if ((param_2 == 0) && (param_3 != 0)) {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 1 < uVar3)) {
      (**(code **)*piVar2)
                (piVar2,2,0x801,"id=%p: %s",param_1,
                 "Settings_array is NULL and num_settings is not zero.");
    }
    uVar4 = FUN_00432e88(0x22);
  }
  else {
    iVar5 = FUN_00434da8(*(undefined4 *)(param_1 + 0x18),param_2,param_3,param_4,param_5);
    if (iVar5 == 0) {
      uVar4 = 0xffffffff;
    }
    else {
      iVar6 = aws_h2_frame_new_settings(*(undefined4 *)(param_1 + 0x18),param_2,param_3,0);
      if (iVar6 == 0) {
        piVar2 = (int *)aws_logger_get();
        if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 1 < uVar3))
        {
          pcVar7 = *(code **)*piVar2;
          uVar4 = aws_last_error();
          uVar4 = aws_error_name(uVar4);
          (*pcVar7)(piVar2,2,0x801,"id=%p: Failed to create settings frame, error %s",param_1,uVar4)
          ;
        }
        aws_mem_release(*(undefined4 *)(param_1 + 0x18),iVar5);
        uVar4 = 0xffffffff;
      }
      else {
        FUN_00434154(param_1);
        if (*(char *)(param_1 + 0x2ac) == '\x01') {
          cVar1 = *(char *)(param_1 + 0x2a4);
          *(undefined1 *)(param_1 + 0x2a4) = 1;
          FUN_004334f0(param_1 + 0x264,iVar6 + 8);
          FUN_004334f0(param_1 + 0x274,iVar5 + 8);
          FUN_00434194(param_1);
          if (cVar1 != '\x01') {
            piVar2 = (int *)aws_logger_get();
            if ((piVar2 != (int *)0x0) &&
               (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 5 < uVar3)) {
              (**(code **)*piVar2)
                        (piVar2,6,0x801,"id=%p: %s",param_1,"Scheduling cross-thread work task");
            }
            aws_channel_schedule_task_now
                      (*(undefined4 *)(*(int *)(param_1 + 0x14) + 4),param_1 + 0x50);
          }
          uVar4 = 0;
        }
        else {
          FUN_00434194(param_1);
          piVar2 = (int *)aws_logger_get();
          if ((piVar2 != (int *)0x0) &&
             (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 1 < uVar3)) {
            (**(code **)*piVar2)
                      (piVar2,2,0x801,"id=%p: %s",param_1,
                       "Failed to change settings, connection is closed or closing.");
          }
          aws_h2_frame_destroy(iVar6);
          aws_mem_release(*(undefined4 *)(param_1 + 0x18),iVar5);
          uVar4 = FUN_00432e88(0x26);
        }
      }
    }
  }
  return uVar4;
}
