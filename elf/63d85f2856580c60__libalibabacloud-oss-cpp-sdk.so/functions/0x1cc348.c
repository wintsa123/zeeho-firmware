// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __destroy<AlibabaCloud::OSS::Json::OurReader::ErrorInfo*>。
// 名称：FUN_001cc348
// 地址：0x1cc348
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001cc348(ErrorInfo *param_1,ErrorInfo *param_2)

{
  std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::Json::OurReader::ErrorInfo*>
            (param_1,param_2);
  return;
}
