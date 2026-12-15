// 功能：取消连接回收任务并释放任务数据：断言 cull_task 与 cull_event_loop 非空，调用 aws_event_loop_cancel_task 取消任务、释放任务内存并释放 manager 引用计数。
// 名称：FUN_00426558
// 地址：0x426558
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00426558(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = *param_2;
  if (param_2[0x3c] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("manager->cull_task != NULL",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection_manager.c"
                     ,0x2dc);
  }
  if (param_2[0x3d] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("manager->cull_event_loop != NULL",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection_manager.c"
                     ,0x2dd);
  }
  aws_event_loop_cancel_task(param_2[0x3d],param_2[0x3c]);
  aws_mem_release(uVar1,param_1);
  aws_ref_count_release(param_2 + 0x36);
  return;
}
