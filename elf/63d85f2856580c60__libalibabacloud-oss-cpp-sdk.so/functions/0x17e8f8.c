// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::forward<std::__cxx11::string_const&>、std::shared_ptr<AlibabaCloud::OSS::CredentialsProvider>const&>、std::forward<AlibabaCloud::OSS::ClientConfiguration_const&>、FUN_0017ff80。
// 名称：FUN_0017e8f8
// 地址：0x17e8f8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0017e8f8(undefined4 param_1,undefined4 param_2,type *param_3,type *param_4,type *param_5)

{
  string *psVar1;
  shared_ptr *psVar2;
  ClientConfiguration *pCVar3;

  psVar1 = std::forward<std::__cxx11::string_const&>(param_3);
  psVar2 = std::forward<std::shared_ptr<AlibabaCloud::OSS::CredentialsProvider>const&>(param_4);
  pCVar3 = std::forward<AlibabaCloud::OSS::ClientConfiguration_const&>(param_5);
  FUN_0017ff80(param_1,param_2,psVar1,psVar2,pCVar3);
  return param_1;
}
