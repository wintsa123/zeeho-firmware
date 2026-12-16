// 功能：事件流 V4 签名器的带 bool SignRequest 重载，把双重编码标志透传给内部实现。
// 名称：SignRequest
// 地址：0x3a66ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthEventStreamV4Signer::SignRequest(Aws::Http::HttpRequest&, bool) const */

undefined4 __thiscall
Aws::Client::AWSAuthEventStreamV4Signer::SignRequest
          (AWSAuthEventStreamV4Signer *this,HttpRequest *param_1,bool param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;

  pcVar3 = *(code **)(*(int *)this + 0x14);
  uVar1 = std::__cxx11::string::c_str();
  uVar2 = std::__cxx11::string::c_str();
  uVar1 = (*pcVar3)(this,param_1,uVar1,uVar2,param_2);
  return uVar1;
}
