// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Client::AWSAuthEventStreamV4Signer>
// 地址：0x3e602c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Client::AWSAuthEventStreamV4Signer>
   >::destroy<Aws::Client::AWSAuthEventStreamV4Signer>(std::allocator<Aws::Client::AWSAuthEventStreamV4Signer>&,
   Aws::Client::AWSAuthEventStreamV4Signer*) */

void std::allocator_traits<std::allocator<Aws::Client::AWSAuthEventStreamV4Signer>>::
     destroy<Aws::Client::AWSAuthEventStreamV4Signer>
               (allocator *param_1,AWSAuthEventStreamV4Signer *param_2)

{
  __gnu_cxx::new_allocator<Aws::Client::AWSAuthEventStreamV4Signer>::
  destroy<Aws::Client::AWSAuthEventStreamV4Signer>
            ((new_allocator<Aws::Client::AWSAuthEventStreamV4Signer> *)param_1,param_2);
  return;
}
