// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __destroy<AlibabaCloud::OSS::Json::OurReader::StructuredError*>。
// 名称：FUN_001c8af6
// 地址：0x1c8af6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c8af6(StructuredError *param_1,StructuredError *param_2)

{
  std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::Json::OurReader::StructuredError*>
            (param_1,param_2);
  return;
}
