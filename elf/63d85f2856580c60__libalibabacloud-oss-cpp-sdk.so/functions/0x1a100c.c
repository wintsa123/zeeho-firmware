// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::forward<AlibabaCloud::OSS::ClientConfiguration_const&>、FUN_001a11fc，读写参数对象字段，返回处理结果。
// 名称：FUN_001a100c
// 地址：0x1a100c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001a100c(undefined4 *param_1,undefined4 param_2,type *param_3)

{
  ClientConfiguration *pCVar1;

  *param_1 = 0;
  pCVar1 = std::forward<AlibabaCloud::OSS::ClientConfiguration_const&>(param_3);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<AlibabaCloud::OSS::CurlHttpClient,std::allocator<AlibabaCloud::OSS::CurlHttpClient>,AlibabaCloud::OSS::ClientConfiguration_const&>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(param_1 + 1),param_1,param_2,pCVar1);
  FUN_001a11fc(param_1,*param_1);
  return param_1;
}
