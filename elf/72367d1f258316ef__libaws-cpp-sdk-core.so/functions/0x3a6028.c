// 功能：返回 Bearer 签名器的名称字符串 Bearer。
// 名称：GetName
// 地址：0x3a6028
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthBearerSigner::GetName() const */

char * Aws::Client::AWSAuthBearerSigner::GetName(void)

{
  return "Bearer";
}
