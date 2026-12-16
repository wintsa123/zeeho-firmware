// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::VectorImpl::finish_vector、android::SortedVectorImpl::~SortedVectorImpl，操作全局量 PTR_FUN_00016a4c_1_0003dd84，返回处理结果。
// 名称：FUN_00016a4c
// 地址：0x16a4c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

SortedVectorImpl * FUN_00016a4c(SortedVectorImpl *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00016a4c_1_0003dd84;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl(param_1);
  return param_1;
}
