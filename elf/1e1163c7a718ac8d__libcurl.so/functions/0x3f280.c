// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d618，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003f280
// 地址：0x3f280
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0003f280(int param_1)

{
  FUN_0002d618();
  if (*(int *)(param_1 + 0xa90) == 0) {
    *(undefined4 *)(param_1 + 0xa90) = 1;
  }
  if (*(int *)(param_1 + 0xa94) == 0) {
    *(undefined4 *)(param_1 + 0xa94) = 1;
  }
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 600) = 0xffffffff;
  return;
}
