// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012d62，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00013378
// 地址：0x13378
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

int * FUN_00013378(int *param_1,int *param_2)

{
  int iVar1;

  *param_1 = 0;
  param_1[1] = 0;
  if ((*param_2 != 0) && (iVar1 = FUN_00012d62(), iVar1 != 0)) {
    param_1[1] = param_2[1];
    *param_1 = *param_2;
  }
  return param_1;
}
