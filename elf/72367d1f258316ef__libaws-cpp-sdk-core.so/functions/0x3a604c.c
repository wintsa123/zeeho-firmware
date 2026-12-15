// 功能：Bearer 签名器的请求签名重载，将请求和字符串参数转发到 HttpRequest 虚表的签名接口。
// 名称：SignRequest
// 地址：0x3a604c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthBearerSigner::SignRequest(Aws::Http::HttpRequest&, char const*, char const*,
   bool) const */

undefined4
Aws::Client::AWSAuthBearerSigner::SignRequest
          (HttpRequest *param_1,char *param_2,char *param_3,bool param_4)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(*(int *)param_1 + 8))
                    (param_1,param_2,param_3,*(code **)(*(int *)param_1 + 8),param_4,param_3);
  return uVar1;
}
