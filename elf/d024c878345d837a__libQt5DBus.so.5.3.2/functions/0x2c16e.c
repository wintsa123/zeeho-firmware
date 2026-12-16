// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022ea8、FUN_0002bee8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002c16e
// 地址：0x2c16e
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_0002c16e(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  *param_1 = iVar1;
  FUN_00022ea8(iVar1 + 8);
  if (-1 < (int)((uint)*(byte *)(*param_1 + 0x20) << 0x1f)) {
    FUN_0002bee8(param_1);
  }
  return param_1;
}
