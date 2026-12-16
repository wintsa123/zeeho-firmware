// 功能：Bearer 签名器的双字符串预签名重载，透传 region、service 及 64 位过期时间。
// 名称：PresignRequest
// 地址：0x3a60c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthBearerSigner::PresignRequest(Aws::Http::HttpRequest&, char const*, char
   const*, long long) const */

undefined4
Aws::Client::AWSAuthBearerSigner::PresignRequest
          (HttpRequest *param_1,char *param_2,char *param_3,longlong param_4)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(*(int *)param_1 + 0x1c))(param_1,param_2,(undefined4)param_4,param_4._4_4_);
  return uVar1;
}
