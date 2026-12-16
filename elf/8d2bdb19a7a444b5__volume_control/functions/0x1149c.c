// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase，操作全局量 PTR_LAB_000113bc_1_00021e70、PTR_LAB_00011594_1_00021ea0，读写参数对象字段，返回处理结果。
// 名称：FUN_0001149c
// 地址：0x1149c
// 组件：volume_control
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001149c(undefined4 *param_1)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 1));
  *param_1 = &PTR_LAB_000113bc_1_00021e70;
  param_1[1] = &PTR_LAB_00011594_1_00021ea0;
  return param_1;
}
