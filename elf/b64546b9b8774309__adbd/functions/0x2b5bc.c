// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002b5bc
// 地址：0x2b5bc
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002b5bc(int *param_1,int *param_2)

{
  if (*param_1 == *param_2) {
    (*(code *)param_2[1])(param_1,param_2[2]);
  }
  return;
}
