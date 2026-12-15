// 功能：BuiltInParameters 设置辅助：遍历参数表比较名称以判断对应键是否已存在，返回匹配结果。
// 名称：FUN_00384188
// 地址：0x384188
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00384188(EndpointParameter *param_1,EndpointParameter *param_2)

{
  string *psVar1;
  string *psVar2;
  undefined4 uVar3;

  psVar1 = (string *)Aws::Endpoint::EndpointParameter::GetName_abi_cxx11_(param_2);
  psVar2 = (string *)Aws::Endpoint::EndpointParameter::GetName_abi_cxx11_(param_1);
  uVar3 = std::operator==(psVar1,psVar2);
  return uVar3;
}
