// 功能：内部函数：作为内部辅助例程执行数据处理；对传入参数执行基本运算并返回结果。
// 名称：FUN_001e956c
// 地址：0x1e956c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

InventoryOSSBucketDestination *
FUN_001e956c(InventoryOSSBucketDestination *param_1,InventoryOSSBucketDestination *param_2)

{
  AlibabaCloud::OSS::InventoryOSSBucketDestination::operator=(param_1,param_2);
  return param_1;
}
