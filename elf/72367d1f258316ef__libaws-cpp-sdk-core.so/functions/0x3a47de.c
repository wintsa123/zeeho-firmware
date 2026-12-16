// 功能：ECSCredentialsClient::SetToken：将传入 token 移动赋值到 +0x78 成员。
// 名称：SetToken
// 地址：0x3a47de
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::ECSCredentialsClient::SetToken(std::__cxx11::string) */

void __thiscall
Aws::Internal::ECSCredentialsClient::SetToken(ECSCredentialsClient *this,string *param_2)

{
  type *ptVar1;

  ptVar1 = std::move<std::__cxx11::string&>(param_2);
  std::__cxx11::string::operator=((string *)(this + 0x78),(string *)ptVar1);
  return;
}
