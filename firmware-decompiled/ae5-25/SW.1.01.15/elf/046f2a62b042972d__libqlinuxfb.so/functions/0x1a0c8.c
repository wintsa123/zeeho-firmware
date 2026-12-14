// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001a1cc，操作全局量 PTR_FUN_0001a0c8_1_000337dc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001a0c8
// 地址：0x1a0c8
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001a0c8(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001a0c8_1_000337dc;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 0x10))();
  }
  FUN_0001a1cc(param_1[5]);
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  return param_1;
}
