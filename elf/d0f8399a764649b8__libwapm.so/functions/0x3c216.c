// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_0003c216
// 地址：0x3c216
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003c216(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  for (; iVar1 < param_1[-1]; param_1 = param_1 + -1) {
    *param_1 = param_1[-1];
  }
  *param_1 = iVar1;
  return;
}
