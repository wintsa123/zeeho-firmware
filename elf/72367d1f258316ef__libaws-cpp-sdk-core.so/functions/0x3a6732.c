// 功能：事件流 V4 签名器的带凭据字符串 SignRequest 重载，取服务名 c_str 并转发内部实现。
// 名称：SignRequest
// 地址：0x3a6732
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthEventStreamV4Signer::SignRequest(Aws::Http::HttpRequest&, char const*, bool)
   const */

undefined4 __thiscall
Aws::Client::AWSAuthEventStreamV4Signer::SignRequest
          (AWSAuthEventStreamV4Signer *this,HttpRequest *param_1,char *param_2,bool param_3)

{
  undefined4 uVar1;
  code *pcVar2;

  pcVar2 = *(code **)(*(int *)this + 0x14);
  uVar1 = std::__cxx11::string::c_str();
  uVar1 = (*pcVar2)(this,param_1,param_2,uVar1,param_3);
  return uVar1;
}
