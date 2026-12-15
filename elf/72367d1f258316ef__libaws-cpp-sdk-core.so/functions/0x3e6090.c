// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Client::AWSNullSigner>
// 地址：0x3e6090
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Client::AWSNullSigner>
   >::destroy<Aws::Client::AWSNullSigner>(std::allocator<Aws::Client::AWSNullSigner>&,
   Aws::Client::AWSNullSigner*) */

void std::allocator_traits<std::allocator<Aws::Client::AWSNullSigner>>::
     destroy<Aws::Client::AWSNullSigner>(allocator *param_1,AWSNullSigner *param_2)

{
  __gnu_cxx::new_allocator<Aws::Client::AWSNullSigner>::destroy<Aws::Client::AWSNullSigner>
            ((new_allocator<Aws::Client::AWSNullSigner> *)param_1,param_2);
  return;
}
