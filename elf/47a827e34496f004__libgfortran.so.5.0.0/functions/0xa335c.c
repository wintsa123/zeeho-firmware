// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getrusage，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a335c
// 地址：0xa335c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000a335c(int *param_1,int *param_2)

{
  int iVar1;
  rusage local_58;

  iVar1 = getrusage(RUSAGE_SELF,&local_58);
  if (iVar1 == 0) {
    *param_1 = local_58.ru_utime.tv_sec + local_58.ru_stime.tv_sec;
    *param_2 = local_58.ru_utime.tv_usec + local_58.ru_stime.tv_usec;
    return;
  }
  *param_1 = -1;
  *param_2 = 0;
  return;
}
