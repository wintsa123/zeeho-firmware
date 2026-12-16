// 功能：BuiltInParameters 查询辅助：按名称比较 EndpointParameter 并返回匹配项编号/长度编码，用于 GetParameter。
// 名称：FUN_00383fdc
// 地址：0x383fdc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00383fdc(string *param_1,EndpointParameter *param_2)

{
  string *psVar1;
  undefined4 uVar2;

  psVar1 = (string *)Aws::Endpoint::EndpointParameter::GetName_abi_cxx11_(param_2);
  uVar2 = std::operator==(psVar1,param_1);
  return uVar2;
}
