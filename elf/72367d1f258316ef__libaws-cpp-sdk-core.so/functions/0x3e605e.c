// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Client::AWSAuthV4Signer>
// 地址：0x3e605e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Client::AWSAuthV4Signer>
   >::destroy<Aws::Client::AWSAuthV4Signer>(std::allocator<Aws::Client::AWSAuthV4Signer>&,
   Aws::Client::AWSAuthV4Signer*) */

void std::allocator_traits<std::allocator<Aws::Client::AWSAuthV4Signer>>::
     destroy<Aws::Client::AWSAuthV4Signer>(allocator *param_1,AWSAuthV4Signer *param_2)

{
  __gnu_cxx::new_allocator<Aws::Client::AWSAuthV4Signer>::destroy<Aws::Client::AWSAuthV4Signer>
            ((new_allocator<Aws::Client::AWSAuthV4Signer> *)param_1,param_2);
  return;
}
