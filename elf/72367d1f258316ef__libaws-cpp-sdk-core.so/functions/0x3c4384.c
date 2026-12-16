// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::shared_ptr<Aws::Client::AWSAuthV4Signer>>
// 地址：0x3c4384
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>
   >::construct<std::shared_ptr<Aws::Client::AWSAuthSigner>,
   std::shared_ptr<Aws::Client::AWSAuthV4Signer> >(std::shared_ptr<Aws::Client::AWSAuthSigner>*,
   std::shared_ptr<Aws::Client::AWSAuthV4Signer>&&) */

void __thiscall
__gnu_cxx::new_allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>::
construct<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::shared_ptr<Aws::Client::AWSAuthV4Signer>>
          (new_allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>> *this,shared_ptr *param_1,
          shared_ptr *param_2)

{
  shared_ptr *psVar1;
  shared_ptr<Aws::Client::AWSAuthSigner> *this_00;

  psVar1 = std::forward<std::shared_ptr<Aws::Client::AWSAuthV4Signer>>((type *)param_2);
  this_00 = operator_new(8,param_1);
  std::shared_ptr<Aws::Client::AWSAuthSigner>::shared_ptr<Aws::Client::AWSAuthV4Signer,void>
            (this_00,psVar1);
  return;
}
