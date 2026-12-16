// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __copy_m<AlibabaCloud::OSS::Json::OurReader::ErrorInfo*>，返回处理结果。
// 名称：FUN_001cdd0e
// 地址：0x1cdd0e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

ErrorInfo ** FUN_001cdd0e(ErrorInfo **param_1,ErrorInfo **param_2,ErrorInfo **param_3)

{
  ErrorInfo **ppEVar1;

  ppEVar1 = std::__copy_move<false,true,std::random_access_iterator_tag>::
            __copy_m<AlibabaCloud::OSS::Json::OurReader::ErrorInfo*>(param_1,param_2,param_3);
  return ppEVar1;
}
