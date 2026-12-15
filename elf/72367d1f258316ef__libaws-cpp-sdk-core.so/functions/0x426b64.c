// 功能：释放连接管理器外部引用：加锁递减计数，归零时置状态 2、通知后台工作、调度最终销毁任务并释放引用计数，计数已为零时仅记录告警日志。
// 名称：aws_http_connection_manager_release
// 地址：0x426b64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_http_connection_manager_release(undefined4 *param_1)

{
  uint uVar1;
  undefined1 auStack_70 [80];
  undefined4 local_20;
  int *local_1c;
  int *local_18;
  int *local_14;

  FUN_00425ef8(auStack_70,param_1);
  local_14 = (int *)aws_logger_get();
  if ((local_14 != (int *)0x0) && (uVar1 = (**(code **)(*local_14 + 4))(local_14,0x806), 3 < uVar1))
  {
    (**(code **)*local_14)(local_14,4,0x806,"id=%p: release",param_1);
  }
  aws_mutex_lock(param_1 + 4);
  if (param_1[0x35] == 0) {
    local_18 = (int *)aws_logger_get();
    if ((local_18 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_18 + 4))(local_18,0x806), 1 < uVar1)) {
      (**(code **)*local_18)
                (local_18,2,0x806,
                 "id=%p: Connection manager release called with a zero reference count",param_1);
    }
  }
  else {
    param_1[0x35] = param_1[0x35] + -1;
    if (param_1[0x35] == 0) {
      local_1c = (int *)aws_logger_get();
      if ((local_1c != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_1c + 4))(local_1c,0x806), 3 < uVar1)) {
        (**(code **)*local_1c)
                  (local_1c,4,0x806,"id=%p: ref count now zero, starting shut down process",param_1)
        ;
      }
      param_1[0xb] = 2;
      FUN_0042607c(auStack_70);
      if (param_1[0x3c] != 0) {
        if (param_1[0x3d] == 0) {
                    /* WARNING: Subroutine does not return */
          aws_fatal_assert("manager->cull_event_loop",
                           "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection_manager.c"
                           ,0x3ac);
        }
        local_20 = aws_mem_calloc(*param_1,1,0x28);
        aws_task_init(local_20,0x426559,param_1,"final_scheduled_destruction");
        aws_event_loop_schedule_task_now(param_1[0x3d],local_20);
      }
      aws_ref_count_release(param_1 + 0x36);
    }
  }
  aws_mutex_unlock(param_1 + 4);
  FUN_00426ec0(auStack_70);
  return;
}
