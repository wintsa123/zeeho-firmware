// 功能：调用 AWSClient::GetSignerByName 并返回其结果。
// 名称：GetSignerByName
// 地址：0x37a000
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSUrlPresigner::GetSignerByName(char const*) const */

undefined4 __thiscall
Aws::Client::AWSUrlPresigner::GetSignerByName(AWSUrlPresigner *this,char *param_1)

{
  undefined4 uVar1;

  uVar1 = AWSClient::GetSignerByName(*(AWSClient **)(this + 4),param_1);
  return uVar1;
}
