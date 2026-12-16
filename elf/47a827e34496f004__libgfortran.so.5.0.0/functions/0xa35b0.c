// 功能：内部函数：作为内部辅助例程执行数据处理；调用 time、localtime_r，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a35b0
// 地址：0xa35b0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000a35b0(int *param_1)

{
  time_t local_38;
  tm tStack_34;

  local_38 = time((time_t *)0x0);
  if (local_38 != -1) {
    localtime_r(&local_38,&tStack_34);
    *param_1 = tStack_34.tm_mday;
    param_1[1] = tStack_34.tm_mon + 1;
    param_1[2] = tStack_34.tm_year + 0x76c;
  }
  return;
}
