// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41930be8、FUN_41930c9e，读写参数对象字段，返回处理结果。
// 名称：FUN_41930d3e
// 地址：0x41930d3e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41930d3e(int *param_1,int param_2,undefined4 param_3)

{
  int *local_18;
  int local_14;
  undefined4 uStack_10;

  local_18 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  FUN_41930be8(param_1,param_2,param_2 + 0x34);
  FUN_41930c9e(&local_18,param_2);
  *param_1 = *param_1 + (int)local_18;
  param_1[1] = param_1[1] + local_14;
  param_1[2] = param_1[2] + (int)local_18;
  param_1[3] = param_1[3] + local_14;
  return param_1;
}
