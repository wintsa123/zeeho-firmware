// 功能：内部函数：作为内部辅助例程执行数据处理；调用 write，根据条件分支处理。
// 名称：FUN_0003b528
// 地址：0x3b528
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0003b528(undefined4 *param_1)

{
  int __fd;

  __fd = *(int *)*param_1;
  ((int *)*param_1)[3] = -1;
  if (__fd == -1) {
    return;
  }
  write(__fd,"r",1);
  return;
}
