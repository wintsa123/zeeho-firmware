// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>>
// 地址：0x2ea0e4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner> >
   >::destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>
   >(std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner> >&,
   std::shared_ptr<Aws::Client::AWSAuthSigner>*) */

void std::allocator_traits<std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>::
     destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>>(allocator *param_1,shared_ptr *param_2)

{
  __gnu_cxx::new_allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>::
  destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>>
            ((new_allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>> *)param_1,param_2);
  return;
}
