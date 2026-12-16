// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012d58
// 地址：0x12d58
// 组件：procrank
// 反编译器：Ghidra 12.2

void FUN_00012d58(int *param_1,int *param_2)

{
  *param_1 = *param_1 + *param_2;
  param_1[1] = param_1[1] + param_2[1];
  param_1[2] = param_1[2] + param_2[2];
  param_1[3] = param_1[3] + param_2[3];
  param_1[4] = param_1[4] + param_2[4];
  if (param_2[6] != 0) {
    if (param_1[6] == 0) {
      param_1[6] = param_2[6];
    }
    *(int *)param_1[7] = param_2[6];
    param_1[7] = param_2[7];
  }
  return;
}
