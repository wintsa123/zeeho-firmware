// 功能：在条件变量上无限等待：断言条件变量与互斥量均已初始化，调用 pthread_cond_wait 释放互斥量等待通知并返回映射后的结果。
// 名称：aws_condition_variable_wait
// 地址：0x56abdc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_condition_variable_wait(pthread_cond_t *param_1,pthread_mutex_t *param_2)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == (pthread_cond_t *)0x0) || (param_1[1].__size[0] != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("condition_variable && condition_variable->initialized",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/posix/condition_variable.c"
                     ,0x47);
  }
  if ((param_2 == (pthread_mutex_t *)0x0) || (param_2[1].__size[0] != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("mutex && mutex->initialized",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/posix/condition_variable.c"
                     ,0x48);
  }
  iVar1 = pthread_cond_wait(param_1,param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0056aa40(iVar1);
  }
  return uVar2;
}
