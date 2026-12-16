// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::SortedVectorImpl::SortedVectorImpl，操作全局量 PTR_FUN_000202bc_1_00042114，返回处理结果。
// 名称：FUN_00020cf4
// 地址：0x20cf4
// 组件：device_server
// 反编译器：Ghidra 12.2

SortedVectorImpl * FUN_00020cf4(SortedVectorImpl *param_1)

{
  android::SortedVectorImpl::SortedVectorImpl(param_1,4,7);
  *(undefined ***)param_1 = &PTR_FUN_000202bc_1_00042114;
  return param_1;
}
