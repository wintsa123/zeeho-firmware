// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003cede
// 地址：0x3cede
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0003cede(int *param_1,int param_2)

{
  if (param_1[1] == 0) {
    *param_1 = param_2;
  }
  else {
    *(int *)(param_1[1] + param_1[2]) = param_2;
  }
  *(undefined4 *)(param_2 + param_1[2]) = 0;
  param_1[1] = param_2;
  return;
}
