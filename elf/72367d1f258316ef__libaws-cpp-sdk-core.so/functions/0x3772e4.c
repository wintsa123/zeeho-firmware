// 功能：AWSAuthV4Signer::PresignRequest：解析请求 URI/头与 TTL，按 SigV4 规则生成预签名查询参数并写入请求或返回 URL。（参数：Aws::Http::HttpRequest&, long long const）
// 名称：PresignRequest
// 地址：0x3772e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthV4Signer::PresignRequest(Aws::Http::HttpRequest&, long long) const */

undefined4 Aws::Client::AWSAuthV4Signer::PresignRequest(HttpRequest *param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 in_r1;
  code *pcVar2;
  undefined4 uStack_1c;

  pcVar2 = *(code **)(*(int *)param_1 + 0x20);
  uVar1 = std::__cxx11::string::c_str();
  uStack_1c = (undefined4)((ulonglong)param_2 >> 0x20);
  uVar1 = (*pcVar2)(param_1,in_r1,uVar1,uStack_1c,param_2);
  return uVar1;
}
