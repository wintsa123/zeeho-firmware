// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41518184，读写参数对象字段，返回处理结果。
// 名称：FUN_415181ea
// 地址：0x415181ea
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415181ea(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int local_18;
  undefined4 uStack_14;
  int local_10;
  undefined4 uStack_c;

  local_18 = (int)param_1;
  uStack_14 = param_2;
  local_10 = param_3;
  uStack_c = param_4;
  FUN_41518184(&local_18,&local_10);
  *param_1 = local_18;
  param_1[1] = local_10;
  return (int)param_1;
}
