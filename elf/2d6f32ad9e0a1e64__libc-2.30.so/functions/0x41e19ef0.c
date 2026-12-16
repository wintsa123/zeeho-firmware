// 功能：内部函数：中止执行流程或报告断言失败；调用 clock_gettime、gettimeofday、__libc_fatal、__assert_fail，使用字符串 "Fatal error: gettimeofday system call failed "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41e19ef0
// 地址：0x41e19ef0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int * FUN_41e19ef0(int *param_1)

{
  int iVar1;
  timespec local_20;
  timeval local_18;

  iVar1 = clock_gettime(1,&local_20);
  if (iVar1 != 0) {
    iVar1 = gettimeofday(&local_18,(__timezone_ptr_t)0x0);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __libc_fatal("Fatal error: gettimeofday system call failed\n");
    }
    local_20.tv_nsec = local_18.tv_usec * 1000;
    local_20.tv_sec = local_18.tv_sec;
  }
  if (local_20.tv_sec < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("result.current.tv_sec >= 0","deadline.c",0x27,"__deadline_current_time");
  }
  *param_1 = local_20.tv_sec;
  param_1[1] = local_20.tv_nsec;
  return param_1;
}
