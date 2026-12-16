// 功能：签名器 SignRequest 的带两个字符串与 bool 参数重载，将 region、service 等参数转发给 HttpRequest 虚表签名方法。
// 名称：SignRequest
// 地址：0x3a5e28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthSigner::SignRequest(Aws::Http::HttpRequest&, char const*, char const*, bool)
   const */

undefined4
Aws::Client::AWSAuthSigner::SignRequest
          (HttpRequest *param_1,char *param_2,char *param_3,bool param_4)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(*(int *)param_1 + 8))
                    (param_1,param_2,param_3,*(code **)(*(int *)param_1 + 8),param_4,param_3);
  return uVar1;
}
