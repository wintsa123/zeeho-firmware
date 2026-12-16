// 功能：初始化任务调度器：断言分配器非空后清零0x50字节结构，以给定量动态初始化优先级队列；失败返回-1，成功则保存分配器、初始化两个内嵌链表并校验调度器，返回0。
// 名称：aws_task_scheduler_init
// 地址：0x56f82c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_task_scheduler_init(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("alloc",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/task_scheduler.c"
                     ,0x38);
  }
  memset(param_1,0,0x50);
  iVar2 = aws_priority_queue_init_dynamic(param_1 + 1,param_2,7,4,&LAB_0056f7e8_1);
  if (iVar2 == 0) {
    *param_1 = param_2;
    FUN_0056ee94(param_1 + 0xc);
    FUN_0056ee94(param_1 + 0x10);
    cVar1 = aws_task_scheduler_is_valid(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_task_scheduler_is_valid(scheduler)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/task_scheduler.c"
                       ,0x45);
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
