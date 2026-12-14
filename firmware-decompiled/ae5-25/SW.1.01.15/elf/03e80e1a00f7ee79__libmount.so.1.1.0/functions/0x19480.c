// 功能：内部函数：作为内部辅助例程执行数据处理；调用 clock_gettime，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00019480
// 地址：0x19480
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00019480(__time_t *param_1)

{
  int iVar1;
  timespec local_10;

  iVar1 = clock_gettime(4,&local_10);
  if (iVar1 == 0) {
    *param_1 = local_10.tv_sec;
    param_1[1] = local_10.tv_nsec / 1000;
  }
  return;
}
