// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003c1a4
// 地址：0x3c1a4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003c1a4(double *param_1)

{
  double dVar1;
  double dVar2;

  dVar1 = *param_1;
  while( true ) {
    dVar2 = param_1[-1];
    if (dVar2 <= dVar1) break;
    *param_1 = dVar2;
    param_1 = param_1 + -1;
  }
  *param_1 = dVar1;
  return;
}
