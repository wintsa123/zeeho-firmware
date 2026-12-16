// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004397c、FUN_0004451e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007feb2
// 地址：0x7feb2
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0007feb2(int *param_1)

{
  if (*param_1 == 1) {
    FUN_0004397c(param_1[1]);
  }
  else if (*param_1 == 2) {
    FUN_0004451e(param_1[1]);
  }
  return;
}
