// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Client::AWSNullSigner>
// 地址：0x3dcf18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Client::AWSNullSigner>
   >::construct<Aws::Client::AWSNullSigner>(std::allocator<Aws::Client::AWSNullSigner>&,
   Aws::Client::AWSNullSigner*) */

void std::allocator_traits<std::allocator<Aws::Client::AWSNullSigner>>::
     construct<Aws::Client::AWSNullSigner>(allocator *param_1,AWSNullSigner *param_2)

{
  __gnu_cxx::new_allocator<Aws::Client::AWSNullSigner>::construct<Aws::Client::AWSNullSigner>
            ((new_allocator<Aws::Client::AWSNullSigner> *)param_1,param_2);
  return;
}
