// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418d9ad0、FUN_4191166a，读写参数对象字段，返回处理结果。
// 名称：FUN_418e4ab0
// 地址：0x418e4ab0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418e4ab0(undefined4 *param_1,int param_2)

{
  undefined4 *local_18;
  int iStack_14;

  *param_1 = 0;
  param_1[1] = 0;
  local_18 = param_1;
  iStack_14 = param_2;
  FUN_418d9ad0(&local_18,param_2 + 0xac);
  *param_1 = local_18;
  param_1[1] = iStack_14;
  FUN_4191166a(&local_18,param_2 + 0x14,param_1);
  *param_1 = local_18;
  param_1[1] = iStack_14;
  return param_1;
}
