// 功能：立即调度任务：断言调度器、任务及 task->fn 有效并记录日志，初始化优先级队列节点与链表节点，清零任务时间戳，把任务节点追加到立即任务链表并置调度标志为1。
// 名称：aws_task_scheduler_schedule_now
// 地址：0x56fa8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_task_scheduler_schedule_now(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("scheduler",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/task_scheduler.c"
                     ,0x80);
  }
  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_00645b04,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/task_scheduler.c"
                     ,0x81);
  }
  if (*param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("task->fn",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/task_scheduler.c"
                     ,0x82);
  }
  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,1), 4 < uVar2)) {
    (**(code **)*piVar1)
              (piVar1,5,1,"id=%p: Scheduling %s task for immediate execution",param_2,param_2[7]);
  }
  aws_priority_queue_node_init(param_2 + 6);
  FUN_0056ed34(param_2 + 4);
  param_2[2] = 0;
  param_2[3] = 0;
  FUN_0056f2f8(param_1 + 0x40,param_2 + 4);
  *(undefined1 *)(param_2 + 8) = 1;
  return;
}
