// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gettimeofday、clock_gettime、sysinfo、__errno_location，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000193d8
// 地址：0x193d8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_000193d8(int *param_1)

{
  int iVar1;
  int *piVar2;
  timespec local_60;
  timeval local_58;
  sysinfo local_50;

  iVar1 = gettimeofday(&local_58,(__timezone_ptr_t)0x0);
  if (iVar1 == 0) {
    iVar1 = clock_gettime(7,&local_60);
    if (iVar1 == 0) {
      *param_1 = local_58.tv_sec - local_60.tv_sec;
      iVar1 = local_58.tv_usec - local_60.tv_nsec / 1000;
      param_1[1] = iVar1;
      if (iVar1 < 0) {
        *param_1 = (local_58.tv_sec - local_60.tv_sec) + -1;
        param_1[1] = iVar1 + 1000000;
        return 0;
      }
      return 0;
    }
    iVar1 = sysinfo(&local_50);
    if (iVar1 == 0) {
      param_1[1] = 0;
      *param_1 = local_58.tv_sec - local_50.uptime;
      return 0;
    }
  }
  piVar2 = __errno_location();
  return -*piVar2;
}
