// 功能：内部函数：作为内部辅助例程执行数据处理；调用 clock_gettime、gettimeofday，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001a1ea8
// 地址：0x1a1ea8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

__time_t * FUN_001a1ea8(__time_t *param_1)

{
  int iVar1;
  timeval local_18;
  timespec local_10;

  iVar1 = clock_gettime(1,&local_10);
  if (iVar1 == 0) {
    *param_1 = local_10.tv_sec;
    param_1[1] = local_10.tv_nsec / 1000;
    return param_1;
  }
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  *param_1 = local_18.tv_sec;
  param_1[1] = local_18.tv_usec;
  return param_1;
}
