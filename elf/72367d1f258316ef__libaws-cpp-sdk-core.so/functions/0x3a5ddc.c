// 功能：签名器 SignRequest 的带 bool 参数重载，把请求和标志透传给 HttpRequest 虚表的签名方法。
// 名称：SignRequest
// 地址：0x3a5ddc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthSigner::SignRequest(Aws::Http::HttpRequest&, bool) const */

undefined4 Aws::Client::AWSAuthSigner::SignRequest(HttpRequest *param_1,bool param_2)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(*(int *)param_1 + 8))(param_1,param_2);
  return uVar1;
}
