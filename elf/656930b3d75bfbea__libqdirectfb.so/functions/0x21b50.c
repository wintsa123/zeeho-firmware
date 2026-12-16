// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001dac2、FUN_00021a80，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00021b50
// 地址：0x21b50
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

int * FUN_00021b50(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  *param_1 = iVar1;
  FUN_0001dac2(iVar1 + 8);
  if (-1 < (int)((uint)*(byte *)(*param_1 + 0x20) << 0x1f)) {
    FUN_00021a80(param_1);
  }
  return param_1;
}
