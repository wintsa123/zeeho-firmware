// 功能：调度空闲连接回收任务：当存在空闲连接或待回收连接时按需分配并初始化 cull 任务与 event loop，加锁计算下次回收时间（依据最早连接或清理间隔），解锁后以该时间在未来调度任务。
// 名称：FUN_004265e8
// 地址：0x4265e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004265e8(undefined4 *param_1)

{
  undefined4 uVar1;
  longlong local_28;
  int local_1c;
  int local_18;
  int local_14;
  undefined8 local_10;

  if (param_1[0x3b] != 0 || param_1[0x3a] != 0) {
    if (param_1[0x3c] == 0) {
      uVar1 = aws_mem_calloc(*param_1,1,0x28);
      param_1[0x3c] = uVar1;
      aws_task_init(param_1[0x3c],0x427b8d,param_1,"cull_idle_connections");
      aws_ref_count_acquire(param_1 + 0x36);
    }
    if (param_1[0x3d] == 0) {
      uVar1 = aws_event_loop_group_get_next_loop(*(undefined4 *)(param_1[0x1a] + 4));
      param_1[0x3d] = uVar1;
    }
    if (param_1[0x3d] == 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("manager->cull_event_loop != NULL",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection_manager.c"
                       ,0x2f6);
    }
    local_10 = 0;
    aws_mutex_lock(param_1 + 4);
    local_14 = FUN_00424fe8(param_1 + 0xd);
    local_18 = FUN_00424f54(param_1 + 0xd);
    if (local_18 == local_14) {
      local_28 = 0;
      (**(code **)(param_1[1] + 0x10))(&local_28);
      local_10 = FUN_004259e4(param_1[0x3a],param_1[0x3b],1000,1000000000,0);
      local_10 = local_10 + local_28;
    }
    else {
      local_1c = local_18 + -4;
      local_10 = *(longlong *)(local_18 + 0xc);
    }
    aws_mutex_unlock(param_1 + 4);
    aws_event_loop_schedule_task_future
              (param_1[0x3d],param_1[0x3c],(undefined4)local_10,local_10._4_4_);
  }
  return;
}
