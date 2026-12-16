// 功能：签名器 SignRequest 的带凭据字符串与 bool 参数重载，向 HttpRequest 虚表签名方法转发。
// 名称：SignRequest
// 地址：0x3a5e02
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthSigner::SignRequest(Aws::Http::HttpRequest&, char const*, bool) const */

undefined4 Aws::Client::AWSAuthSigner::SignRequest(HttpRequest *param_1,char *param_2,bool param_3)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(*(int *)param_1 + 8))(param_1,param_2);
  return uVar1;
}
