// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003b528、write，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020a0c
// 地址：0x20a0c
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00020a0c(int param_1)

{
  int __fd;

  if (*(int *)(param_1 + 0x24) == 0) {
    return;
  }
  FUN_0003b528();
  __fd = *(int *)**(undefined4 **)(param_1 + 0x24);
  ((int *)**(undefined4 **)(param_1 + 0x24))[3] = *(int *)(param_1 + 0x2c);
  if (__fd == -1) {
    return;
  }
  write(__fd,"r",1);
  return;
}
