// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_00183644
// 地址：0x183644
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00183644(undefined4 param_1,void *param_2,type *param_3,type *param_4,type *param_5)

{
  string *psVar1;
  shared_ptr *psVar2;
  ClientConfiguration *pCVar3;
  void *pvVar4;

  psVar1 = std::forward<std::__cxx11::string_const&>(param_3);
  psVar2 = std::forward<std::shared_ptr<AlibabaCloud::OSS::CredentialsProvider>const&>(param_4);
  pCVar3 = std::forward<AlibabaCloud::OSS::ClientConfiguration_const&>(param_5);
  pvVar4 = operator_new(0x158,param_2);
  FUN_00187670(pvVar4,psVar1,psVar2,pCVar3);
  return;
}
