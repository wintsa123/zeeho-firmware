// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gettimeofday，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00014b40
// 地址：0x14b40
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00014b40(__time_t *param_1)

{
  int iVar1;
  timeval local_10;

  iVar1 = gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  if (iVar1 < 0) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    *param_1 = local_10.tv_sec;
    param_1[1] = local_10.tv_usec * 1000;
  }
  return;
}
