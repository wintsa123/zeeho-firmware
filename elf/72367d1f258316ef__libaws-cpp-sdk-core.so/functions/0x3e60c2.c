// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Client::AWSAuthBearerSigner>
// 地址：0x3e60c2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Client::AWSAuthBearerSigner>
   >::destroy<Aws::Client::AWSAuthBearerSigner>(std::allocator<Aws::Client::AWSAuthBearerSigner>&,
   Aws::Client::AWSAuthBearerSigner*) */

void std::allocator_traits<std::allocator<Aws::Client::AWSAuthBearerSigner>>::
     destroy<Aws::Client::AWSAuthBearerSigner>(allocator *param_1,AWSAuthBearerSigner *param_2)

{
  __gnu_cxx::new_allocator<Aws::Client::AWSAuthBearerSigner>::
  destroy<Aws::Client::AWSAuthBearerSigner>
            ((new_allocator<Aws::Client::AWSAuthBearerSigner> *)param_1,param_2);
  return;
}
