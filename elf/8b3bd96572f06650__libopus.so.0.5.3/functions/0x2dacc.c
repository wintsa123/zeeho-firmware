// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002dacc
// 地址：0x2dacc
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0002dacc(int *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;

  if (param_4 < 1) {
    *param_2 = param_3 + *param_2;
    return;
  }
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    *param_1 = *param_1 + param_3;
    param_1 = param_1 + param_4 + 1;
  } while (param_4 != iVar1);
  *param_2 = param_3 + *param_2;
  return;
}
