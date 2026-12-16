// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_Destroy_aux<true>::__destroy<AlibabaCloud::OSS::PartRecord*>。
// 名称：FUN_00198f8c
// 地址：0x198f8c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00198f8c(PartRecord *param_1,PartRecord *param_2)

{
  std::_Destroy_aux<true>::__destroy<AlibabaCloud::OSS::PartRecord*>(param_1,param_2);
  return;
}
