// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR_FUN_0001347c_1_00024d9c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001347c
// 地址：0x1347c
// 组件：libqminimal.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001347c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001347c_1_00024d9c;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  return param_1;
}
