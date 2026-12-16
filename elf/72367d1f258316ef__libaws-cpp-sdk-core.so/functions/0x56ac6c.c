// 功能：带超时等待条件变量：校验条件变量与互斥量已初始化，读取系统时钟纳秒值并加上相对超时构造绝对 timespec，调用 pthread_cond_timedwait；时钟读取失败返回 -1，其余错误经 FUN_0056aa40 映射。
// 名称：aws_condition_variable_wait_for
// 地址：0x56ac6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_condition_variable_wait_for
          (pthread_cond_t *param_1,pthread_mutex_t *param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 local_28;
  timespec local_20;
  undefined8 local_18;
  int local_c;

  if ((param_1 == (pthread_cond_t *)0x0) || (param_1[1].__size[0] != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("condition_variable && condition_variable->initialized",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/posix/condition_variable.c"
                     ,0x58);
  }
  if ((param_2 == (pthread_mutex_t *)0x0) || (param_2[1].__size[0] != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("mutex && mutex->initialized",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/posix/condition_variable.c"
                     ,0x59);
  }
  local_18 = 0;
  iVar1 = aws_sys_clock_get_ticks(&local_18);
  if (iVar1 == 0) {
    local_28 = 0;
    local_20.tv_sec =
         FUN_0056aa00(param_3 + (uint)local_18,
                      param_4 + local_18._4_4_ + (uint)CARRY4(param_3,(uint)local_18),1000000000,1,
                      &local_28);
    local_20.tv_nsec = (long)local_28;
    local_c = pthread_cond_timedwait(param_1,param_2,&local_20);
    if (local_c == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_0056aa40(local_c);
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
