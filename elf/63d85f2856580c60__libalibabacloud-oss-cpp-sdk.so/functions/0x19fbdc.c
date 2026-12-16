// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::string、AlibabaCloud::OSS::ClientConfiguration::ClientConfiguration、std::__shared_ptr::operator_cast_to_bool、shared_ptr、FUN_001a0b1c，操作全局量 DAT_00273158，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0019fbdc
// 地址：0x19fbdc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0019fbdc(undefined4 *param_1,string *param_2,ClientConfiguration *param_3)

{
  bool bVar1;
  shared_ptr asStack_18 [8];

  *param_1 = &DAT_00273158;
  *(undefined8 *)(param_1 + 2) = 0;
  std::__cxx11::string::string((string *)(param_1 + 4),param_2);
  AlibabaCloud::OSS::ClientConfiguration::ClientConfiguration
            ((ClientConfiguration *)(param_1 + 10),param_3);
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(param_3 + 0xe8));
  if (bVar1) {
    std::shared_ptr<AlibabaCloud::OSS::HttpClient>::shared_ptr
              ((shared_ptr<AlibabaCloud::OSS::HttpClient> *)(param_1 + 0x46),
               (shared_ptr *)(param_3 + 0xe8));
  }
  else {
    FUN_001a0b1c(asStack_18,param_3);
    std::shared_ptr<AlibabaCloud::OSS::HttpClient>::
    shared_ptr<AlibabaCloud::OSS::CurlHttpClient,void>
              ((shared_ptr<AlibabaCloud::OSS::HttpClient> *)(param_1 + 0x46),asStack_18);
    FUN_001a06f8(asStack_18);
  }
  return param_1;
}
