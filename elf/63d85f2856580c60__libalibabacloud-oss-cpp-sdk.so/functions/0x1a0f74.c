// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::forward<AlibabaCloud::OSS::ClientConfiguration_const&>、FUN_001a100c，返回处理结果。
// 名称：FUN_001a0f74
// 地址：0x1a0f74
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a0f74(undefined4 param_1,undefined4 param_2,type *param_3)

{
  ClientConfiguration *pCVar1;

  pCVar1 = std::forward<AlibabaCloud::OSS::ClientConfiguration_const&>(param_3);
  FUN_001a100c(param_1,param_2,pCVar1);
  return param_1;
}
