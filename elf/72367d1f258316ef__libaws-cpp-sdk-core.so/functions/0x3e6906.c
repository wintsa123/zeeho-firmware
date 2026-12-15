// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Client::AWSAuthBearerSigner>
// 地址：0x3e6906
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Client::AWSAuthBearerSigner>::destroy<Aws::Client::AWSAuthBearerSigner>(Aws::Client::AWSAuthBearerSigner*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::AWSAuthBearerSigner>::
destroy<Aws::Client::AWSAuthBearerSigner>
          (new_allocator<Aws::Client::AWSAuthBearerSigner> *this,AWSAuthBearerSigner *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
