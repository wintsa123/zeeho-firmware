// 功能：取消任务：若任务的链表节点未挂接（next为空），则在已调度标志为1时从优先级队列移除其队列节点；否则把节点从链表中摘除；随后调用 aws_task_run 以状态1运行任务完成取消回调。
// 名称：aws_task_scheduler_cancel_task
// 地址：0x56fe96
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_task_scheduler_cancel_task(int param_1,int param_2)

{
  int local_10;
  int local_c;

  local_10 = param_2;
  local_c = param_1;
  if (*(int *)(param_2 + 0x10) == 0) {
    if (*(char *)(param_2 + 0x20) != '\0') {
      aws_priority_queue_remove(param_1 + 4,&local_10,param_2 + 0x18);
    }
  }
  else {
    FUN_0056f244(param_2 + 0x10);
  }
  aws_task_run(local_10,1);
  return;
}
