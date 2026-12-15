// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::VectorImpl::finish_vector、android::SortedVectorImpl::~SortedVectorImpl，操作全局量 PTR_FUN_0001ecb0_1_0003ebf4，返回处理结果。
// 名称：FUN_0001ecb0
// 地址：0x1ecb0
// 组件：networkmanager
// 反编译器：Ghidra 12.2

SortedVectorImpl * FUN_0001ecb0(SortedVectorImpl *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0001ecb0_1_0003ebf4;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl(param_1);
  return param_1;
}
