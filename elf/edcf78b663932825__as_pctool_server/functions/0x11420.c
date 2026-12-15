// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000156dc，操作全局量 PTR_FUN_00011420_1_00027dd4、PTR_LAB_00011494_1_00027df0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011420
// 地址：0x11420
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00011420(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00011420_1_00027dd4;
  param_1[1] = &PTR_LAB_00011494_1_00027df0;
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 0xc4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 0x84))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 0x30))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 0xb8))();
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  *param_1 = &DAT_00027e50;
  param_1[1] = &DAT_00027e6c;
  FUN_000156dc(param_1 + 1);
  return param_1;
}
